const german = document.documentElement.lang.startsWith('de');
let ESPLoader, Transport;
let device = null;
let transport = null;
let esploader = null;

const FIXED_BAUDRATE = 921600;
const PARTITIONS_OFFSET = 0x8000;
const FIRMWARE_OFFSET = 0x10000;

const btnFlash = document.getElementById('btn-flash');
const versionSelect = document.getElementById('firmware-version');
const deviceSelect = document.getElementById('firmware-device');
const langSelect = document.getElementById('firmware-lang');
const selectedFirmwareName = document.getElementById('selected-firmware');
const statusSummary = document.getElementById('status-summary');
const statusLog = document.getElementById('status-log');
const statusDetails = document.getElementById('status-details');
const progressWrap = document.getElementById('progress-wrap');
const progressBar = document.getElementById('progress-bar');
const progressText = document.getElementById('progress-text');
const firmwareBase = `${import.meta.env.BASE_URL}assets/firmware/`;
const FIRMWARE_INDEX_URL = `${firmwareBase}index.json`;

// WebSerial-Kompatibilität prüfen
if (!("serial" in navigator)) {
  document.getElementById('browser-alert').hidden = false;
  btnFlash.disabled = true;
}

function appendLog(line) {
  statusLog.textContent += '\n' + line;
  statusLog.scrollTop = statusLog.scrollHeight;
}
function setSummary(s) {
  statusSummary.textContent = s;
}
function clearLog(t) {
  statusLog.textContent = t || '';
}

function setSuccess(msg) {
  statusDetails.setAttribute('data-state', 'success');
  statusDetails.open = true;
  setSummary(german ? 'Erfolg' : 'Success');
  appendLog(msg);
  try {
    progressWrap.style.display = 'none';
  } catch (e) {}
}
function setError(msg) {
  statusDetails.setAttribute('data-state', 'error');
  statusDetails.open = true;
  setSummary(german ? 'Fehler' : 'Error');
  appendLog(msg);
  try {
    progressWrap.style.display = 'none';
  } catch (e) {}
}

function arrayBufferToBinaryString(buffer) {
  const bytes = new Uint8Array(buffer);
  const chunkSize = 0x8000;
  let binary = '';
  for (let i = 0; i < bytes.length; i += chunkSize) {
    binary += String.fromCharCode.apply(null, bytes.subarray(i, i + chunkSize));
  }
  return binary;
}

function compareSemanticVersions(a, b) {
  const aParts = a.split('.').map(Number);
  const bParts = b.split('.').map(Number);
  for (let i = 0; i < Math.max(aParts.length, bParts.length); i++) {
    const aVal = aParts[i] || 0;
    const bVal = bParts[i] || 0;
    if (aVal !== bVal) return aVal - bVal;
  }
  return 0;
}

function populateSelect(select, values, defaultValue) {
  select.innerHTML = '';
  values.forEach(value => {
    const o = document.createElement('option');
    o.value = value;
    o.textContent = value;
    select.appendChild(o);
  });
  select.value = defaultValue;
}

function getLanguage(availableLanguages) {
  const path = window.location.pathname.toLowerCase();

  if (path.includes('/de/') && availableLanguages.includes('de')) return 'de';
  if (path.includes('/en/') && availableLanguages.includes('en')) return 'en';

  const candidates = navigator.languages ? [...navigator.languages] : [navigator.language];
  for (const l of candidates) {
    const short = l.toLowerCase().split('-')[0];
    if (availableLanguages.includes(short)) return short;
  }
  return availableLanguages[0] || 'en';
}

async function loadFirmwareMetadata() {
  try {
    const res = await fetch(FIRMWARE_INDEX_URL);
    if (!res.ok) throw new Error('Index nicht erreichbar');
    const idx = await res.json();
    const versions = [...new Set(idx.map(i => i.version))].sort(compareSemanticVersions).reverse();
    const devices = [...new Set(idx.flatMap(i => i.devices))];
    const langs = [...new Set(idx.flatMap(i => i.languages))].sort();
    populateSelect(versionSelect, versions, versions[0]);
    populateSelect(deviceSelect, devices, devices[0]);
    populateSelect(langSelect, langs, getLanguage(langs));
    updateSelectedFirmware();
    btnFlash.disabled = !("serial" in navigator);
    versionSelect.addEventListener('change', updateSelectedFirmware);
    deviceSelect.addEventListener('change', updateSelectedFirmware);
    langSelect.addEventListener('change', updateSelectedFirmware);
  } catch (e) {
    btnFlash.disabled = true;
    setError('Fehler beim Laden der Firmware-Liste: ' + e.message);
  }
}

