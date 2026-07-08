#include "zf_driver_lcd.h"
#include "zf_driver_key.h"
#include "menu.h"
#include "vision.h"
#include "imu.h"
#include "pid.h"

extern Vision_Data_t vision_data;
extern IMU_Data_t imu_data;
extern PID_Handle_t pid_dir;
extern PID_Handle_t pid_speed;

int main(void)
{
    // 底层硬件初始化
    ZF_LCD_Init();
    ZF_KEY_Init();
    
    // 业务模块初始化
    Menu_Init();

    while(1)
    {
        IMU_ReadRaw();
        IMU_ComplementaryFilter();
        
        Vision_Process();
        
        // PID计算预留
        // float dir_pwm = PID_Calc(&pid_dir, 0, vision_data.offset);
        // float speed_pwm = PID_Calc(&pid_speed, 80, imu_data.yaw);
        
        Menu_Key_Scan();
        Menu_Refresh_Screen();
    }
}