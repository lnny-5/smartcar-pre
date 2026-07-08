#ifndef __IMU_H
#define __IMU_H

typedef struct
{
    float yaw;
    float ax,ay,az;
    float gx,gy,gz;
} IMU_Data_t;

extern IMU_Data_t imu_data;

void IMU_ReadRaw(void);
void IMU_ComplementaryFilter(void);

#endif