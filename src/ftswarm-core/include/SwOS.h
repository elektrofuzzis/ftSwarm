/*
 * SwOS.h
 *
 * some common SwOS defintions
 * don't use this definitions for building ftSwarm applications
 * 
 * (C) 2021-2026 Christian Bergschneider & Stefan Fuss
 * 
 */

#pragma once

#include "SwOSDefine.h"

#define MAXIDENTIFIER 32
#define MAXACTORS     8
#define MAXINPUTS     12
#define SWOSVERSION   "0.8.1"

#define SWOS_NOPORT   255

#include <stdint.h>
#include <cstddef>

#include <FastLed.h>
#include "ftPwrDrive/ftPwrDrive.h"
#include "esp_camera.h"

#include "SwOSFirmware.h"

// max LEDs ftSwarm
#define MAXLEDS 18

// max Servos
#define MAXSERVOS 4

// max I2C Register
#define MAXI2CREGISTERS 8

// max # of controllers in swarm
#define MAXCTRL 32

// max number of clients in AP Mode
#define MAX_AP_CONNECTIONS 10

typedef uint16_t FtSwarmSerialNumber_t;
typedef uint8_t  FtSwarmPort_t;

// some delays
#define shortDelay()  vTaskDelay( 25 / portTICK_PERIOD_MS )
#define longDelay()   vTaskDelay( 1000 / portTICK_PERIOD_MS )

// not a number
#define FTSWARM_NANI32 INT32_MIN

// **** enumerations ****

// error types
typedef enum { SWOS_OK, SWOS_TIMEOUT, SWOS_DENY } SwOSError_t;

// communication
union FtSwarmCommunication_t {
  struct {
    uint8_t wifi:1;
    uint8_t rs485:1;
    uint8_t bt:1;
  };
  uint8_t raw;
};

// typedef enum { SWARMCOM_WIFI = 1, SWARMCOM_RS485 = 2, SWARMCOM_BOTH = 3, SWARMCOM_MAX } FtSwarmCommunication_t; 
// const char FTSWARMCOMMUNICATION[SWARMCOM_MAX][13] = { "none", "wifi", "RS485", "wifi & RS485" };

// state
typedef enum { OFFLINE, BOOTING, STARTWIFI, RUNNING, ERROR, WAITING, IDENTIFY, FATAL, FACTORY1, FACTORY2, MAXSTATE } SwOSState_t;

// controller types
// typedef enum { FTSWARM_NOCTRL = -1, FTSWARM = 0, FTSWARMCONTROL, FTSWARMCAM, FTSWARMPWRDRIVE, FTSWARMDUINO, FTSWARM_MAXCONTROLLERTYPE } FtSwarmController_t;

// technologies
typedef enum { SWOSIOCLASS_INPUT,
               SWOSIOCLASS_BUTTON,
               SWOSIOCLASS_JOYSTICK,
               SWOSIOCLASS_MOTOR,
               SWOSIOCLASS_SINGULAR 
} SwOSIOClass_t;

// io types
typedef enum { SWOSIO_UNDEF = -1,
               SWOSIO_DIGITAL, 
               SWOSIO_SWITCH, 
               SWOSIO_REEDSWITCH, 
               SWOSIO_LIGHTBARRIER, 
               SWOSIO_BUTTON,              
               SWOSIO_ANALOG, 
               SWOSIO_VOLTMETER, 
               SWOSIO_OHMMETER,
               SWOSIO_THERMOMETER, 
               SWOSIO_LDR, 
               SWOSIO_JOYSTICK,
               SWOSIO_MOTOR, 
               SWOSIO_XSMOTOR, 
               SWOSIO_XMMOTOR, 
               SWOSIO_TRACTOR,  
               SWOSIO_ENCODER, 
               SWOSIO_LAMP, 
               SWOSIO_VALVE, 
               SWOSIO_COMPRESSOR, 
               SWOSIO_BUZZER, 
               SWOSIO_STEPPER, 
               SWOSIO_COUNTER, 
               SWOSIO_ROTARYENCODER, 
               SWOSIO_FREQUENCYMETER, 
               SWOSIO_LIDAR, 
               SWOSIO_CAM, 
               SWOSIO_SERVO,
               SWOSIO_PIXEL,
               SWOSIO_OLED,
               SWOSIO_I2C,
               SWOSIO_GYRO,
               SWOSIO_POWER,
               SWOSIO_COLORSENSOR, 
               SWOSIO_TRAILSENSOR, 
               SWOSIO_ULTRASONIC, 
               SWOSIO_JOYSTICK_POTI,
               SWOSIO_WHEELDRIVE,
               SWOSIO_MINIMOTOR,
               SWOSIO_SMOTOR,
               SWOSIO_POWERMOTOR,
               SWOSIO_MMOTOR,
               SWOSIO_RCMOTOR,
               SWOSIO_RCSERVO,
               SWOSIO_RCPOTI,
               SWOSIO_CAN,
               SWOSIO_MAXIOTYPE 
} SwOSIOType_t;

