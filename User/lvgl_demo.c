#include "lvgl_demo.h"
#include "./BSP/LED/led.h"
#include "./BSP/BEEP/beep.h"
#include "./SYSTEM/usart/usart.h"
#include "FreeRTOS.h"
#include "task.h"
#include "queue.h"
#include "semphr.h"
#include "FreeRTOSConfig.h"
#include "lvgl.h"
#include "lv_port_disp_template.h"
#include "lv_port_indev_template.h"
#include <string.h>  

#include "./gui_guider.h"
#include "./events_init.h"
#include "semphr.h"
lv_ui guider_ui;
QueueHandle_t btn_queue = NULL;          //全局按钮队列
QueueHandle_t display_queue = NULL;       
QueueHandle_t check_queue = NULL;
QueueHandle_t uart_cmd_queue = NULL;  //串口命令

typedef struct {
    uint8_t btn_id;        /* 按钮标志 */
} ButtonEvent_t;

#define BTN_ID_1     49
#define BTN_ID_2     50
#define BTN_ID_3     51
#define BTN_ID_4     52
#define BTN_ID_5     53
#define BTN_ID_6     54
#define BTN_ID_7     55
#define BTN_ID_8     56
#define BTN_ID_9     57
#define BTN_ID_BACK  58
#define BTN_ID_0     48
#define BTN_ID_OK    59

/* 密码相关定义 */
#define PASSWORD_LENGTH 6
char correct_password[PASSWORD_LENGTH] = {'1', '2', '3', '4', '5', '6'};
char input_password[PASSWORD_LENGTH]={'\0', '\0', '\0', '\0', '\0', '\0'};
uint8_t password_index = 0;
bool input_locked = false;  // 输入锁
SemaphoreHandle_t input_lock_mutex = NULL;  // 输入锁互斥量
SemaphoreHandle_t password_update_mutex = NULL;  //密码更新互斥量

SemaphoreHandle_t password_mutex = NULL;  // 保护密码相关共享变量
SemaphoreHandle_t label_mutex = NULL;     // 保护标签相关共享变量
/*****************************************************************************/
/*FreeRTOS 配置*/

/* 开始 任务 配置
* 包括: 任务句柄 任务优先级 堆栈大小 创建任务
*/
#define START_TASK_PRIO 1 /* 任务优先级 */
#define START_STK_SIZE 128 /* 任务堆栈大小 */
TaskHandle_t StartTask_Handler; /* 任务句柄 */
void start_task(void *pvParameters); /* 任务函数 */

/* 按键获取 任务 配置
* 包括: 任务句柄 任务优先级 堆栈大小 创建任务
*/
#define BTN_GET_TASK_PRIO 5 /* 任务优先级 */
#define BTN_GET_STK_SIZE 256 /* 任务堆栈大小 */
TaskHandle_t Btn_GetTask_Handler; /* 任务句柄 */
void btn_get_task(void *pvParameters); /* 任务函数 */

/* 输入显示 任务 配置
* 包括: 任务句柄 任务优先级 堆栈大小 创建任务
*/
#define INP_DISP_TASK_PRIO 3 /* 任务优先级 */
#define INP_DISP_SIZE 256 /* 任务堆栈大小 */
TaskHandle_t Inp_DispTask_Handler; /* 任务句柄 */
void inp_disp_task(void *pvParameters); /* 任务函数 */

/* 密码判断 任务 配置
* 包括: 任务句柄 任务优先级 堆栈大小 创建任务
*/
#define SEC_CHECK_TASK_PRIO 2 /* 任务优先级 */
#define SEC_CHECK_SIZE 256 /* 任务堆栈大小 */
TaskHandle_t Sec_CheckTask_Handler; /* 任务句柄 */
void sec_check_task(void *pvParameters); /* 任务函数 */

/* GUI显示 任务 配置
* 包括: 任务句柄 任务优先级 堆栈大小 创建任务
*/
#define LV_DEMO_TASK_PRIO 4 /* 任务优先级 */
#define LV_DEMO_STK_SIZE 512 /* 任务堆栈大小 */
TaskHandle_t LV_DEMOTask_Handler; /* 任务句柄 */
void lv_demo_task(void *pvParameters);

