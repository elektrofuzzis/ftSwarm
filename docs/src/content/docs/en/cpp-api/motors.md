---
title: "Motors"
slug: "en/cpp-api/motors"
---

Depending on the type, the controllers have between two and eight independent motor outputs (M1 through M8). These can be used to control all black *fischertechnik* 9V DC motors as well as the gray 6V versions.

The wheel drive (31494) can only be controlled by a ftSwarmRC.

Stepper motors can only be used with an ftSwarmPwdDrive.

## setSpeed & getSpeed

The motor speed is controlled using the **setSpeed** function:
- A positive value between 1 and 100 starts the motor.
- A negative value between -1 and -100 reverses the motor’s direction of rotation.
- 0 turns the motor off.

For stepper motors, the speed can be set to values between -4096 and 4096.

**getSpeed** returns the current speed.

## setMotionType

*fischertechnik* uses two different types of motors: those with a drive shaft, such as the tractor motor, and those with a spindle, such as the XS motor.

When spindle motors drive gears, the mechanism is self-locking. If the power is turned off, the model stops and the mechanism remains in its last position.

If motors with drive shafts are used, the drive is not self-locking: when powered off, the weight of the model can move the motor. Therefore, for these motors, the behavior when the power amplifier is turned off can be set via **setMotionType**:
- **FTSWARM_COAST** stops the motor and completely turns off the power amplifier. The motor can be turned by hand.
- **FTSWARM_BRAKE** stops the motor but does not turn off the driver. The motor is locked and cannot be turned manually.

Unlike **setSpeed(0)**, these two methods do not change the set speed. **setMotionType( FTSWARM_ON )** starts the motor at the previously set speed.

<div class="gallery">
<figure><a href="/ftSwarm/en/cpp-api/FtSwarmMiniMotor"><img src="/ftSwarm/assets/img/motor/motor-mini.png" alt="old Minimotors (31077, 31062)" loading="lazy"></a><figcaption>old Minimotors<br>(31077, 31062)</figcaption></figure>
<figure><a href="/ftSwarm/en/cpp-api/FtSwarmMMotor"><img src="/ftSwarm/assets/img/motor/motor-m.png" alt="M-Motor (31039 , 32618)" loading="lazy"></a><figcaption>M-Motor<br>(31039 , 32618)</figcaption></figure>
<figure><a href="/ftSwarm/en/cpp-api/FtSwarmXSMotor"><img src="/ftSwarm/assets/img/motor/motor-xs.png" alt="XS-Motor (137096)" loading="lazy"></a><figcaption>XS-Motor<br>(137096)</figcaption></figure>
<figure><a href="/ftSwarm/en/cpp-api/FtSwarmSMotor"><img src="/ftSwarm/assets/img/motor/motor-s.png" alt="S-Motor or new Minimotor (32293)" loading="lazy"></a><figcaption>S-Motor or<br>new Minimotor<br>(32293)</figcaption></figure>
<figure><a href="/ftSwarm/en/cpp-api/FtSwarmXMMotor"><img src="/ftSwarm/assets/img/motor/motor-xm.png" alt="XM-Motor (135485)" loading="lazy"></a><figcaption>XM-Motor<br>(135485)</figcaption></figure>
<figure><a href="/ftSwarm/en/cpp-api/FtSwarmTractorMotor"><img src="/ftSwarm/assets/img/motor/motor-tractor.png" alt="Tractor Motor (151178)" loading="lazy"></a><figcaption>Tractor Motor<br>(151178)</figcaption></figure>
<figure><a href="/ftSwarm/en/cpp-api/FtSwarmEncoderMotor"><img src="/ftSwarm/assets/img/motor/motor-encoder.png" alt="Encoder Motor (153422)" loading="lazy"></a><figcaption>Encoder Motor<br>(153422)</figcaption></figure>
<figure><a href="/ftSwarm/en/cpp-api/FtSwarmEncoderMotor"><img src="/ftSwarm/assets/img/motor/motor-encoder-competition.png" alt="Encoder Motor (186175)" loading="lazy"></a><figcaption>Encoder Motor<br>(186175)</figcaption></figure>
<figure><a href="/ftSwarm/en/cpp-api/FtSwarmStepperMotor"><img src="/ftSwarm/assets/img/motor/motor-stepper.png" alt="Stepper Motor" loading="lazy"></a><figcaption>Stepper Motor</figcaption></figure>
<figure><a href="/ftSwarm/en/cpp-api/FtSwarmRCMotor"><img src="/ftSwarm/assets/img/otherActors/motor-rcservo.png" alt="RC-Servo as Motor (31495)" loading="lazy"></a><figcaption>RC-Servo as Motor<br>(31495)</figcaption></figure>
<figure><a href="/ftSwarm/en/cpp-api/FtSwarmWheelDrive"><img src="/ftSwarm/assets/img/motor/wheeldrive.png" alt="Wheel Drive (31494)" loading="lazy"></a><figcaption>Wheel Drive<br>(31494)</figcaption></figure>
</div>

Image source: fischertechnik & elektrofuzzis