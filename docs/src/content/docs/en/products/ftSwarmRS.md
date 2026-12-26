---
title: "ftSwarmRS"
slug: "en/products/ftSwarmRS"
---

This controller is the slightly more powerful successor to the ftSwarm and ftSwarmRS. All connections to the screw terminals are protected against reverse polarity. Reverse polarity protection is not possible for the signals on the pin headers.

## Technical Data

| <span class="sr-only">Feature</span> | <span class="sr-only">Specification</span> |
|---------------|------|
| **Pinout**    | <img alt="ftSwarm Pinout" src="/ftSwarm/assets/img/ftSwarmRSPinout.svg" width="250"> |
| **CPU**           | esp32-S3 |
| **Memory**        | 2 MB RAM, 4MB Flash |
| **connectors**    | screw terminal |
| **Motor outputs** | 2 x DC motors or lamps, 9V, max. 1A each |
| **Sensor inputs** | 6 x analog or digital sensors |
| **Servo outputs** | 2 x 6V servo |
| **RGB leds**      | 2 onboard leds and up to 16 external ftPixel via extension port |
| **Gyro**          | onboard LSM6 gyro |
| **I²C interface** | 3.3V interface |
| **Communication** | wifi or RS485 |
| **USB**           | USB-C |

### Power Supply
The device needs an external 9V power supply. Using USB power only you could flash your program or firmware but the IO's won't work correctly.

An onboard 2A PTC fuse limts the device max. power budget. If you use all actor options, you need to calculate your power budget.

- *ftSwarm* device, max. 270mA
- *fischertechnik* XM Motor / 135485, max. 950mA
- *fischertechnik* XS Motor / 137096, max. 265mA
- *fischertechnik* Mini Motor / 32293, max. 300 mA
- *fischertechnik* Encoder Motor / 153422, max. 465 mA
- *fischertechnik* Encoder Motor Competition / 186175, max. 1.200mA
- *fischertechnik* all types of LEDs, max. 10mA
- *fischertechnik* Lens tip lamp / 37875, max. 150mA
- *fischertechnik* Compressor / 121470, max. 200mA
- *fischertechnik* 3/2-way solenoid valve / 35327, max. 133mA
- *fischertechnik* Micro Servo 4.8/6V / 132292, max. 250mA

### Schematic

![](/ftSwarm/assets/img/schematic/ftSwarmRS_CPU_210.svg)

![](/ftSwarm/assets/img/schematic/ftSwarmRS_HAT_210.svg)