/* 串口命令处理 任务 配置
* 包括: 任务句柄 任务优先级 堆栈大小 创建任务
*/
#define UART_CMD_TASK_PRIO 6
#define UART_CMD_STK_SIZE 256
TaskHandle_t Uart_Cmd_Task_Handler;
void uart_cmd_task(void *pvParameters);


void success_beep(void);
void error_beep(void);
void unlock_success(void); 
void unlock_fail(void);
void reset_door(void);
void init_label_pointers(void);
void hidelables(void);
static lv_obj_t* pwd_labels[6] = {NULL};  // *号标签
static lv_obj_t* result_labels[2] = {NULL};  // 结果标签


void success_beep(void)  //输入正确音
{
    BEEP(1);           
    vTaskDelay(pdMS_TO_TICKS(300));   
    BEEP(0);    
		vTaskDelay(pdMS_TO_TICKS(200));
}
void error_beep(void)  //输入错误音
{
    BEEP(1);           
    vTaskDelay(pdMS_TO_TICKS(150));   
    BEEP(0);
		vTaskDelay(pdMS_TO_TICKS(100));
		BEEP(1);           
    vTaskDelay(pdMS_TO_TICKS(150));   
    BEEP(0);
		vTaskDelay(pdMS_TO_TICKS(100));
}


void unlock_success(void)  //开门成功
{
    if (xSemaphoreTake(label_mutex, portMAX_DELAY) == pdTRUE)
    {
        lv_obj_clear_flag(result_labels[1], LV_OBJ_FLAG_HIDDEN);
				printf("open");
				success_beep();
				vTaskDelay(pdMS_TO_TICKS(700));
				lv_obj_add_flag(result_labels[1], LV_OBJ_FLAG_HIDDEN);
				xSemaphoreGive(label_mutex);
    }
}

void unlock_fail(void)  //开门失败
{
		if (xSemaphoreTake(label_mutex, portMAX_DELAY) == pdTRUE)
    {
				lv_obj_clear_flag(result_labels[0], LV_OBJ_FLAG_HIDDEN);
				error_beep();
				vTaskDelay(pdMS_TO_TICKS(700));
				lv_obj_add_flag(result_labels[0], LV_OBJ_FLAG_HIDDEN);
				xSemaphoreGive(label_mutex);
		}
}
void reset_door(void)
{
		if (xSemaphoreTake(password_mutex, portMAX_DELAY) == pdTRUE) {
				memset(input_password, 0, sizeof(input_password));
				password_index = 0;
				xSemaphoreGive(password_mutex);
    }
		if (xSemaphoreTake(label_mutex, portMAX_DELAY) == pdTRUE)
    {
				for (int i = 0; i < 6; i++) 
				{
						lv_obj_add_flag(pwd_labels[i], LV_OBJ_FLAG_HIDDEN);
        }
				xSemaphoreGive(label_mutex);
		}
		if (xSemaphoreTake(input_lock_mutex, portMAX_DELAY) == pdTRUE) {
				input_locked = false;
				xSemaphoreGive(input_lock_mutex);
		}
}
// 初始化标签
void init_label_pointers(void)
{
    pwd_labels[0] = guider_ui.screen_label_1;
    pwd_labels[1] = guider_ui.screen_label_2;
    pwd_labels[2] = guider_ui.screen_label_3;
    pwd_labels[3] = guider_ui.screen_label_4;
    pwd_labels[4] = guider_ui.screen_label_5;
    pwd_labels[5] = guider_ui.screen_label_6;
    result_labels[0] = guider_ui.screen_label_7;  // error
    result_labels[1] = guider_ui.screen_label_8;  // success
}
//隐藏标签
void hidelables(void)
{
		
    for (int i = 0; i < 6; i++) {
        if (pwd_labels[i] != NULL) {
            lv_obj_add_flag(pwd_labels[i], LV_OBJ_FLAG_HIDDEN);
        }
    }
    
    for (int i = 0; i < 2; i++) {
        if (result_labels[i] != NULL) {
            lv_obj_add_flag(result_labels[i], LV_OBJ_FLAG_HIDDEN);
        }
    }

}