function getSelectedBootloaderFileName() {
  return `${deviceSelect.value}-${langSelect.value}-${versionSelect.value}-bootloader.bin`;
}

function getSelectedPartitionsFileName() {
  return `${deviceSelect.value}-${langSelect.value}-${versionSelect.value}-partitions.bin`;
}

function getSelectedFirmwareFileName() {
  return `${deviceSelect.value}-${langSelect.value}-${versionSelect.value}-firmware.bin`;
}

function updateSelectedFirmware() {
  selectedFirmwareName.textContent = getSelectedFirmwareFileName();
}

async function aggressivePortCleanup() {
  appendLog(german ? 'Bereinige Port-Ressourcen...' : 'Clean up port resources...');
  if (transport) {
    try {
      await transport.disconnect();
    } catch (e) {}
  }
  if (device) {
    try {
      if (device.readable) {
        const r = device.readable.getReader();
        await r.cancel();
        r.releaseLock();
      }
      if (device.writable) {
        const w = device.writable.getWriter();
        await w.abort();
        w.releaseLock();
      }
      try {
        await device.close();
      } catch (e) {}
      appendLog(german ? 'COM-Port erfolgreich geschlossen.' : 'COM-Port closes.');
    } catch (e) {
      appendLog((german ? 'Fehler beim Bereinigen: ' : 'Error during clean up: ') + e.message);
    }
  }
  device = null;
  transport = null;
  esploader = null;
}

async function connectToBootloader() {
  transport = new Transport(device);
  esploader = new ESPLoader({
    transport,
    baudrate: FIXED_BAUDRATE,
    terminal: {
      clean: () => {},
      write: (d) => appendLog(String(d)),
      writeLine: (d) => appendLog(String(d)),
    },
  });
  await esploader.main();
  await esploader.runStub();
}