// technologies to change IO type
const SwOSIOClass_t SWOSIOCLASS[SWOSIO_MAXIOTYPE ] = {
  SWOSIOCLASS_INPUT,    // SWOSIO_DIGITAL
  SWOSIOCLASS_INPUT,    // SWOSIO_SWITCH
  SWOSIOCLASS_INPUT,    // SWOSIO_REEDSWITCH 
  SWOSIOCLASS_INPUT,    // SWOSIO_LIGHTBARRIER
  SWOSIOCLASS_SINGULAR, // SWOSIO_BUTTON         
  SWOSIOCLASS_INPUT,    // SWOSIO_ANALOG
  SWOSIOCLASS_INPUT,    // SWOSIO_VOLTMETER
  SWOSIOCLASS_INPUT,    // SWOSIO_OHMMETER
  SWOSIOCLASS_INPUT,    // SWOSIO_THERMOMETER
  SWOSIOCLASS_INPUT,    // SWOSIO_LDR
  SWOSIOCLASS_SINGULAR, // SWOSIO_JOYSTICK
  SWOSIOCLASS_MOTOR,    // SWOSIO_MOTOR 
  SWOSIOCLASS_MOTOR,    // SWOSIO_XSMOTOR
  SWOSIOCLASS_MOTOR,    // SWOSIO_XMMOTOR
  SWOSIOCLASS_MOTOR,    // SWOSIO_TRACTOR  
  SWOSIOCLASS_MOTOR,    // SWOSIO_ENCODER 
  SWOSIOCLASS_MOTOR,    // SWOSIO_LAMP
  SWOSIOCLASS_MOTOR,    // SWOSIO_VALVE 
  SWOSIOCLASS_MOTOR,    // SWOSIO_COMPRESSOR
  SWOSIOCLASS_MOTOR,    // SWOSIO_BUZZER
  SWOSIOCLASS_SINGULAR, // SWOSIO_STEPPER
  SWOSIOCLASS_INPUT,    // SWOSIO_COUNTER 
  SWOSIOCLASS_INPUT,    // SWOSIO_ROTARYENCODER
  SWOSIOCLASS_INPUT,    // SWOSIO_FREQUENCYMETER
  SWOSIOCLASS_SINGULAR, // SWOSIO_LIDAR
  SWOSIOCLASS_SINGULAR, // SWOSIO_CAM 
  SWOSIOCLASS_SINGULAR, // SWOSIO_SERVO
  SWOSIOCLASS_SINGULAR, // SWOSIO_PIXEL
  SWOSIOCLASS_SINGULAR, // SWOSIO_OLED
  SWOSIOCLASS_SINGULAR, // SWOSIO_I2C
  SWOSIOCLASS_SINGULAR, // SWOSIO_GYRO
  SWOSIOCLASS_SINGULAR, // SWOSIO_POWER
  SWOSIOCLASS_INPUT,    // SWOSIO_COLORSENSOR
  SWOSIOCLASS_INPUT,    // SWOSIO_TRAILSENSOR
  SWOSIOCLASS_INPUT,    // SWOSIO_ULTRASONIC
  SWOSIOCLASS_SINGULAR, // SWOSIO_JOYSTICK_POTI
  SWOSIOCLASS_MOTOR,    // SWOSIO_WHEELDRIVE
  SWOSIOCLASS_MOTOR,    // SWOSIO_MINIMOTOR
  SWOSIOCLASS_MOTOR,    // SWOSIO_SMOTOR
  SWOSIOCLASS_MOTOR,    // SWOSIO_POWERMOTOR
  SWOSIOCLASS_MOTOR,    // SWOSIO_MMOTOR
  SWOSIOCLASS_MOTOR,    // SWOSIO_RCMOTOR
  SWOSIOCLASS_MOTOR,    // SWOSIO_RCSERVO
  SWOSIOCLASS_SINGULAR, // SWOSIO_RCPOTI
  SWOSIOCLASS_SINGULAR  // SWOSIO_CAN
} ;  

// show via api?
const bool SHOWIOINAPI[SWOSIO_MAXIOTYPE] = {
  true, // SWOSIO_DIGITAL
  true, // SWOSIO_SWITCH
  true, // SWOSIO_REEDSWITCH 
  true, // SWOSIO_LIGHTBARRIER
  true, // SWOSIO_BUTTON         
  true, // SWOSIO_ANALOG
  true, // SWOSIO_VOLTMETER
  true, // SWOSIO_OHMMETER
  true, // SWOSIO_THERMOMETER
  true, // SWOSIO_LDR
  true, // SWOSIO_JOYSTICK
  true, // SWOSIO_MOTOR 
  true, // SWOSIO_XSMOTOR
  true, // SWOSIO_XMMOTOR
  true, // SWOSIO_TRACTOR  
  true, // SWOSIO_ENCODER 
  true, // SWOSIO_LAMP
  true, // SWOSIO_VALVE 
  true, // SWOSIO_COMPRESSOR
  true, // SWOSIO_BUZZER
  true, // SWOSIO_STEPPER
  true, // SWOSIO_COUNTER 
  true, // SWOSIO_ROTARYENCODER
  true, // SWOSIO_FREQUENCYMETER
  true, // SWOSIO_LIDAR
  false, // SWOSIO_CAM 
  true, // SWOSIO_SERVO
  true, // SWOSIO_PIXEL
  false, // SWOSIO_OLED
  false, // SWOSIO_I2C
  true, // SWOSIO_GYRO
  true, // SWOSIO_POWER
  true, // SWOSIO_COLORSENSOR
  true, // SWOSIO_TRAILSENSOR
  true, // SWOSIO_ULTRASONIC
  false, // SWOSIO_JOYSTICK_POTI
  true,  // SWOSIO_WHEELDRIVE
  true,  // SWOSIO_MINIMOTOR
  true,  // SWOSIO_SMOTOR
  true,  // SWOSIO_POWERMOTOR
  true,  // SWOSIO_MMOTOR
  true,  // SWOSIO_RCMOTOR
  true,  // SWOSIO_RCSERVO
  false, // SWOSIO_RCPOTI
  false  // SWOSIO_CAN
} ;  

// show via api?
const char SWOSIOTYPE[SWOSIO_MAXIOTYPE][20] = {
  "DigitalInput",
  "Switch",
  "Reedswitch",
  "Lightbarrier",
  "Button",
  "Analog",
  "Voltmeter",
  "Ohmmeter",
  "Thermometer",
  "LDR",
  "Joystick",
  "Motor",
  "XSMotor",
  "XMMotor",
  "Tractor",
  "Encoder",
  "Lamp",
  "Valve",
  "Compressor",
  "Buzzer",
  "Stepper",
  "Counter",
  "Rotaryencoder",
  "Frequencymeter",
  "Lidar",
  "Cam",
  "Servo",
  "Pixel",
  "OLED",
  "I2C",
  "Gyro",
  "Powersensor",
  "Colorsensor",
  "Trailsensor",
  "Ultrasonic",
  "JoystickPoti",
  "WheelDrive",
  "MiniMotor",
  "SMotor",
  "PowerMotor",
  "MMotor",
  "RCMotor",
  "RCServo",
  "RCPoti",
  "CAN"
} ;  

// HW versions
typedef enum { 
  FTSWARM_NOVERSION = -1, 
  FTSWARMCONTROL_1V3UC, 
  FTSWARMCONTROL_1V3, 
  FTSWARMJST_1V15, 
  FTSWARMRC_1V141, 
  FTSWARMRS_2V1,
  FTSWARMCAM_3V12,
  FTSWARMDUINO_1V141,
  FTSWARMPWRDRIVE_1V141,
  FTSWARMXL_1V00,
  FTSWARMMAXVERSION } FtSwarmVersion_t;