/*****************************************************************************/
void lvgl_demo(void)
{
	lv_init(); /* lvgl 系统初始化 */
	lv_port_disp_init(); /* lvgl 显示接口初始化,放在 lv_init()的后面 */
	lv_port_indev_init(); /* lvgl 输入接口初始化,放在 lv_init()的后面 */
 
	xTaskCreate((TaskFunction_t )start_task, /* 任务函数 */
						 (const char* )"start_task", /* 任务名称 */
						 (uint16_t )START_STK_SIZE, /* 任务堆栈大小 */
 						 (void* )NULL, /* 传递给任务函数的参数 */
 						 (UBaseType_t )START_TASK_PRIO, /* 任务优先级 */
						 (TaskHandle_t* )&StartTask_Handler); /* 任务句柄 */
 
	vTaskStartScheduler(); /* 开启任务调度 */
}
/**
* @brief start_task
* @param pvParameters : 传入参数(未用到)
* @retval 无
*/
void start_task(void *pvParameters)
{
	taskENTER_CRITICAL(); /* 进入临界区 */
	btn_queue = xQueueCreate(10, sizeof(ButtonEvent_t));
	display_queue = xQueueCreate(10, sizeof(ButtonEvent_t));
	check_queue = xQueueCreate(10, sizeof(ButtonEvent_t));
	
	password_mutex = xSemaphoreCreateMutex();
  label_mutex = xSemaphoreCreateMutex();
	input_lock_mutex = xSemaphoreCreateMutex();
	password_update_mutex = xSemaphoreCreateMutex();  //密码更新互斥量
	/* GUI显示任务 */
	xTaskCreate((TaskFunction_t )lv_demo_task,
 					    (const char* )"lv_demo_task",
  					  (uint16_t )LV_DEMO_STK_SIZE,
  					  (void* )NULL,
  					  (UBaseType_t )LV_DEMO_TASK_PRIO,
  					  (TaskHandle_t* )&LV_DEMOTask_Handler);
	
 /* 按键获取任务 */
	xTaskCreate((TaskFunction_t )btn_get_task,
						 (const char* )"btn_get_task",
 						 (uint16_t )BTN_GET_STK_SIZE,
						 (void* )NULL,
 						 (UBaseType_t )BTN_GET_TASK_PRIO,
 						 (TaskHandle_t* )&Btn_GetTask_Handler);
						 
 /* 输入显示任务 */
	xTaskCreate((TaskFunction_t )inp_disp_task,
 					    (const char* )"inp_disp_task",
  					  (uint16_t )INP_DISP_SIZE,
  					  (void* )NULL,
  					  (UBaseType_t )INP_DISP_TASK_PRIO,
  					  (TaskHandle_t* )&Inp_DispTask_Handler);

 /* 密码判断任务 */
	xTaskCreate((TaskFunction_t )sec_check_task,
 					    (const char* )"sec_check_task",
  					  (uint16_t )SEC_CHECK_SIZE,
  					  (void* )NULL,
  					  (UBaseType_t )SEC_CHECK_TASK_PRIO,
  					  (TaskHandle_t* )&Sec_CheckTask_Handler);
	
/* 串口命令处理任务 */
xTaskCreate((TaskFunction_t)uart_cmd_task,
            (const char*)"uart_cmd_task",
            (uint16_t)UART_CMD_STK_SIZE,
            (void*)NULL,
            (UBaseType_t)UART_CMD_TASK_PRIO,
            (TaskHandle_t*)&Uart_Cmd_Task_Handler);
						
	taskEXIT_CRITICAL(); /* 退出临界区 */
	vTaskDelete(StartTask_Handler); /* 删除开始任务 */
}