btnFlash.addEventListener('click', async () => {
  btnFlash.disabled = true;
  clearLog('');
  setSummary(german ? 'Teste Verbindung...' : 'Test connection...');
  appendLog(german ? 'Port-Auswahl anfordern...' : 'Request port selection...');

  try {
    device = await navigator.serial.requestPort({});
    ({ ESPLoader, Transport } = await import(/* @vite-ignore */ 'https://unpkg.com/esptool-js@0.5.0/bundle.js'));
    await device.open({ baudRate: 115200 });
    appendLog(german ? 'Port geöffnet (115200). Test läuft...' : 'Port open (115200). Test in progress...');

    const encoder = new TextEncoder();
    const decoder = new TextDecoder();
    const writer = device.writable.getWriter();
    const reader = device.readable.getReader();
    await writer.write(encoder.encode('\r'));
    let buffer = '';
    const timeout = setTimeout(() => reader.cancel(), 1500);
    try {
      while (true) {
        const { value, done } = await reader.read();
        if (done) break;
        if (value) {
          buffer += decoder.decode(value, { stream: true });
          if (buffer.includes('>')) break;
        }
      }
    } finally {
      clearTimeout(timeout);
      reader.releaseLock();
      writer.releaseLock();
    }

    if (buffer.includes('>')) {
      appendLog(german ? 'Test erfolgreich: Prompt erkannt.' : 'Test successful: Prompt detected.');
    } else {
      appendLog(german ? 'Prompt nicht erkannt. Versuche Bootloader-Modus.' : 'Prompt not recognized. Try bootloader mode.');
    }

    try {
      appendLog(german ? 'Schließe temporären Test-Port, um Bootloader-Verbindung zu ermöglichen...' : 'Close the temporary test port to enable the bootloader connection...');
      try {
        await device.close();
        appendLog(german ? 'Port für Bootloader geschlossen.' : 'Port for the bootloader is closed.');
      } catch (e) {
        appendLog((german ? 'Fehler beim Schließen (möglicherweise bereits geschlossen): ' : 'Error closing (may already be closed): ') + e.message);
      }
    } catch (e) {
      appendLog((german ? 'Fehler beim Schließen des Test-Ports: ' : 'Error closing the test port: ') + e.message);
    }

    setSummary('Bootloader');
    appendLog(german ? 'Verbinde mit Bootloader...' : 'Connect using the bootloader...');
    await connectToBootloader();

    // Bootloader Offset dynamisch je nach Chip ermitteln
    const chipName = esploader.chip ? esploader.chip.CHIP_NAME : '';
    let bootloaderOffset = 0x0;
    if (
      chipName.includes('ESP32') &&
      !chipName.includes('ESP32-S') &&
      !chipName.includes('ESP32-C') &&
      !chipName.includes('ESP32-H') &&
      !chipName.includes('ESP32-P')
    ) {
      bootloaderOffset = 0x1000; // ESP32 (Original)
    } else {
      bootloaderOffset = 0x0;    // ESP32-S3, ESP32-C3, etc.
    }
    appendLog(`${german ? 'Erkannter Chip' : 'Chip detected'}: ${chipName || (german ? 'Unbekannt' : 'unkown')} (Bootloader Offset: 0x${bootloaderOffset.toString(16)})`);

    setSummary('Flashing');
    appendLog(german ? 'Lade Bootloader, Partition Table und Firmware vom Server...' : 'Downloading the bootloader, partition table, and firmware from the server...');

    const bootFileName = getSelectedBootloaderFileName();
    const partFileName = getSelectedPartitionsFileName();
    const fwFileName = getSelectedFirmwareFileName();
    selectedFirmwareName.textContent = fwFileName;

    const bootUrl = `${firmwareBase}${bootFileName}`;
    const partUrl = `${firmwareBase}${partFileName}`;
    const fwUrl = `${firmwareBase}${fwFileName}`;

    const [bootResp, partResp, fwResp] = await Promise.all([
      fetch(bootUrl),
      fetch(partUrl),
      fetch(fwUrl)
    ]);

    if (!bootResp.ok) {
      throw new Error(`${german ? 'Bootloader-Datei nicht gefunden' : 'Bootloader file not found'}: ${bootFileName}`);
    }
    if (!partResp.ok) {
      throw new Error(`${german ? 'Partition-Table-Datei nicht gefunden' : 'Partition table file not found'}: ${partFileName}`);
    }
    if (!fwResp.ok) {
      throw new Error(`${german ? 'Firmware-Datei nicht gefunden' : 'Firmware file not found'}: ${fwFileName}`);
    }

    const bootAb = await bootResp.arrayBuffer();
    const partAb = await partResp.arrayBuffer();
    const fwAb = await fwResp.arrayBuffer();

    const bootBinStr = arrayBufferToBinaryString(bootAb);
    const partBinStr = arrayBufferToBinaryString(partAb);
    const fwBinStr = arrayBufferToBinaryString(fwAb);

    appendLog(`${german ? 'Starte Flash-Vorgang' : 'Start flashing'} (Bootloader @ 0x${bootloaderOffset.toString(16)}, Partition Table @ 0x${PARTITIONS_OFFSET.toString(16)} & Firmware @ 0x${FIRMWARE_OFFSET.toString(16)})...`);
    progressWrap.style.display = 'block'; 
    progressBar.style.width = '0%'; 
    progressText.textContent = '';

    await esploader.writeFlash({ 
      fileArray: [
        { data: bootBinStr, address: bootloaderOffset },
        { data: partBinStr, address: PARTITIONS_OFFSET },
        { data: fwBinStr, address: FIRMWARE_OFFSET }
      ], 
      flashSize: 'keep', 
      flashMode: 'keep', 
      flashFreq: 'keep', 
      compress: true, 
      reportProgress: (i, written, total) => { 
        const p = Math.floor((written / total) * 100); 
        progressBar.style.width = `${p}%`; 
        progressText.textContent = `Flashing: ${p}% (${written}/${total} bytes)`; 
        if (p % 10 === 0 || p === 100) {
          appendLog(`Progress: ${p}% (${written}/${total})`);
        } 
      } 
    });

    appendLog(german ? 'Flash abgeschlossen. Reboot...' : 'Flash complete. Reboot...');
    await esploader.hardReset();
    setSuccess(german ? 'Bootloader, Partition Table und Firmware erfolgreich geflasht. Gerät wird neu gestartet.' : 'Bootloader, partition table, and firmware successfully flashed. Device is restarting.');

  } catch (err) {
    const msg = (err && err.message) ? err.message : String(err);
    setError('Fehler: ' + msg);
    progressWrap.style.display = 'none';
  } finally {
    try {
      await aggressivePortCleanup();
    } catch (e) {
      appendLog((german ? 'Cleanup-Fehler: ' : 'Cleanup-Error: ') + e.message);
    }
    progressWrap.style.display = 'none';
    btnFlash.disabled = !("serial" in navigator);
  }
});

loadFirmwareMetadata();
