
// ==============================================
// Pin definitions for the encoders
// ==============================================
// #define ENC1_A 36 // Pin used on ESP32 for the ENC1_A
// #define ENC1_B 39 // Pin used on ESP32 for the ENC1_B
#define ENC1_A 13 // Pin used on ESP32 for the ENC1_A
#define ENC1_B 14 // Pin used on ESP32 for the ENC1_B

// ==============================================
// Pin definitions for the motors
// ==============================================
// #define MOT1_A 25 // Pin used on ESP32 for the MOT1_A
// #define MOT1_B 33  // Pin used on ESP32 for the MOT1_B
#define MOT1_A 18 // Pin used on ESP32 for the MOT1_A
#define MOT1_B 27  // Pin used on ESP32 for the MOT1_B

// ==============================================
// PWM Channel definitions for the motors
// ==============================================
#define PWM1_A 0 // PWM Channel attached to MOT1_A
#define PWM1_B 1 // PWM Channel attached to MOT1_B

// ==============================================
// Variables
// ==============================================
unsigned long Serial_time = 0; // Serial time in us
double w1, w1_ref, MOT1_cmd;   // Speed, reference ,and command for the motor 1
double kp, ki, kd; 
volatile long EncoderTick1;    // Encoder tick count for encoder 1
int PID_ena = 0;              // 0: disable PID. 1: enable PID