/**
* @brief LVGL 运行例程
* @param pvParameters : 传入参数(未用到)
* @retval 无
*/
void lv_demo_task(void *pvParameters)
{
		setup_ui(&guider_ui);
		init_label_pointers();
		hidelables();
    events_init(&guider_ui);
		while(1)
		{
				lv_timer_handler(); /* LVGL LVGL计时器 */
				vTaskDelay(5);
		}
}
/**
* @brief 按键获取
* @param pvParameters : 传入参数(未用到)
* @retval 无
*/
void btn_get_task(void *pvParameters)
{
		ButtonEvent_t btn_event;
		while(1)
		{	
				if(xQueueReceive(btn_queue, &btn_event, portMAX_DELAY) == pdTRUE)
        {
					if (xSemaphoreTake(input_lock_mutex, portMAX_DELAY) == pdTRUE) {
                bool is_locked = input_locked;
                xSemaphoreGive(input_lock_mutex);
                
                // 如果锁定，则跳过
                if (is_locked) {
                    continue;
                }
					}
					if (xSemaphoreTake(password_mutex, portMAX_DELAY) == pdTRUE)
          {
						switch(btn_event.btn_id)
            {
								
                case BTN_ID_0:
								case BTN_ID_1:
								case BTN_ID_2:
								case BTN_ID_3:
								case BTN_ID_4:
								case BTN_ID_5:
								case BTN_ID_6:
								case BTN_ID_7:
								case BTN_ID_8:
								case BTN_ID_9:
										if(password_index<PASSWORD_LENGTH)
										{
                    input_password[password_index++] = btn_event.btn_id;
										xQueueSend(display_queue, &btn_event, 0);
										xQueueSend(check_queue, &btn_event, 0);
										}
                    break;
								
                case BTN_ID_OK:
										xQueueSend(check_queue, &btn_event, 0);
                    break;

                case BTN_ID_BACK:
										if(password_index > 0) {
												password_index--;
												input_password[password_index]='\0';	
												xQueueSend(display_queue, &btn_event, 0);
												xQueueSend(check_queue, &btn_event, 0);
										}
                    break;
            }
						xSemaphoreGive(password_mutex);
				}
			}
		}
}

/**
* @brief 输入显示
* @param pvParameters : 传入参数(未用到)
* @retval 无
*/
void inp_disp_task(void *pvParameters)
{

			ButtonEvent_t btn_event;
			uint8_t local_password_index = 0;
			lv_obj_t *label = NULL;
	

			while(1)
			{
					if(xQueueReceive(display_queue, &btn_event, portMAX_DELAY) == pdTRUE)
					{
							if (xSemaphoreTake(password_mutex, portMAX_DELAY) == pdTRUE)
							{
									local_password_index = password_index;
									xSemaphoreGive(password_mutex);
							}
							
							if (xSemaphoreTake(label_mutex, portMAX_DELAY) == pdTRUE)
							{
								switch(btn_event.btn_id)
								{
								
                case BTN_ID_0:
								case BTN_ID_1:
								case BTN_ID_2:
								case BTN_ID_3:
								case BTN_ID_4:
								case BTN_ID_5:
								case BTN_ID_6:
								case BTN_ID_7:
								case BTN_ID_8:
								case BTN_ID_9:
										if (local_password_index > 0 && local_password_index <= PASSWORD_LENGTH)
										{	
											label = pwd_labels[local_password_index-1];
											lv_obj_clear_flag(label, LV_OBJ_FLAG_HIDDEN);
										}
										break;
                case BTN_ID_BACK:
										if (local_password_index >= 0 && local_password_index < 6 )
										{
											label = pwd_labels[local_password_index];
											lv_obj_add_flag(label, LV_OBJ_FLAG_HIDDEN);
                    }
										break;
								}	
								xSemaphoreGive(label_mutex);
				  }
		  }
		}
}

