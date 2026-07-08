#ifndef __MENU_H
#define __MENU_H

#include "zf_driver_lcd.h"
#include "zf_driver_key.h"

// 4个菜单页面枚举
typedef enum
{
    PAGE_MAIN,        // 主页面
    PAGE_PARAM,       // 参数调节页
    PAGE_IMG_PREVIEW, // 图像预览页
    PAGE_SAVE_DATA    // 参数存储页
} Page_TypeDef;

// 菜单全局状态结构体
typedef struct
{
    Page_TypeDef cur_page;   // 当前打开页面
    uint8_t param_idx;       // 当前选中参数序号
    float pid_speed_kp;      // 速度环KP
    float pid_dir_kp;        // 方向环KP
    float imu_yaw_angle;     // IMU偏航角
} Menu_State_t;

// 外部全局变量声明
extern Menu_State_t menu_state;

// 菜单函数声明
void Menu_Init(void);
void Menu_Key_Scan(void);
void Menu_Refresh_Screen(void);
void Menu_Save_Param(void);
void Menu_Load_Param(void);

#endif