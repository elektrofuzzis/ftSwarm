---
title: "Motoren"
slug: "de/cpp-api/motors"
---

Die Controller haben je nach Typ zwischen zwei und acht unabhängigen Motorausgänge (M1 bis M8). Mit ihnen lassen sich alle schwarze  *fischertechnik* 9V DC Motoren als auch die grauen 6V Varianten steuern.

Der Radantrieb (31494) kann nur von einem ftSwarmRC gesteuert werden.

Schrittmotoren können nur an einem ftSwarmPwdDrive verwendet werden.

## setSpeed & getSpeed

Die Geschwingigkeit der Motors wird über die Funktion **setSpeed** gesteuert:
- Ein positiver Wert zwischen 1 und 100 startet den Motor.
- Ein negativer Wert zwischen -1 und -100 dreht den Motor in der umgekehrten Richtung.
- 0 schaltet den Motor aus.

Bei Schrittmotoren kann die Geschwindigkeit auf Werte zwischen -4096 und 4096 gesetzt werden.

**getSpeed** gibt die aktuelle Geschwindigkeit zurück.

## setMotionType

*fischertechnik* verwendet zwei unterschiedliche Motortypen: mit einer Antriebsachse wie beim TraktorMotor oder mit einer Spindel wie beim XSMotor.

Treiben Spindelmotoren Zahnräder an, so ist der Aufbau selbstblockierend. Schaltet man die Stromversorgung ab, so stoppt das Modell und die Mechanik bleibt an der letzten Position stehen.

Werden Motoren mit Antriebsachsen verwendet, so ist der Antrieb nicht selbstblockierend: Im ausgeschalteten Zustand kann das Gewicht des Modells den Motor bewegen. Deshalb kann für diese Motoren über **setMotionType** das Verhalten bei ausgeschalteter Endstufe eingestellt werden:
- **FTSWARM_COAST** stoppt den Motor und schaltet die Endstufe komplett aus. Der Motor kann mit der Hand gedreht werden.
- **FTSWARM_BRAKE** stoppt den Motor, schaltet die Endstufe allerdings nicht aus. Der Motor wird blockiert und kann nicht manuell gedreht werden.

Im Gegensatz zu **setSpeed(0)** verändern die beiden Methoden nicht die gesetzte Geschwindigkeit. **setMotionType( FTSWARM_ON )** startet den Motor in der zuvor gesetzten Geschwindigkeit.

<div class="gallery">
<figure><a href="/ftSwarm/de/cpp-api/FtSwarmMiniMotor"><img src="/ftSwarm/assets/img/motor/motor-mini.png" alt="alte Minimotoren (31077, 31062)" loading="lazy"></a><figcaption>alte Minimotoren<br>(31077, 31062)</figcaption></figure>
<figure><a href="/ftSwarm/de/cpp-api/FtSwarmMMotor"><img src="/ftSwarm/assets/img/motor/motor-m.png" alt="M-Motor (31039 , 32618)" loading="lazy"></a><figcaption>M-Motor<br>(31039 , 32618)</figcaption></figure>
<figure><a href="/ftSwarm/de/cpp-api/FtSwarmXSMotor"><img src="/ftSwarm/assets/img/motor/motor-xs.png" alt="XS-Motor (137096)" loading="lazy"></a><figcaption>XS-Motor<br>(137096)</figcaption></figure>
<figure><a href="/ftSwarm/de/cpp-api/FtSwarmSMotor"><img src="/ftSwarm/assets/img/motor/motor-s.png" alt="S-Motor bzw. neuer Minimotor (32293)" loading="lazy"></a><figcaption>S-Motor bzw.<br>neuer Minimotor<br>(32293)</figcaption></figure>
<figure><a href="/ftSwarm/de/cpp-api/FtSwarmXMMotor"><img src="/ftSwarm/assets/img/motor/motor-xm.png" alt="XM-Motor (135485)" loading="lazy"></a><figcaption>XM-Motor<br>(135485)</figcaption></figure>
<figure><a href="/ftSwarm/de/cpp-api/FtSwarmTractorMotor"><img src="/ftSwarm/assets/img/motor/motor-tractor.png" alt="Tractor Motor (151178)" loading="lazy"></a><figcaption>Tractor Motor<br>(151178)</figcaption></figure>
<figure><a href="/ftSwarm/de/cpp-api/FtSwarmEncoderMotor"><img src="/ftSwarm/assets/img/motor/motor-encoder.png" alt="Encoder Motor (153422)" loading="lazy"></a><figcaption>Encoder Motor<br>(153422)</figcaption></figure>
<figure><a href="/ftSwarm/de/cpp-api/FtSwarmEncoderMotor"><img src="/ftSwarm/assets/img/motor/motor-encoder-competition.png" alt="Encoder Motor (186175)" loading="lazy"></a><figcaption>Encoder Motor<br>(186175)</figcaption></figure>
<figure><a href="/ftSwarm/de/cpp-api/FtSwarmStepperMotor"><img src="/ftSwarm/assets/img/motor/motor-stepper.png" alt="Schrittmotor" loading="lazy"></a><figcaption>Schrittmotor</figcaption></figure>
<figure><a href="/ftSwarm/de/cpp-api/FtSwarmRCMotor"><img src="/ftSwarm/assets/img/otherActors/motor-rcservo.png" alt="RC-Servo als Motor (31495)" loading="lazy"></a><figcaption>RC-Servo als Motor<br>(31495)</figcaption></figure>
<figure><a href="/ftSwarm/de/cpp-api/FtSwarmWheelDrive"><img src="/ftSwarm/assets/img/motor/wheeldrive.png" alt="Radantrieb (31494)" loading="lazy"></a><figcaption>Radantrieb<br>(31494)</figcaption></figure>
</div>

Bildnachweis: fischertechnik & elektrofuzzis