---
title: "Übersicht analoge Sensoren"
slug: "de/cpp-api/analogSensors"
---

Diese Sensoren messen analoge Signale wie z.B. die Lichtstärke mit dem Fototransistor oder die Temperatur über den NTC Widerstand.

Die meisten analogen Sensoren von *fischertechnik* haben zwei Anschlüsse. Diese werden an die beiden Anschlüsse des Eingangs am Controller angeschlossen. Bei einigen Sensoren ist ein Anschluß rot markiert. Dieser Anschluß muss am beim ftSwarm/ftSwarmControl an das rote Kabel angeschlossen werden, beim ftSwarmRS an den Signalpin.

Die Anschlüsse von [ftSwarm](/ftSwarm/de/gettingstarted/pinout) und [ftSwarmControl](/ftSwarm/de/gettingstarted/pinout) sind auf den Pinout-Seiten beschrieben.

**ftSwarmControl:** Hier können analoge Sensoren nur am Eingang FTSWARM_A1 verwendet werden.<br><br>
**ftSwarm:** Beim ftSwarm können analoge Sensoren an allen Eingängen verwendet werden. Zusätzlich kann am Eingang FTSWARM_A2 Spannung gemessen werden. 

<div class="gallery">
<figure><a href="/ftSwarm/de/cpp-api/FtSwarmLDR"><img src="/ftSwarm/assets/img/analog/photo-resistor.png" alt="Fotowiderstand (32698)" loading="lazy"></a><figcaption>Fotowiderstand (32698)</figcaption></figure>
<figure><a href="/ftSwarm/de/cpp-api/FtSwarmLDR"><img src="/ftSwarm/assets/img/analog/photo-transistor.png" alt="Fototransistor (36134)" loading="lazy"></a><figcaption>Fototransistor (36134)</figcaption></figure>
<figure><a href="/ftSwarm/de/cpp-api/FtSwarmOhmmeter"><img src="/ftSwarm/assets/img/analog/poti.png" alt="Potentiometer (186184)" loading="lazy"></a><figcaption>Potentiometer (186184)</figcaption></figure>
<figure><a href="/ftSwarm/de/cpp-api/FtSwarmVoltmeter"><img src="/ftSwarm/assets/img/analog/voltmeter.png" alt="Spannungsmessung" loading="lazy"></a><figcaption>Spannungsmessung</figcaption></figure>
<figure><a href="/ftSwarm/de/cpp-api/FtSwarmThermometer"><img src="/ftSwarm/assets/img/analog/sensor-ntc.png" alt="NTC Widerstand 1.5 kΩ (36437)" loading="lazy"></a><figcaption>NTC Widerstand 1.5 kΩ (36437)</figcaption></figure>
<figure><a href="/ftSwarm/de/cpp-api/FtSwarmJoystick"><img src="/ftSwarm/assets/img/analog/joystick.png" alt="Joystick" loading="lazy"></a><figcaption>Joystick</figcaption></figure>
</div>

Bildnachweis: fischertechnik & elektrofuzzis
