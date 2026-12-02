#include "MyController.h"

Controller::Controller(double *input, double *output, double *ref, double kp, double ki, double kd)
    : _PID(input, output, ref, kp, ki, kd, DIRECT) // Initialize the PID object with input, output, and reference
{
    _input = input;
    _output = output;
    _ref = ref;
    _kp = kp; 
    _ki = ki; 
    _kd = kd; 
}

void Controller::begin()
{
    _PID.SetMode(AUTOMATIC);         // Set the PID controller to automatic mode
    _PID.SetOutputLimits(-4096, 4096); // Set the output limits for the PID controller
    _PID.SetSampleTime(10);          // Set the sample time for the PID controller
}

void Controller::setGains(double kp, double ki, double kd)
{
    _kp = kp;
    _ki = ki;
    _kd = kd;
    // Tell the PID library to use the new values immediately
    _PID.SetTunings(_kp, _ki, _kd); 
}

void Controller::compute()
{
    // _PID.SetTunings(_kp, _ki, _kd); // Set the PID tuning parameters
    _PID.Compute();                 // Compute the PID control output
}