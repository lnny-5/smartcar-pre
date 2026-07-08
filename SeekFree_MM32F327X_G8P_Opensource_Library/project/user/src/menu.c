#include "menu.h"

// 定义全局菜单状态
Menu_State_t menu_state;

// 菜单初始化
void Menu_Init(void)
{
    menu_state.cur_page = PAGE_MAIN;
    menu_state.param_idx = 0;
    menu_state.pid_speed_kp = 1.0f;
    menu_state.pid_dir_kp = 1.2f;
    menu_state.imu_yaw_angle = 0.0f;
    // 上电加载保存的参数
    Menu_Load_Param();
}

// 按键扫描处理菜单逻辑
void Menu_Key_Scan(void)
{
    uint8_t key_val = ZF_KEY_Scan();
    switch(key_val)
    {
        case KEY0_PRESS:
            // 切换下一页
            menu_state.cur_page = (menu_state.cur_page + 1) % 4;
            break;
        case KEY1_PRESS:
            // 参数数值增加
            menu_state.param_idx++;
            break;
        case KEY2_PRESS:
            // 参数数值减少
            menu_state.param_idx--;
            break;
        case KEY3_PRESS:
            // 保存参数
            Menu_Save_Param();
            break;
    }
}

// 屏幕刷新绘制页面
void Menu_Refresh_Screen(void)
{
    ZF_LCD_Clear(LCD_COLOR_WHITE);
    switch(menu_state.cur_page)
    {
        case PAGE_MAIN:
            ZF_LCD_ShowString(10,10,128,16,16,LCD_COLOR_BLUE,"MAIN PAGE");
            ZF_LCD_ShowString(10,30,100,16,16,LCD_COLOR_BLACK,"YAW:");
            ZF_LCD_ShowNum(50,30,menu_state.imu_yaw_angle,4,16,LCD_COLOR_BLACK);
            break;
        case PAGE_PARAM:
            ZF_LCD_ShowString(10,10,128,16,16,LCD_COLOR_BLUE,"PARAM PAGE");
            ZF_LCD_ShowString(10,30,100,16,16,LCD_COLOR_BLACK,"SPD KP:");
            ZF_LCD_ShowNum(60,30,menu_state.pid_speed_kp,2,16,LCD_COLOR_BLACK);
            break;
        case PAGE_IMG_PREVIEW:
            ZF_LCD_ShowString(10,10,128,16,16,LCD_COLOR_BLUE,"IMG PREVIEW");
            break;
        case PAGE_SAVE_DATA:
            ZF_LCD_ShowString(10,10,128,16,16,LCD_COLOR_BLUE,"SAVE PARAM OK");
            break;
    }
}

// 保存参数到Flash（预留函数，等Keil装好再填存储逻辑）
void Menu_Save_Param(void)
{

}

// 上电读取存储参数（预留函数）
void Menu_Load_Param(void)
{

}