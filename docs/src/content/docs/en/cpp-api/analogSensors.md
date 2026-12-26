---
title: "Analog Sensor Overview"
slug: "en/cpp-api/analogSensors"
---

These sensors are measuring analog signals like light intensity using the photo transistor or temperature by NTC.

Most of *fischertechnik* analog sensors have to pins. These need to be connected to the controllers input pins. Some sensors have a red marked pin. Connect the marked pin to the red cable at ftSwarm/ftSwarmControl, use the signal input pin at ftSwarmRS.

Check [ftSwarm](/ftSwarm/en/gettingstarted/pinout) and [ftSwarmControl](/ftSwarm/en/gettingstarted/pinout) pinouts for more details.

**ftSwarmControl:** You could just use FTSWARM_A1 with analog sensors.<br><br>
**ftSwarm:** You could use all inputs with analog sensors. Additionally you could measure voltage at FTSWARM_A2. 

<div class="gallery">
<figure><a href="/ftSwarm/en/cpp-api/FtSwarmLDR"><img src="/ftSwarm/assets/img/analog/photo-resistor.png" alt="Photo Resistor (32698)" loading="lazy"></a><figcaption>Photo Resistor (32698)</figcaption></figure>
<figure><a href="/ftSwarm/en/cpp-api/FtSwarmLDR"><img src="/ftSwarm/assets/img/analog/photo-transistor.png" alt="Photo Transistor (36134)" loading="lazy"></a><figcaption>Photo Transistor (36134)</figcaption></figure>
<figure><a href="/ftSwarm/en/cpp-api/FtSwarmOhmmeter"><img src="/ftSwarm/assets/img/analog/poti.png" alt="Potentiometer (186184)" loading="lazy"></a><figcaption>Potentiometer (186184)</figcaption></figure>
<figure><a href="/ftSwarm/en/cpp-api/FtSwarmVoltmeter"><img src="/ftSwarm/assets/img/analog/voltmeter.png" alt="Voltage" loading="lazy"></a><figcaption>Voltage</figcaption></figure>
<figure><a href="/ftSwarm/en/cpp-api/FtSwarmThermometer"><img src="/ftSwarm/assets/img/analog/sensor-ntc.png" alt="NTC resistor 1.5 kΩ (36437)" loading="lazy"></a><figcaption>NTC resistor 1.5 kΩ (36437)</figcaption></figure>
<figure><a href="/ftSwarm/en/cpp-api/FtSwarmJoystick"><img src="/ftSwarm/assets/img/analog/joystick.png" alt="Joystick" loading="lazy"></a><figcaption>Joystick</figcaption></figure>
</div>

Image source: fischertechnik & elektrofuzzis



