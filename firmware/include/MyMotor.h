#ifndef MY_MOTOR_H // Include guard to prevent multiple inclusions of this header file
#define MY_MOTOR_H

#include <Arduino.h>
#include <ESP32Encoder.h>

#define MOT1_A 25 // Pin used on ESP32 for the MOT1_A
#define MOT1_B 33  // Pin used on ESP32 for the MOT1_B
#define ENC1_A 36 // Pin used on ESP32 for the ENC1_A
#define ENC1_B 39 // Pin used on ESP32 for the ENC1_B

inline volatile long EncoderTick1;    
inline double w1;

class Motor
{
public:
    Motor(byte MOTA, byte MOTB, byte ENCA, byte ENCB);       // Constructor to initialize the motor object
    void begin();                    // Method to set the pin mode and enable the motors
    void send_pwm(double motor_cmd); // Method to send the PWM signal to the motors
    long getCount();
    double getVelocity();

private:
    byte _MOTA, _MOTB;     // Pin used on ESP32 for the MOT_A
    byte _ENCA, _ENCB;
    int _PWM_FREQ = 12000; // Frequency of the PWM signal
    int _PWM_RES = 12;      // Resolution of the PWM signal

    int _ENC_RES = 30*11;
    // int _ENC_RES = 100*17;
    unsigned long w_time;
    double th, th_prev, w, w_prev, w_raw;
    double alpha = 0.091;
    ESP32Encoder _encoder;
};

#endif