static char FTSWARMVERSION[FTSWARMMAXVERSION][22] = { 
  "FTSWARMCONTROL_1V3UC", 
  "FTSWARMCONTROL_1V3", 
  "FTSWARMJST_1V15", 
  "FTSWARMRC_1V141", 
  "FTSWARMRS_2V1", 
  "FTSWARMCAM_3V12", 
  "FTSWARMDUINO_1V141", 
  "FTSWARMPWRDRIVE_1V141",
  "FTSWARMXL_1V00"
  };

#ifdef FTSWARM_BOARD_JST
static FtSwarmVersion_t CPUFirmware = FTSWARMJST_1V15;

#elif defined( FTSWARM_BOARD_CONTROL_USBC )
static FtSwarmVersion_t CPUFirmware = FTSWARMCONTROL_1V3UC;

#elif defined( FTSWARM_BOARD_CONTROL_USBMICRO )
static FtSwarmVersion_t CPUFirmware = FTSWARMCONTROL_1V3;

#elif defined( FTSWARM_BOARD_RS )
static FtSwarmVersion_t CPUFirmware = FTSWARMRS_2V1;

#elif defined( FTSWARM_BOARD_DUINO )
static FtSwarmVersion_t CPUFirmware = FTSWARMDUINO_1V141;

#elif defined( FTSWARM_BOARD_PWRDRIVE )
static FtSwarmVersion_t CPUFirmware = FTSWARMPWRDRIVE_1V141;

#elif defined( FTSWARM_BOARD_XL )
static FtSwarmVersion_t CPUFirmware = FTSWARMXL_1V00;

#elif defined( FTSWARM_BOARD_RC )
static FtSwarmVersion_t CPUFirmware = FTSWARMRC_1V141;

#else
  #error "No valid ftSwarm-board selected."
#endif


// how to move
typedef enum { FTSWARM_COAST, FTSWARM_BRAKE, FTSWARM_ON, FTSWARM_MAXMOTION } FtSwarmMotion_t;

// toggles
typedef enum { FTSWARM_NOTOGGLE, FTSWARM_TOGGLEUP, FTSWARM_TOGGLEDOWN } FtSwarmToggle_t;

// alignment
typedef enum { FTSWARM_ALIGNLEFT, FTSWARM_ALIGNCENTER, FTSWARM_ALIGNRIGHT } FtSwarmAlign_t;

// Gyro types
typedef enum { FTSWARM_GYRO_OFF, FTSWARM_GYRO_LSM, FTSWARM_GYRO_MPU } FtSwarmGyroMode_t;

// Ext Port modes
typedef enum { FTSWARM_EXT_OFF, FTSWARM_EXT_I2C_MASTER, FTSWARM_EXT_I2C_SLAVE, FTSWARM_EXT_OUTPUT, FTSWARM_EXT_SERVO, FTSWARM_EXT_LIDAR, FTSWARM_EXT_CAN } FtSwarmExtMode_t;

// trigger events
typedef enum { FTSWARM_NOTRIGGER = -1, FTSWARM_TRIGGERDOWN, FTSWARM_TRIGGERUP, FTSWARM_TRIGGERVALUE, FTSWARM_TRIGGERI2CREAD, FTSWARM_TRIGGERI2CWRITE, FTSWARM_MAXTRIGGER } FtSwarmTrigger_t;
const char FTSWARMTRIGGER[FTSWARM_MAXTRIGGER][12] = { "TriggerDown", "TriggerUp", "ChangeValue", "I2CRead", "I2CWrite" };

// trigger operators
typedef enum { FTSWARM_ASSIGN, FTSWARM_ADD, FTSWARM_SUBTRACT, FTSWARM_MULTIPLY, FTSWARM_MAXOPERATOR } FtSwarmOperator_t;
const char FTSWARMOPERATOR[ FTSWARM_MAXOPERATOR][2] = { "=", "+", "-", "*" };

// trigger operands
typedef enum { FTSWARM_CONSTANT, FTSWARM_SENSORVALUE, FTSWARM_SENSORDELTA, FTSWARM_ACTORVALUE, FTSWARM_MAXOPERAND } FtSwarmOperand_t;
const char FTSWARMOPERAND[ FTSWARM_MAXOPERAND][15] = { TRANSLATE("constant", "Konstante"), TRANSLATE("sensor's value", "Sensorwert"), TRANSLATE("sensor's delta", "Sensor Delta"), TRANSLATE("actor's value", "Aktorwert") };

typedef enum { FTSWARM_EFFECT_NONE, FTSWARM_EFFECT_BLINK } FtSwarmEffect_t;
typedef enum { FTSWARM_EFFECT_COLOR_BLACK, FTSWARM_EFFECT_COLOR_RED, FTSWARM_EFFECT_COLOR_GREEN, FTSWARM_EFFECT_COLOR_BLUE, FTSWARM_EFFECT_COLOR_YELLOW, FTSWARM_EFFECT_COLOR_ORANGE, FTSWARM_EFFECT_COLOR_CYAN, FTSWARM_EFFECT_COLOR_PINK, FTSWARM_EFFECT_COLOR_MAGENTA, FTSWARM_EFFECT_COLOR_WHITE, FTSWARM_EFFECT_COLOR_MAX } FtSwarmEffectColor_t;

typedef enum {
  // motor
  FTSWARM_SETSPEED = 0,
  FTSWARM_SETTRIM  = 1,

  // servo
  FTSWARM_SETPOSITION = 0,
  FTSWARM_SETOFFSET = 1,

  // pixel/lamp
  FTSWARM_SETEFFECT = 0,
  FTSWARM_SETCOLOR = 1,
  FTSWARM_SETBRIGHTNESS = 2,

  // just in case
  FTSWARM_DEFAULTFCT = 0

} FtSwarmTriggerFct_t;

struct FtSwarmTriggerParameter {
  
  union {

    uint32_t raw;
    
    struct {
      uint32_t value      : 24; // Bits 0..23  (Mask: 0x00FFFFFFU)
      uint32_t sign       : 1;  // Bit  24     (Mask: 0x01000000U)
      uint32_t fill       : 2;  // Bits 25..26 (Mask: 0x06000000U)
      uint32_t effectType : 5;  // Bits 27..31 (Mask: 0xF8000000U)
    } base;

