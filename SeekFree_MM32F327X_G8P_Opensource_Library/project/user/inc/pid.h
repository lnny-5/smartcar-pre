#ifndef __PID_H
#define __PID_H

typedef struct
{
    float kp,ki,kd;
    float err,integral,last_err;
} PID_Handle_t;

extern PID_Handle_t pid_speed;
extern PID_Handle_t pid_dir;

float PID_Calc(PID_Handle_t *pid,float target,float feedback);

#endif