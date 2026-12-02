#ifndef MY_CONTROLLER_H // Include guard to prevent multiple inclusions of this header file
#define MY_CONTROLLER_H

#include <Arduino.h> // Arduino library for basic functions
#include <PID_v1.h>  // PID library for PID control

inline double w1_ref;
inline double MOT1_cmd;
inline double kp, ki, kd; 
inline int PID_ena = 0;

class Controller
{
public:
    // Controller(double *, double *, double *); // Constructor to initialize the PID controller
    Controller(double *, double *, double *, double, double, double); // Constructor to initialize the PID controller
    void begin();                             // Method to initialize the PID controller
    void compute();                           // Method to compute the PID control output
    void setGains(double kp, double ki, double kd);

private:
    // double _kp = 100., _ki = 1000., _kd = 0.; // PID Parameters - to be tuned
    double _kp = 1., _ki = 0., _kd = 0.; // PID Parameters - to be tuned
    double *_input, *_output, *_ref;    // Input variable for the PID controller
    int _direct = 0;                    // Direction of the PID controller
    PID _PID;                           // PID object to handle the PID control
};

#endif