    struct {
      uint32_t p1         : 4;  // Bits 0..3   (Mask: 0x0000000FU)  pixel: color1, lamp: brightness1
      uint32_t p2         : 4;  // Bits 4..7   (Mask: 0x000000F0U)  pixel: color2, lamp: brightness2
      uint32_t p3         : 4;  // Bits 8..11  (Mask: 0x00000F00U)  pixel: color3, lamp: brightness3
      uint32_t signal     : 4;  // Bits 12..15 (Mask: 0x0000F000U)
      uint32_t pause      : 4;  // Bits 16..19 (Mask: 0x000F0000U)
      uint32_t duty       : 2;  // Bits 20..21 (Mask: 0x00300000U)
      uint32_t period     : 5;  // Bits 22..26 (Mask: 0x07C00000U)
      uint32_t effectType : 5;  // Bits 27..31 (Mask: 0xF8000000U)
    } blink;

  };

  void print();

  // set value, in case of effects the value is discarded
  void    setValue( int32_t value );

  // get value, in case of effects value is 0
  int32_t getValue( void );

  // get effecttype
  FtSwarmEffect_t getEffectType( void ) { return (FtSwarmEffect_t) base.effectType; };

  // period value in ms
  uint32_t getPeriod( void );

  // set period in ms
  void setPeriod( uint32_t period );

  // set Blink
  void setBlink( uint32_t periodMS, uint8_t signal, uint8_t duty, uint8_t pause, uint8_t p1, uint8_t p2, uint8_t p3 );

  // get Blink
  bool getBlink( uint32_t *periodMS, uint8_t *signal, uint8_t *duty, uint8_t *pause, uint8_t *p1, uint8_t *p2, uint8_t *p3 );

  // set no Blink
  void resetBlink( int32_t color ) { base.effectType = FTSWARM_EFFECT_NONE; base.value = color; };

};

extern "C" CRGB castUI32ToColor(uint32_t color);

extern "C" uint32_t castColorToUI32(CRGB color);

// **** port definitions ****

// buttons
#define FTSWARM_S1 0
#define FTSWARM_S2 1
#define FTSWARM_S3 2
#define FTSWARM_S4 3
#define FTSWARM_F1 4
#define FTSWARM_F2 5
#define FTSWARM_J1 6
#define FTSWARM_J2 7

const char BUTTON[8][3] = { "S1", "S2", "S3", "S4", "F1", "F2", "J1", "J2" };

// inputs
#define FTSWARM_A1 0
#define FTSWARM_A2 1
#define FTSWARM_A3 2
#define FTSWARM_A4 3
#define FTSWARM_A5 4
#define FTSWARM_A6 5

// outputs
#define FTSWARM_M1 0
#define FTSWARM_M2 1 
#define FTSWARM_M3 2 
#define FTSWARM_M4 3 
#define FTSWARM_M5 4
#define FTSWARM_M6 5 
#define FTSWARM_M7 6 
#define FTSWARM_M8 7 

// joysticks
#define FTSWARM_JOY1 0
#define FTSWARM_JOY2 1

// leds
#define FTSWARM_LED1 0
#define FTSWARM_LED2 1
#define FTSWARM_LED3 2
#define FTSWARM_LED4 3
#define FTSWARM_LED5 4
#define FTSWARM_LED6 5
#define FTSWARM_LED7 6
#define FTSWARM_LED8 7
#define FTSWARM_LED9 8
#define FTSWARM_LED10 9
#define FTSWARM_LED11 10
#define FTSWARM_LED12 11
#define FTSWARM_LED13 12
#define FTSWARM_LED14 13
#define FTSWARM_LED15 14
#define FTSWARM_LED16 15
#define FTSWARM_LED17 16
#define FTSWARM_LED18 17

// Servos
#define FTSWARM_SERVO1 0
#define FTSWARM_SERVO2 1
#define FTSWARM_SERVO3 2
#define FTSWARM_SERVO4 3

// Steppers
#define FTSWARM_STEP1 0
#define FTSWARM_STEP2 1
#define FTSWARM_STEP3 2
#define FTSWARM_STEP4 3

#define FTSWARM_MICROSTEP_MODE_FULL 0
#define FTSWARM_MICROSTEP_MODE_HALF 1
#define FTSWARM_MICROSTEP_MODE_QUARTER 2
#define FTSWARM_MICROSTEP_MODE_SIXTEENTH 3

// Labels
typedef enum { 
  SWOSLABEL_UNDEF  = -1,
  SWOSLABEL_S1     =   FTSWARM_S1,
  SWOSLABEL_S2     =   FTSWARM_S2,
  SWOSLABEL_S3     =   FTSWARM_S3,
  SWOSLABEL_S4     =   FTSWARM_S4,
  SWOSLABEL_F1     =   FTSWARM_F1,
  SWOSLABEL_F2     =   FTSWARM_F2,
  SWOSLABEL_J1     =   FTSWARM_J1,
  SWOSLABEL_J2     =   FTSWARM_J2,
  SWOSLABEL_JOY1LR =   FTSWARM_JOY1+8,
  SWOSLABEL_JOY1FB =   FTSWARM_JOY1+9,
  SWOSLABEL_JOY2LR = 2*FTSWARM_JOY2+8,
  SWOSLABEL_JOY2FB = 2*FTSWARM_JOY2+9,
  SWOSLABEL_MAX
} SwOSLabel_t;

typedef enum { FTSWARM_OLED_NOFILL, FTSWARM_OLED_FILLBLACK, FTSWARM_OLED_FILLWHITE } FtSwarmOledFill_t;

typedef enum { FTSWARM_OLED_UPPERSCREEN, FTSWARM_OLED_MAINSCREEN, FTSWARM_OLED_BUTTONSCREEN, FTSWARM_OLED_NOSCREEN, FTSWARM_OLED_MAXSCREEN = FTSWARM_OLED_NOSCREEN, } FtSwarmOledScreen_t;

const char EXTMODE[8][14] = { TRANSLATE( "off", "aus"), "I2C-Master", "I2C-Slave", "Outputs", "Servos", "Lidar", "CAN", "" }; // "" just to avoid seg faults
const char GYRO[3][8]     = { TRANSLATE( "off", "aus"), "LSM6", "MPU6050"};
const char ONOFF[2][5]    = { TRANSLATE( "off", "aus"), TRANSLATE( "on", "an" ) };
const char OFFM1M2[3][5]  = { TRANSLATE( "off", "aus"), "M1", "M2" };
const char WIFI[3][12]    = { TRANSLATE( "off", "aus"), "AP-Mode", "Client-Mode"};

// Quick Config Type
typedef enum {
  FTSWARM_CFG_INDIVIDUAL,
  FTSWARM_CFG_CAR,
  FTSWARM_CFG_CATAPILLAR,
  FTSWARM_CFG_TRAILER,
  FTSWARM_CFG_CRANE,
  FTSWARM_CFG_MAX
} FtSwarmQuickConfig_t;