/**
* @brief 密码判断
* @param pvParameters : 传入参数(未用到)
* @retval 无
*/
void sec_check_task(void *pvParameters)
{
			ButtonEvent_t btn_event;
			uint8_t local_password_index = 0;
			char local_input_password[PASSWORD_LENGTH];
	
			while(1)
			{
					if(xQueueReceive(check_queue, &btn_event, portMAX_DELAY) == pdTRUE)
					{
							switch(btn_event.btn_id)
							{
                case BTN_ID_0:
								case BTN_ID_1:
								case BTN_ID_2:
								case BTN_ID_3:
								case BTN_ID_4:
								case BTN_ID_5:
								case BTN_ID_6:
								case BTN_ID_7:
								case BTN_ID_8:
								case BTN_ID_9:
								case BTN_ID_BACK:
                    break;
                case BTN_ID_OK:
										bool already_locked = false;
										if (xSemaphoreTake(input_lock_mutex, portMAX_DELAY) == pdTRUE) {
                        already_locked = input_locked;
                        input_locked = true;
                        xSemaphoreGive(input_lock_mutex);
                    }
										if (xSemaphoreTake(password_mutex, portMAX_DELAY) == pdTRUE)
                    {
                        local_password_index = password_index;
                        memcpy(local_input_password, input_password, PASSWORD_LENGTH);
                        xSemaphoreGive(password_mutex);
                    }
										
										bool password_correct = true;
										if (local_password_index != PASSWORD_LENGTH) //先看长度
										{
                        password_correct = false;
										} 
										else {
                        // 逐个比较
                        for (int i = 0; i < PASSWORD_LENGTH; i++) {
                            if (local_input_password[i] != correct_password[i]) {
                                password_correct = false;
                                break;
                            }
                        }
                    }
										if (password_correct) 
										{
                           unlock_success();
                    }
										else
										{
													unlock_fail();
                    }
										reset_door();
                    break;

              }
				  }
		  }
}

/**
* @brief 串口命令处理
* @param pvParameters : 传入参数(未用到)
* @retval 无
*/
void uart_cmd_task(void *pvParameters)
{
		uint8_t cmd = 0;
    uint8_t new_password[6] = {0};
    uint8_t password_count = 0;
    bool waiting_for_response = false;
    bool receiving_password = false;
    
    while(1)
    {

        // 从串口接收缓冲区读取命令
        if(g_usart_rx_sta & 0x8000)  // 检查接收完成标志
        {

              // 获取第一个字符
              cmd = g_usart_rx_buf[0];
							//printf(">>> Command Received: '%c' (0x%02X), len=%d\r\n", 
              //cmd, cmd, rx_len);
							if(cmd == 0x0D || cmd == 0x0A)
							{
                g_usart_rx_sta = 0;
                continue;
							}
                if(cmd == 'C' || cmd == 'c')
                {
                    for(int i = 0; i < 6; i++)
                    {
                        printf("%c", correct_password[i]);
                    }
                    printf("\r\n");
                    waiting_for_response = true;
                    receiving_password = false;
										password_count = 0;
                }
                else if((cmd == 'Y' || cmd == 'y') && waiting_for_response)
                {
										waiting_for_response = false;
                    receiving_password = true;
                    password_count = 0;
                    memset(new_password, 0, sizeof(new_password));
                }
                else if((cmd == 'N' || cmd == 'n') && waiting_for_response)
                {
                    waiting_for_response = false;
                    receiving_password = false;
										password_count = 0;
                }
                else if(receiving_password)
                {
                    if(cmd >= '0' && cmd <= '9')
                    {
                        if(password_count < 6)
                        {
														new_password[password_count] = cmd;
														password_count++;
														if(password_count == 6)
														{
																if (xSemaphoreTake(password_update_mutex, portMAX_DELAY) == pdTRUE)
																{
//																		printf("Updating password from ");
//																		for(int i = 0; i < 6; i++) printf("%c", correct_password[i]);
//																		printf(" to ");
																			for(int i = 0; i < 6; i++)
																			{
																					correct_password[i] = new_password[i];
//																				printf("%c", correct_password[i]);
																			}
//																		printf("\r\n");
                                
																		printf("S");
																		xSemaphoreGive(password_update_mutex);
																}		
																// 重置
																receiving_password = false;
																password_count = 0;
																memset(new_password, 0, sizeof(new_password));
														}
												}
										}
										else
										{
												//printf("Error: Expected digit 0-9, received '%c'. Resetting.\r\n", cmd);
												receiving_password = false;
												password_count = 0;
										}
								}
                else if(cmd == 'O' || cmd == 'o')
                {
                    unlock_success();
                    reset_door();
                }
                else
                {
                    waiting_for_response = false;
                    receiving_password = false;
										password_count = 0;
                }
            g_usart_rx_sta = 0;
        }     
        vTaskDelay(pdMS_TO_TICKS(10));  
    }
}


