---
title: "Position & Geschwindigkeit"
slug: "de/cpp-api/positionSpeed"
---

Es gibt diese Sensoren nicht bei *fischertechnik* out-of-the-box. Sie lassen sich aber aus *fischertechnik*-Bauteilen zusammensetzen.

## Zähler & Frequenzmessung

Als Eingangssignal für den Zähler und das Frequencymeter eignen sich:

- der Encoder des Encoder-Motors 
- das Walzenrad 32367 kann mit einer Gabellichtschranke (z.B. CNY37)
- Neodymmagnete in einer Drehscheibe 60 (31019) mit einem Reedkontakt (36120, 36137, 210332, 219834) 
- Lichtschranken aus *fischertechnik* LEDs und dem Fototransistor (36134)

Das Impulsrad in Verbindung mit einem *fischertechnik* Taster liefert keine guten Ergebnisse, da der Taster "prellt" und mit jedem Impuls ggf. mehrere Messwerte liefert.

Die Gabellichtschranke 5 (32357) aus dem Computing-Trainings-Roboter (30572) kann anstatt der Gabellichtschranke CNY37 ebenfalls eingesetzt werden. Sie benötigt aber eine zusätzliche 5V-Versorgung. Am ftSwarmRS und ftSwarmJST kann die 5V-Versorgung über den Servo-Anschluss - s. Pinoutdiagramme - realisiert werden. Achtung: Es besteht Verpolungsgefahr, die den ftSwarm und/oder die Gabellichtschranke zerstören kann.

<div class="gallery">
<figure><a href="/ftSwarm/de/cpp-api/FtSwarmCounter"><img src="/ftSwarm/assets/img/switches/counter.png" alt="Zähler" loading="lazy"></a><figcaption>Zähler</figcaption></figure>
<figure><a href="/ftSwarm/de/cpp-api/FtSwarmFrequencyMeter"><img src="/ftSwarm/assets/img/switches/frequency.png" alt="Frequenzmessung" loading="lazy"></a><figcaption>Frequenzmessung</figcaption></figure>
</div>

## Drehgeber

Sehr gut geeignet sind:

- die Encoder zweier Encoder-Motoren
- ftKnob

Prinzipell lassen sich auch aus dem Walzenrad, mit Neodymmagneten und Lichtschranken Drehgeberencoder bauen. Für die meisten Anwendungen sind diese aber zu ungenau.

<div class="gallery">
<figure><a href="/ftSwarm/de/cpp-api/FtSwarmRotaryEncoder"><img src="/ftSwarm/assets/img/switches/rotary.png" alt="Drehgeber" loading="lazy"></a><figcaption>Drehgeber</figcaption></figure>
</div>

## Gyro

Bei den neueren ftSwarm-Controllern ist immer ein Gyro on board (ftSwarmRS, ftSwarmRC, ftSwarmControlUSBC). Bei den älteren Modellen ftSwarmControlMicro, ftSwarmJST und ftSwarmXL kann optional ein MPU6050-Breakoutboard am Extensionport angeschlossen werden.

<div class="gallery">
<figure><a href="/ftSwarm/de/cpp-api/FtSwarmGyro"><img src="/ftSwarm/assets/img/gyro/gyro.png" alt="Gyro" loading="lazy"></a><figcaption>Gyro</figcaption></figure>
</div>