#define MAXEVENTCONFIGS 4

const char FTSWARMQUICKCONFIG[FTSWARM_CFG_MAX][15] = {TRANSLATE("Individual", "Individuell"), TRANSLATE("Car", "Auto"), TRANSLATE("Caterpillar", "Kettenfahrzeug"), TRANSLATE("Trailer", "Anhänger"), TRANSLATE("Crane", "Kran") };

// **** some internal types & classes, don't use them at all ****

class SwOSQuaternion {
  public:
      float w;
      float x;
      float y;
      float z;
      
      SwOSQuaternion() {
          w = 1.0f;
          x = 0.0f;
          y = 0.0f;
          z = 0.0f;
      }

      SwOSQuaternion(int16_t *data, const uint8_t* packet) {
        if (!packet) return;
        data[0] = (((int16_t)packet[0] << 8)  | (int16_t)packet[1]);
        data[1] = (((int16_t)packet[4] << 8)  | (int16_t)packet[5]);
        data[2] = (((int16_t)packet[8] << 8)  | (int16_t)packet[9]);
        data[3] = (((int16_t)packet[12] << 8) | (int16_t)packet[13]);
    }
      
      SwOSQuaternion(float nw, float nx, float ny, float nz) {
          w = nw;
          x = nx;
          y = ny;
          z = nz;
      }

      SwOSQuaternion getProduct(SwOSQuaternion q) {
          // Quaternion multiplication is defined by:
          //     (Q1 * Q2).w = (w1w2 - x1x2 - y1y2 - z1z2)
          //     (Q1 * Q2).x = (w1x2 + x1w2 + y1z2 - z1y2)
          //     (Q1 * Q2).y = (w1y2 - x1z2 + y1w2 + z1x2)
          //     (Q1 * Q2).z = (w1z2 + x1y2 - y1x2 + z1w2
          return SwOSQuaternion(
              w*q.w - x*q.x - y*q.y - z*q.z,  // new w
              w*q.x + x*q.w + y*q.z - z*q.y,  // new x
              w*q.y - x*q.z + y*q.w + z*q.x,  // new y
              w*q.z + x*q.y - y*q.x + z*q.w); // new z
      }

      SwOSQuaternion getConjugate() {
          return SwOSQuaternion(w, -x, -y, -z);
      }
      
      float getMagnitude() {
          return sqrt(w*w + x*x + y*y + z*z);
      }
      
      void normalize() {
          const float im = 1.0f / getMagnitude();
          w *= im;
          x *= im;
          y *= im;
          z *= im;
      }
      
      SwOSQuaternion getNormalized() {
        SwOSQuaternion r(w, x, y, z);
          r.normalize();
          return r;
      }
};

class SwOSPID {

  public:
  
    float kp;
    float ki;
    float kd;
    float max_integral;
    float min_integral;
    float max_output;
    float min_output;
    float integral = 0;
    float last_error = 0;

    SwOSPID( float kp, float ki, float kd, float min_integral, float max_integral, float min_output, float max_output );
    float solve( float desired_value, float sensor );
    void reset( float sensor ) { integral = 0; last_error = 0; };

};

// handle/pointer to a swarm IO, used by FtSwarmIO base class
typedef void* SwOSIOHandle_t;      

class FtSwarmIO {
  // base class for all ftSwarm interfaces, don't use this class at all
  
  protected:
    
    // constructors
    FtSwarmIO( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port, SwOSIOType_t ioType);
    FtSwarmIO( FtSwarmSerialNumber_t serialNumber, SwOSIOType_t ioType);
    FtSwarmIO( const char *name, SwOSIOType_t ioType );

    // destructor
    ~FtSwarmIO();

  public:
    bool isOnline();          // check, if I'm online
    SwOSIOHandle_t me = NULL; // pointer to my swarm HW, don't use!
};

class FtSwarmSensor : public FtSwarmIO {
  // an input base class, don't use this class at all
  
  protected:
    FtSwarmSensor( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port, SwOSIOType_t ioType );
    FtSwarmSensor( const char *name, SwOSIOType_t ioType );

  public:
    void onTrigger( FtSwarmTrigger_t triggerEvent, FtSwarmOperator_t op, FtSwarmOperand_t v1, FtSwarmOperand_t v2, FtSwarmIO *actor, FtSwarmTriggerFct_t fct, FtSwarmTriggerParameter p1 = {0} ); 
};

// **** input / actor classes to use in your sketch ****

class FtSwarmDigitalInput : public FtSwarmSensor {
  // digital inputs. ports A1..A4, all controller types

  protected:
    FtSwarmDigitalInput( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port, SwOSIOType_t ioType, bool normallyOpen = true);
    FtSwarmDigitalInput( const char *name, SwOSIOType_t ioType, bool normallyOpen );
  
  public:
    FtSwarmDigitalInput( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port, bool normallyOpen = true);
    FtSwarmDigitalInput( const char *name, bool normallyOpen );

    bool isPressed();                     // getState()
    bool isReleased();                    // !getState()
    bool hasToggledUp();                  // was the last toggle event from down to up, since a hasToggled* method called last time?
    bool hasToggledDown();                // was the last toggle event from up to down, since a hasToggled* method called last time?
    virtual bool getState();              // true if input is high, false otherwise
    virtual FtSwarmToggle_t getToggle();  // last toggle event since a hasToggled* method called last time
};

class FtSwarmSwitch : public FtSwarmDigitalInput {
  // all kind of mechanical switches, A1..A4 all controllers
  // fischertechnik switches: 1-3 is normally open, 1-2 is normally closed
  public:
    FtSwarmSwitch( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port, bool normallyOpen = true);
    FtSwarmSwitch( const char *name, bool normallyOpen = true );
};

class FtSwarmReedSwitch : public FtSwarmDigitalInput {
  // reed switches, A1..A4 all controllers
  public:
    FtSwarmReedSwitch( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port, bool normallyOpen = true);
    FtSwarmReedSwitch( const char *name, bool normallyOpen = true);
};

class FtSwarmLightBarrier: public FtSwarmDigitalInput {
  // photo transistor as light barrier, A1..A4 all controllers
  public:
    FtSwarmLightBarrier( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port, bool normallyOpen = true);
    FtSwarmLightBarrier( const char *name, bool normallyOpen = true);
};

