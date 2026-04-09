/**
 * @file lv_port_disp_templ.c
 *
 */

 /*Copy this file as "lv_port_disp.c" and set this value to "1" to enable content*/
#if 1

/*********************
 *      INCLUDES
 *********************/
#include "lv_port_disp_template.h"
#include "../../lvgl.h"
#include "./BSP/LCD/lcd.h"

/*********************
 *      DEFINES
 *********************/
#define USE_SRAM 0 /* 使用外部 sram 为 1,否则为 0 */
#ifdef USE_SRAM
#include "./MALLOC/malloc.h"
#endif
#define MY_DISP_HOR_RES (240) /* 屏幕宽度 */
#define MY_DISP_VER_RES (320) /* 屏幕高度 */
/**********************
 *      TYPEDEFS
 **********************/

/**********************
 *  STATIC PROTOTYPES
 **********************/
 //显示设备初始化函数
static void disp_init(void);
//显示设备刷新函数
static void disp_flush(lv_disp_drv_t * disp_drv, const lv_area_t * area, lv_color_t * color_p);


//初始化并注册显示设备
void lv_port_disp_init(void)
{
    /*-------------------------
     * Initialize your display
     * -----------------------*/
    disp_init();

    static lv_disp_draw_buf_t draw_buf_dsc_1;
		
#if USE_SRAM
 /* 设置缓冲区的大小为屏幕的全尺寸大小 */
 void * buf_1 = mymalloc(SRAMEX, 240 * 320);
 /* 初始化显示缓冲区 */
 lv_disp_draw_buf_init(&draw_buf_dsc_1,
buf_1, NULL,
240 * 320);
#else
 /* 设置缓冲区的大小为10行屏幕的大小 */
 static lv_color_t buf_1[240 * 10];

 lv_disp_draw_buf_init(&draw_buf_dsc_1, buf_1, NULL, 240 * 10);
#endif


    /*-----------------------------------
     * Register the display in LVGL
     *----------------------------------*/

    static lv_disp_drv_t disp_drv;                         /*Descriptor of a display driver*/
    lv_disp_drv_init(&disp_drv);                    /*Basic initialization*/

    /*Set up the functions to access to your display*/

    /*Set the resolution of the display*/
    disp_drv.hor_res = lcddev.width;
    disp_drv.ver_res = lcddev.height;

    /*Used to copy the buffer's content to the display*/
    disp_drv.flush_cb = disp_flush;

    /*Set a display buffer*/
    disp_drv.draw_buf = &draw_buf_dsc_1;

    /*Required for Example 3)*/
    //disp_drv.full_refresh = 1

    /* Fill a memory array with a color if you have GPU.
     * Note that, in lv_conf.h you can enable GPUs that has built-in support in LVGL.
     * But if you have a different GPU you can use with this callback.*/
    //disp_drv.gpu_fill_cb = gpu_fill;

    /*Finally register the driver*/
    lv_disp_drv_register(&disp_drv);
}


/*初始化显示设备和必要的外围设备.*/
static void disp_init(void)
{
	lcd_init(); /* 初始化 LCD */
  lcd_display_dir(0); /* 设置横屏 */
}

/*Flush the content of the internal buffer the specific area on the display
 *You can use DMA or any hardware acceleration to do this operation in the background but
 *'lv_disp_flush_ready()' has to be called when finished.*/
static void disp_flush(lv_disp_drv_t * disp_drv, const lv_area_t * area, lv_color_t * color_p)
{
    /* LCD 驱动函数,在指定区域填充指定颜色块 */
 lcd_color_fill(area->x1,area->y1,area->x2,area->y2,(uint16_t*)color_p);
 /* 通知图形库已经刷新完毕 */
 lv_disp_flush_ready(disp_drv);
}
#else /*Enable this file at the top*/

/*This dummy typedef exists purely to silence -Wpedantic.*/
typedef int keep_pedantic_happy;
#endif
