#ifndef __VISION_H
#define __VISION_H

#include "stdint.h"

// 视觉输出结构体
typedef struct
{
    int16_t offset;    // 中线偏移
    uint8_t curve;     // 曲线曲率
} Vision_Data_t;

extern Vision_Data_t vision_data;

void Vision_Process(void);

#endif