class FtSwarmButton : public FtSwarmDigitalInput {
  // onboard buttons, FtSwarmControl only
  public:
    FtSwarmButton( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port );
    FtSwarmButton( const char *name );
};

class FtSwarmCounter : public FtSwarmSensor {
  // counter input is available at all ports
  protected:
    FtSwarmCounter( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port, SwOSIOType_t ioType );
    FtSwarmCounter( const char *name, SwOSIOType_t ioType );
  public:
    FtSwarmCounter( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port );
    FtSwarmCounter( const char *name );

    int16_t getCounter( void );
    void resetCounter( void );

};

class FtSwarmRotaryEncoder : public FtSwarmSensor {
  // rotary input is available at all ports
  protected:
    FtSwarmRotaryEncoder( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port, SwOSIOType_t ioType );
    FtSwarmRotaryEncoder( const char *name, SwOSIOType_t ioType );
  public:
    FtSwarmRotaryEncoder( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port );
    FtSwarmRotaryEncoder( const char *name );

    int16_t getCounter( void );
    void resetCounter( void );
};

class FtSwarmFrequencymeter : public FtSwarmSensor {
  // FtSwarmFrequencymeter is available at all input ports
  public:
    FtSwarmFrequencymeter( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port );
    FtSwarmFrequencymeter( const char *name );
    virtual int16_t getFrequency( void );

};

class FtSwarmAnalogInput : public FtSwarmSensor { 
  // general analog input, A1..A4 ftSwarm only
  protected:
    FtSwarmAnalogInput( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port, SwOSIOType_t ioType);
    FtSwarmAnalogInput( const char *name, SwOSIOType_t ioType );

  public:
    FtSwarmAnalogInput( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port );
    FtSwarmAnalogInput( const char *name );
    int32_t getValue();  // get 12 bit raw reading
};

class FtSwarmVoltmeter : public FtSwarmAnalogInput {
  // Voltmeter, ftSwarm.A2 only
  public:
    FtSwarmVoltmeter( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port);
    FtSwarmVoltmeter( const char *name );
    
    float getVoltage();  // get calibrated value 150 mV ~ 2450 mV
};

class FtSwarmOhmmeter : public FtSwarmAnalogInput {
  // Ohmmeter, A11.A4 ftSwarm only
  
  public:
    FtSwarmOhmmeter( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port);
    FtSwarmOhmmeter( const char * name );
    
    float getResistance(); 
};

class FtSwarmThermometer : public FtSwarmAnalogInput {
  // Thermometer based on 1.5kOhm NTC, A1..A4 ftSwarm only
  
  public:
    FtSwarmThermometer( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port);
    FtSwarmThermometer( const char *name );
    
    float getCelcius();
    float getKelvin();
    float getFahrenheit();
};

class FtSwarmLDR : public FtSwarmAnalogInput {
  // LDR, A1..A4 ftSwarm only
  // At FtSwarmControl you could use a LDR with a FtSwarmDigitalInput as well
  public:
    FtSwarmLDR( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port);
    FtSwarmLDR( const char * name );
};

// Motor types

class FtSwarmMotor : public FtSwarmIO {
  // general motor class, don't use it
  protected:
    FtSwarmMotor( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port, SwOSIOType_t ioType );
    FtSwarmMotor( const char *name, SwOSIOType_t ioType );
  public:
    FtSwarmMotor( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port ):FtSwarmMotor( serialNumber, port, SWOSIO_MOTOR ) {};
    FtSwarmMotor( const char *name ):FtSwarmMotor( name, SWOSIO_MOTOR ) {};  
    void     setSpeed( int16_t speed );                                // speed +/- 255 or +/-4095 dependend on resolution, speed 0 motor stopss
    uint16_t getSpeed();                                               // actual speed
    void     setAcceleration( uint32_t rampUpT,  uint32_t rampUpY );  
    void     getAcceleration( uint32_t *rampUpT, uint32_t *rampUpY );
    
};

class FtSwarmMiniMotor : public FtSwarmMotor {
  // Mini Motor 31062
  public:
    FtSwarmMiniMotor( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port ):FtSwarmMotor( serialNumber, port, SWOSIO_MINIMOTOR ) {};
    FtSwarmMiniMotor( const char *name ):FtSwarmMotor( name, SWOSIO_MINIMOTOR ) {};  
};

class FtSwarmXSMotor : public FtSwarmMotor {
  // XS Motor 137096
  public:
    FtSwarmXSMotor( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port ):FtSwarmMotor( serialNumber, port, SWOSIO_XSMOTOR ) {};
    FtSwarmXSMotor( const char *name ):FtSwarmMotor( name, SWOSIO_XSMOTOR ) {};
};

class FtSwarmSMotor : public FtSwarmMotor {
  // S Motor 32293 & 32240
  public:
    FtSwarmSMotor( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port ):FtSwarmMotor( serialNumber, port, SWOSIO_SMOTOR ) {};
    FtSwarmSMotor( const char *name ):FtSwarmMotor( name, SWOSIO_SMOTOR ) {};  
};

class FtSwarmRCMotor : public FtSwarmMotor {
  // RC-Servo as Motor 31495
  public:
    FtSwarmRCMotor( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port ):FtSwarmMotor( serialNumber, port, SWOSIO_RCMOTOR ) {};
    FtSwarmRCMotor( const char *name ):FtSwarmMotor( name, SWOSIO_RCMOTOR ) {};  
};

class FtSwarmWheelDrive : public FtSwarmMotor {
  // Wheel Drive 31494
  public:
    FtSwarmWheelDrive( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port ):FtSwarmMotor( serialNumber, port, SWOSIO_WHEELDRIVE ) {};
    FtSwarmWheelDrive( const char *name ):FtSwarmMotor( name, SWOSIO_WHEELDRIVE ) {};   
};

class FtSwarmPowerMotor : public FtSwarmMotor {
  // Power Motor 35481, 104589, 104574
  public:
    FtSwarmPowerMotor( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port ):FtSwarmMotor( serialNumber, port, SWOSIO_POWERMOTOR) {};
    FtSwarmPowerMotor( const char *name ):FtSwarmMotor( name, SWOSIO_POWERMOTOR ) {}; 
};

class FtSwarmMMotor : public FtSwarmMotor {
  // M Motor "gray" 31039, 32618
  public:
    FtSwarmMMotor( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port ):FtSwarmMotor( serialNumber, port, SWOSIO_MMOTOR) {};
    FtSwarmMMotor( const char *name ):FtSwarmMotor( name, SWOSIO_MMOTOR ) {}; 
};

