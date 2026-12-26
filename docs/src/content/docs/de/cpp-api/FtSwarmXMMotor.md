---
title: "FtSwarmXMMotor"
slug: "de/cpp-api/FtSwarmXMMotor"
---

<div class="apicontainer">
    <div class="apileft">
        Durch sein integriertes Getriebe ist der XM-Motor sehr leistungsstark. Da dieser Motortyp bis zu 950mA benötigt, müssen Sie beim Einsatz des XM Motors unbedingt das Powerbudget von 2A überprüfen.
    </div>
    <div class="apiright apiimg"><img title="Bildnachweis: fischertechnik" src="/ftSwarm/assets/img/motor/motor-xm.png" alt="XM Motor (135485)">XM Motor (135485)</div>
</div>

Bitte lesen Sie auch die Erklärung zu Speed, Coast & Brake in der [Motorübersicht](/ftSwarm/de/cpp-api/motors).

## FtSwarmXMMotor(FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port)

Constructor um ein FtSwarmXMMotor Objekt zu erzeugen. Ist der angesprochene Controller nicht online, so wartet die Firmware solange bis der entsprechende Controller gestartet wird.

- serialNumber: Seriennummer des ftSwarm-Controllers.
- port: Je nach Controllertyp von **FTSWARM_M1** bis **FTSWARM_M8**

## FtSwarmXMMotor( const char *name )

Constructor um ein FtSwarmXMMotor Objekt zu erzeugen. Ist der angesprochene Controller nicht online, so wartet die Firmware solange bis der entsprechende Controller gestartet wird.

- name: Aliasname des IO-Ports.

## void setSpeed( int16_t speed )

Setzt die Motorgeschwindigkeit.

- speed: Geschwindigkeit im Bereich von -100 bis 100.

## uint16_t getSpeed()

Gibt die Motorgeschwindigkeit zurück.

## void setMotionType( FtSwarmMotion_t motionType )

Diese Funktion stellt den Betriebsmodus der Endstufe ein:
- **FTSWARM_COAST** der Motor wird angehalten, lässt sich aber manuell verstellen.
- **FTSWARM_BRAKE** der Motor wird angehalten aber gebremst. Der Motor lässt sich manuell nicht verstellen.
- **FTSWARM_ON** schaltet die Endstufe mit der ursprünglichen Geschwindigkeit wieder ein.

## FtSwarmMotion_t getMotionType()

Liefert den eingestellten MotionType aus.

## void coast( void )

Stellt die Endstufe in den **FTSWARM_COAST** Modus.

## void brake( void )

Stellt die Endstufe in den **FTSWARM_BRAKE** Modus.