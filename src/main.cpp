#include <Arduino.h> 

#include "MyMotor.h"      
#include "MyController.h" 
#include "MySerial.h"     

Motor motor1(MOT1_A, MOT1_B, ENC1_A, ENC1_B);
Controller controller1(&w1, &MOT1_cmd, &w1_ref, kp, ki, kd); 

// ====================================================================
void setup()
{
  SerialBegin();
  motor1.begin();      
  controller1.begin();
}

// ====================================================================
void loop()
{
  EncoderTick1 = motor1.getCount(); // Get the encoder count
  w1 = motor1.getVelocity();        // Get the velocity
  if (PID_ena == 1)
  { 
    controller1.setGains(kp, ki, kd);
    controller1.compute(); 
  }
  else
  {
    MOT1_cmd = w1_ref; // Send directly the reference to the motor command
  }
  motor1.send_pwm(MOT1_cmd); // Send the PWM command to the motor
  SerialDataPrint();         // Print the data to the Serial Monitor
  SerialDataWrite();         // Write the data to the Serial Monitor
}