class FtSwarmTractorMotor : public FtSwarmMotor {
  // tractor motor 151178
  protected:
    FtSwarmTractorMotor( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port, SwOSIOType_t ioType );
    FtSwarmTractorMotor( const char * name, SwOSIOType_t ioType );
      
  public:
    FtSwarmTractorMotor( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port );
    FtSwarmTractorMotor( const char * name );

    // FtSwarmTractor has different options for stopping motor:
    virtual void setMotionType( FtSwarmMotion_t motionType );
    FtSwarmMotion_t getMotionType();
    virtual void coast( void ) { setMotionType( FTSWARM_COAST ); };
    virtual void brake( void ) { setMotionType( FTSWARM_BRAKE ); };
    virtual void run(void) { setMotionType( FTSWARM_ON ); };
};

class FtSwarmXMMotor : public FtSwarmTractorMotor {
  // xm motor 135485
  public:
    FtSwarmXMMotor( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port):FtSwarmTractorMotor( serialNumber, port, SWOSIO_XMMOTOR ) {};
    FtSwarmXMMotor( const char * name ):FtSwarmTractorMotor( name, SWOSIO_XMMOTOR ) {};
};

class FtSwarmEncoderMotor : public FtSwarmTractorMotor {
  // encoder motor 153422, 186175, 135484, 75150
  public:
    FtSwarmEncoderMotor( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port ):FtSwarmTractorMotor( serialNumber, port, SWOSIO_ENCODER ) {};
    FtSwarmEncoderMotor( const char * name ):FtSwarmTractorMotor( name, SWOSIO_ENCODER ) {};
};

class FtSwarmStepperMotor : public FtSwarmTractorMotor {
  // stepper motor
  // M1..M4 ftSwarmPwrDrive
  public:
    FtSwarmStepperMotor( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port);
    FtSwarmStepperMotor( const char * name );
    virtual void setDistance( int32_t distance, bool relative = false );  // set steps to go
    virtual int32_t getDistance( void );                                  // get steps to go
    virtual void run( void );                                             // start motor
    virtual bool isRunning( void );                                       // true, if motor is running, false if not
    virtual void stop( void );                                            // stop immediately
    virtual void setPosition( int32_t position );                         // set an absolute position
    virtual int32_t getPosition( void );                                  // get absolute position
    virtual void homing( int32_t maxDistance );                           // run a homing cycle
    virtual bool isHoming( void );                                        // true, if homing cycle is active
    virtual void setHomingOffset( int32_t offset );                       // set Offset to run in homing, after endstop is free again
};


class FtSwarmOnOffActor : public FtSwarmMotor {
  // classic on/off devices
  // M1..M2 all contollers - keep power budget in mind!
  public:
    FtSwarmOnOffActor( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port, SwOSIOType_t ioType );
    FtSwarmOnOffActor( const char *name, SwOSIOType_t ioType );
    
    void on( int16_t power = 100 );
    void off( void );
};


class FtSwarmLamp : public FtSwarmOnOffActor {
  // classic lamps and LEDs
  // M1..M2 all contollers - keep power budget in mind!
  public:
    FtSwarmLamp( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port);
    FtSwarmLamp( const char *name );

    // set blink effect
    void setBlink( uint32_t periodMS, uint8_t signal, uint8_t duty, uint8_t pause, uint8_t b1, uint8_t b2, uint8_t b3 );

    // revoke blink effect and set brightness
    void revokeEffect( uint8_t brightness );

};

class FtSwarmValve : public FtSwarmOnOffActor {
  // Valve
  // M1..M2 all contollers - keep power budget in mind!
  public:
    FtSwarmValve( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port);
    FtSwarmValve( const char *name );

};

class FtSwarmCompressor : public FtSwarmOnOffActor {
  // Compressor
  // M1..M2 all contollers - keep power budget in mind!
  public:
    FtSwarmCompressor( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port);
    FtSwarmCompressor( const char *name );

};

class FtSwarmBuzzer : public FtSwarmOnOffActor {
  // Buzzer
  // M1..M2 all contollers - keep power budget in mind!
  public:
    FtSwarmBuzzer( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port);
    FtSwarmBuzzer( const char *name );

};


class FtSwarmJoystick : public FtSwarmIO {
  protected:
    SwOSIOHandle_t button = NULL;
  public:
    FtSwarmJoystick( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port);
    FtSwarmJoystick( const char *name );
    
    int16_t getFB();         // front/back position
    int16_t getLR();         // left/right position
    bool getButtonState();   // button pressed/released
    void getValue( int16_t *FB, int16_t *LR, bool *buttonState );
    void onTriggerLR( FtSwarmTrigger_t triggerEvent, FtSwarmOperator_t op, FtSwarmOperand_t v1, FtSwarmOperand_t v2, FtSwarmIO *actor, FtSwarmTriggerFct_t fct, FtSwarmTriggerParameter p1 = { 0 } ); 
    void onTriggerFB( FtSwarmTrigger_t triggerEvent, FtSwarmOperator_t op, FtSwarmOperand_t v1, FtSwarmOperand_t v2, FtSwarmIO *actor, FtSwarmTriggerFct_t fct, FtSwarmTriggerParameter p1 = { 0 } ); 

};

class FtSwarmPixel : public FtSwarmIO {
  // RGB LEDs, ftSwarm only
  // one LED takes up to 60mA, keep power budget in mind!
  public:
    FtSwarmPixel( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port);
    FtSwarmPixel( const char *name );

    // brightness 0..255
    uint8_t getBrightness();
    void setBrightness(uint8_t brightness);

    // color
    CRGB getColor();
    void setColor( CRGB color );

    // set blink effect
    void setBlink( uint32_t periodMS, uint8_t signal, uint8_t duty, uint8_t pause, FtSwarmEffectColor_t c1, FtSwarmEffectColor_t c2, FtSwarmEffectColor_t c3 );

    // revoke blink effect and set color
    void revokeEffect( CRGB color );

};

class FtSwarmI2C : public FtSwarmIO {
  // I2C slave with 4 registers
  public:
    FtSwarmI2C( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port );
    FtSwarmI2C( const char *name );

    uint8_t getRegister(uint8_t reg);
    void    setRegister(uint8_t reg, uint8_t value);

    void onTrigger( FtSwarmTrigger_t triggerEvent, FtSwarmOperator_t op, FtSwarmOperand_t v1, FtSwarmOperand_t v2, FtSwarmIO *actor, FtSwarmTriggerFct_t fct, FtSwarmTriggerParameter p1 = {0} ); 

};

