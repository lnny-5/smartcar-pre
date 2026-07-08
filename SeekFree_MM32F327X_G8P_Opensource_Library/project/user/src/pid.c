#include "pid.h"

PID_Handle_t pid_speed;
PID_Handle_t pid_dir;

float PID_Calc(PID_Handle_t *pid,float target,float feedback)
{
    float out;
    pid->err = target - feedback;
    pid->integral += pid->err;
    out = pid->kp * pid->err + pid->ki * pid->integral + pid->kd * (pid->err - pid->last_err);
    pid->last_err = pid->err;
    return out;
}