// Section order follows the documentation’s left navigation.
function page(slug, label, de) {
  return { slug, label, ...(de && { translations: { de } }) };
}

function group(label, de, items) {
  return { label, translations: { de }, collapsed: true, items };
}

export const sidebar = [
  page("index", "The ftSwarm Project", "Das ftSwarm Projekt"),
  group("Getting Started", "Inbetriebnahme", [
    page("gettingstarted/gettingstarted", "Introduction", "Einleitung"),
    page("gettingstarted/pinout", "Pinout"),
    page("gettingstarted/serial", "USB/Serial Connection", "USB Anschluss"),
    page("gettingstarted/ledstatus", "LED Status Indicator", "LED Statusanzeige"),
    page("gettingstarted/WebUI", "wifi & status page", "WLAN & Statusseite"),
    page("gettingstarted/rs485", "RS485"),
  ]),
  group("C++ Manual", "C++ Handbuch", [
    page("programming/manual", "Introduction", "Einleitung"),
    group("Choose your IDE", "Programmierumgebung", [
      page("ide/ide", "Choose your IDE", "Programmierumgebung"),
      page("ide/arduino", "Arduino"),
      page("ide/PlatformIO", "PlatformIO & VSCode"),
    ]),
    group("Programming", "Programmierung", [
      page("programming/MotorSwitch", "My First Application", "Das erste Programm"),
      page("programming/kelda", "The Kelda Principle", "Das Kelda Prinzip"),
      page("programming/MotorSwitchSwarm", "A first Swarm", "Ein erster Schwarm"),
      page("programming/MotorSwitchAlias", "Alias Names", "Alias Namen"),
      page("programming/switches", "Switches & Buttons"),
      page("programming/events", "Event Programming", "Eventprogrammierung"),
      page("programming/FtSwarmPixel", "FtSwarmPixel"),
      page("programming/debugging", "Debugging"),
      page("programming/FtSwarmOLED", "OLED Display"),
    ]),
  ]),
  group("Remote Control", "Fernsteuerung", [
    page("remote/remote", "Introduction", "Einleitung"),
  ]),
  group("Firmware", "Firmware", [
    page("firmware/flash", "Flash Firmware", "Firmware flashen"),
    page("firmware/versions", "Upgrade guide"),
    group("Serial Configuration", "serielle Konfiguration", [
      page("firmware/wifi", "Wifi & Local Settings", "WLAN & Lokale Einstellungen"),
      page("firmware/swarm-config", "Swarm Configuration", "Swarm-Konfiguration"),
      page("firmware/io-config", "IO Configuration", "IO-Konfiguration"),
      page("firmware/event-config", "Remote/Event Configuration", "Remote/Event-Konfiguration"),
      page("firmware/factoryreset", "Factory Reset", "Werkseinstellungen"),
    ]),
    group("ftSwarmControl", "ftSwarmControl", [
      page("firmware/ftSwarmControl/gettingstarted", "Operation", "Bedienung"),
      page("firmware/ftSwarmControl/configuration", "Configuration", "Konfiguration"),
      page("firmware/ftSwarmControl/calibration", "Calibration", "Kalibrieren"),
      page("firmware/ftSwarmControl/servo-offset", "Servo Offset"),
      page("firmware/ftSwarmControl/remote", "Remote Control", "Fernsteuerung"),
      page("firmware/ftSwarmControl/wifi", "wifi Settings", "WLAN Einstellungen"),
      page("firmware/ftSwarmControl/swarm", "Swarm Settings", "Swarm Einstellungen"),
      page("firmware/ftSwarmControl/factory-reset", "Factory Reset", "Werkseinstellungen"),
    ]),
  ]),
  group("C++ API", "C++ API", [
    page("cpp-api/FtSwarm", "ftSwarm"),
    page("cpp-api", "Sensors & Actors", "Sensoren & Aktoren"),
    group("Analog Sensors", "Analoge Sensoren", [
      page("cpp-api/analogSensors", "Overview", "Übersicht"),
      page("cpp-api/FtSwarmJoystick", "Joystick"),
      page("cpp-api/FtSwarmLDR", "Phototransistor/Resistor", "Fototransistor/Widerstand"),
      page("cpp-api/FtSwarmOhmmeter", "Ohmmeter"),
      page("cpp-api/FtSwarmThermometer", "Thermometer"),
      page("cpp-api/FtSwarmVoltmeter", "Voltmeter"),
    ]),
    group("Digital Sensors", "Digitale Sensoren", [
      page("cpp-api/digitalSensors", "Overview", "Übersicht"),
      page("cpp-api/FtSwarmButton", "ftSwarmControl Button"),
      page("cpp-api/FtSwarmLightBarrier", "Light Barrier / Photo Transistor", "Lichtschranke / Fototransistor"),
      page("cpp-api/FtSwarmReedSwitch", "Reed Switch", "Reedkontakt"),
      page("cpp-api/FtSwarmSwitch", "Switch", "Taster"),
    ]),
    group("Position & Speed", "Position & Geschwindigkeit", [
      page("cpp-api/positionSpeed", "Overview", "Übersicht"),
      page("cpp-api/FtSwarmCounter", "Counter", "Zähler"),
      page("cpp-api/FtSwarmFrequencyMeter", "Frequency", "Frequenzmeter"),
      page("cpp-api/FtSwarmRotaryEncoder", "Rotary", "Drehgeber"),
      { link: "/cpp-api/FtSwarmGyro/", label: "Gyro" },
    ]),
    group("LEDs, Lamps & Displays", "LEDs, Lampen & Displays", [
      page("cpp-api/leds", "Overview", "Übersicht"),
      page("cpp-api/FtSwarmPixel", "ftPixel"),
      page("cpp-api/FtSwarmLamp", "Lamp", "Lampen"),
      page("cpp-api/FtSwarmOLED", "OLED"),
    ]),
    group("Motors", "Motoren", [
      page("cpp-api/motors", "Overview", "Übersicht"),
      page("cpp-api/FtSwarmMiniMotor", "Mini-Motor"),
      page("cpp-api/FtSwarmMMotor", "M-Motor"),
      page("cpp-api/FtSwarmSMotor", "S-Motor"),
      page("cpp-api/FtSwarmXMMotor", "XM-Motor"),
      { link: "/cpp-api/FtSwarmXSMotor/", label: "XS-Motor" },
      page("cpp-api/FtSwarmTractorMotor", "Traktor Motor"),
      page("cpp-api/FtSwarmEncoderMotor", "Encoder Motor"),
      page("cpp-api/FtSwarmStepperMotor", "Stepper Motor", "Schrittmotor"),
      page("cpp-api/FtSwarmRCMotor", "RC-Motor"),
      page("cpp-api/FtSwarmWheelDrive", "Wheel Drive", "Radantrieb"),
    ]),
    group("Other Actors", "Sonstige Aktoren", [
      page("cpp-api/otherActors", "Overview", "Übersicht"),
      page("cpp-api/FtSwarmBuzzer", "Buzzer", "Summer"),
      page("cpp-api/FtSwarmCompressor", "Compressor", "Kompressor"),
      page("cpp-api/FtSwarmServo", "Servo"),
      page("cpp-api/FtSwarmRCServo", "RC-Servo"),
      page("cpp-api/FtSwarmValve", "Valve", "Ventil"),
    ]),
  ]),
  group("Products", "Produkte", [
    page("products", "Overview", "Übersicht"),
    page("products/ftSwarm", "ftSwarmJST"),
    page("products/ftSwarmRS", "ftSwarmRS"),
    page("products/ftSwarmXL", "ftSwarmXL"),
    page("products/ftSwarmRC", "ftSwarmRC"),
    page("products/ftSwarmControl", "ftSwarmControlUSBMicro"),
    page("products/ftSwarmPwrDrive", "ftSwarmPwrDrive"),
    page("products/ftSwarmDuino", "ftSwarmDuino"),
  ]),
  page("faq", "FAQ"),
];