typedef void (*DataCallbackRaw)(uint32_t id, uint8_t* data, uint8_t len);

class FtSwarmCAN : public FtSwarmIO {
  // CAN interface
  public:
    FtSwarmCAN( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port );
    FtSwarmCAN( const char *name );

    void sendMessage( uint32_t id, uint8_t *data, uint8_t len );
    void registerCallback( DataCallbackRaw callback );
    void unregisterCallback( void ) { registerCallback( nullptr ); };

};

class FtSwarmGyro : public FtSwarmIO {
  // LSM6/MPU6050 Gyro
  public:
    FtSwarmGyro( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port );
    FtSwarmGyro( const char *name );

    void getYawPitchRoll(float *yaw, float *pitch, float *roll, bool radiants = false );

};

class FtSwarmServo : public FtSwarmIO {
  // Servo, ftSwarm only
  // A servo has 150mA typically, higher values with load. Keep power budget in mind!
  protected:
    FtSwarmServo( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port, SwOSIOType_t ioType );
  public:
    FtSwarmServo( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port);
    FtSwarmServo( const char *name );

    // position
    int16_t getPosition();
    void setPosition( int16_t position );

    // offset
    int16_t getOffset();
    void setOffset( int16_t position );

};

class FtSwarmRCServo : public FtSwarmServo {
  // RCServo, ftSwarmRC only
  public:
    FtSwarmRCServo( FtSwarmSerialNumber_t serialNumber, FtSwarmPort_t port);
    FtSwarmRCServo( const char *name );

};

class FtSwarmOLED : public FtSwarmIO {
  // OLED display, ftSwarmControl only
  // TODO: add remote calls. Actually the display is limited to local displays.
  public:

    FtSwarmOLED(FtSwarmSerialNumber_t serialNumber);
    FtSwarmOLED( const char *name );

    // dim - reduce display brightness
    void dim(bool dim);

    // clear display
    void cls( void );

    // clear screen
    void cls( FtSwarmOledScreen_t screen );

    // get display width
    int16_t getScreenWidth(void);

    // get screen height
    int16_t getScreenHeight( FtSwarmOledScreen_t screen = FTSWARM_OLED_MAINSCREEN );

    // get text width
    int16_t getTextWidth( const char *text );

    // set get height
    int16_t getTextHeight( void );

    // draw button
    void drawButton( FtSwarmOledScreen_t screen, int16_t x, int16_t y, uint8_t width, const char *text, uint8_t flags = 0, uint8_t paddingH = 0, uint8_t paddingV = 0 );

    // set draw color ( 0=black, 1=white, 2=XOR )
    void setDrawColor( uint8_t color );

    // draw a circle
    void drawCircle( FtSwarmOledScreen_t screen, int16_t x, int16_t y, int16_t r, FtSwarmOledFill_t fill = FTSWARM_OLED_NOFILL );

    // draw an ellipse
    void drawEllipse( FtSwarmOledScreen_t screen, int16_t x, int16_t y, int16_t rx, int16_t ry, FtSwarmOledFill_t fill = FTSWARM_OLED_NOFILL );
    
    // draw line
    void drawLine( FtSwarmOledScreen_t screen, int16_t x0, int16_t y0, int16_t x1, int16_t y1 );
    
    // draw pixel
    void drawPixel( FtSwarmOledScreen_t screen, int16_t x, int16_t y );

    // draw a rectangular
    void drawRect( FtSwarmOledScreen_t screen, int16_t x, int16_t y, int16_t w, int16_t h, FtSwarmOledFill_t fill = FTSWARM_OLED_NOFILL );

    // draw a round rectangular
    void drawRoundRect( FtSwarmOledScreen_t screen, int16_t x, int16_t y, int16_t w, int16_t h, int16_t r, FtSwarmOledFill_t fill = FTSWARM_OLED_NOFILL );

    // draw a string
    void drawStr( FtSwarmOledScreen_t screen, int16_t x, int16_t y, const char *text, FtSwarmAlign_t align = FTSWARM_ALIGNLEFT );

    // draw a string in an rectangular
    void drawStrRect( FtSwarmOledScreen_t screen, int16_t x, int16_t y, int16_t w, const char *text, FtSwarmAlign_t align = FTSWARM_ALIGNLEFT, uint8_t paddingH = 0, uint8_t paddingV = 0 );

    // draw a triangle
    void drawTriangle( FtSwarmOledScreen_t screen, int16_t x0, int16_t y0, int16_t x1, int16_t y1, int16_t x2, int16_t y2, FtSwarmOledFill_t fill = FTSWARM_OLED_NOFILL );

};

class FtSwarmCAM : public FtSwarmIO {
  public:
    FtSwarmCAM( FtSwarmSerialNumber_t serialNumber );
    FtSwarmCAM( const char *name );

    void streaming( bool onOff );
    void setFramesize( framesize_t framesize );
    void setQuality( int quality );
    void setBrightness( int brightness );
    void setContrast( int contrast );
    void setSaturation( int saturation );
    void setSpecialEffect( int specialEffect );
    void setWbMode( int wbMode );
    void setHMirror( bool hMirror );
    void setVFlip( bool vFlip );
};

class FtSwarm {
  // my swarm...
    
  public:

    // start swarm, return my serial number
    FtSwarmSerialNumber_t begin( bool verbose = false, bool waitOnControllers = true );

    // stop all actors
    void halt( void );

    // wait for a user event, return true if event received, false if timeout
    bool waitOnUserEvent( int parameter[10], TickType_t xTicksToWait = 512 );

    // send event data to swarm, return true if event sent, false if not
    bool sendEventData( uint8_t *buffer, size_t size );

    // check if a swarm IO is available, return true if available, false if not
    bool IOAvaliable( const char *name );

    // set Blink all internal ftPixels in Swarm
    void setBlink( uint32_t periodMS, uint8_t signal, uint8_t duty, uint8_t pause, FtSwarmEffectColor_t c1, FtSwarmEffectColor_t c2, FtSwarmEffectColor_t c3 );

    // reset Blink all internal ftPixels in Swarm
    void resetBlink( int32_t color );

};

// There is one only
extern FtSwarm ftSwarm;

extern void forever( char *prompt);

extern void forever( const char *prompt);

// some macros for easy living

#define STRDUP(s) ((s) != NULL ? strdup(s) : NULL)
