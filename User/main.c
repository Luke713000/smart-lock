#include "./SYSTEM/sys/sys.h"
#include "./SYSTEM/usart/usart.h"
#include "./SYSTEM/delay/delay.h"
#include "./BSP/LED/led.h"
#include "./BSP/LCD/lcd.h"
#include "./BSP/KEY/key.h"
#include "./BSP/SRAM/sram.h"
#include "./MALLOC/malloc.h"
#include "./BSP/TOUCH/touch.h"
#include "./BSP/BEEP/beep.h"

#include "lvgl_demo.h"
#include "./events_init.h"



int main(void)
{
 HAL_Init(); 
 sys_stm32_clock_init(336, 8, 2, 7);
 delay_init(72);
 usart_init(115200); 
 led_init(); 
 lcd_init(); 
 key_init(); 
 beep_init(); 
 sram_init(); 
 tp_dev.init();
 my_mem_init(SRAMIN);
 my_mem_init(SRAMEX); 
	
 lvgl_demo();
}