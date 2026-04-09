/*
 * Copyright 2026 NXP
 * SPDX-License-Identifier: MIT
 * The auto-generated can only be used on NXP devices
 */

#include "events_init.h"
#include <stdio.h>
#include "lvgl.h"


#include "FreeRTOS.h"
#include "queue.h"
#include "task.h"
#include "lvgl_demo.h"

extern QueueHandle_t btn_queue;

typedef struct {
    uint8_t btn_id;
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

static void send_btn(uint8_t button_id)
{
    if (btn_queue != NULL) {
        ButtonEvent_t btn_event = {
            .btn_id = button_id,
        };
        BaseType_t xResult = xQueueSend(btn_queue, &btn_event, 0);
    }
}

void events_init(lv_ui *ui)
{
}

static void screen_btn_9_event_handler(lv_event_t *e)
{
	lv_event_code_t code = lv_event_get_code(e);
	switch (code)
	{
	case LV_EVENT_CLICKED:
	{
		//btn9
		send_btn(BTN_ID_9);
	}
		break;
	default:
		break;
	}
}

static void screen_btn_11_event_handler(lv_event_t *e)
{
	lv_event_code_t code = lv_event_get_code(e);
	switch (code)
	{
	case LV_EVENT_CLICKED:
	{
		//btn11
		send_btn(BTN_ID_0);
	}
		break;
	default:
		break;
	}
}

static void screen_btn_12_event_handler(lv_event_t *e)
{
	lv_event_code_t code = lv_event_get_code(e);
	switch (code)
	{
	case LV_EVENT_CLICKED:
	{
		//btn12
		send_btn(BTN_ID_OK);
	}
		break;
	default:
		break;
	}
}

static void screen_btn_8_event_handler(lv_event_t *e)
{
	lv_event_code_t code = lv_event_get_code(e);
	switch (code)
	{
	case LV_EVENT_CLICKED:
	{
		//btn8
		send_btn(BTN_ID_8);
	}
		break;
	default:
		break;
	}
}

static void screen_btn_6_event_handler(lv_event_t *e)
{
	lv_event_code_t code = lv_event_get_code(e);
	switch (code)
	{
	case LV_EVENT_CLICKED:
	{
		//btn6
		send_btn(BTN_ID_6);
	}
		break;
	default:
		break;
	}
}

static void screen_btn_3_event_handler(lv_event_t *e)
{
	lv_event_code_t code = lv_event_get_code(e);
	switch (code)
	{
	case LV_EVENT_CLICKED:
	{
		//btn3
		send_btn(BTN_ID_3);
	}
		break;
	default:
		break;
	}
}

static void screen_btn_5_event_handler(lv_event_t *e)
{
	lv_event_code_t code = lv_event_get_code(e);
	switch (code)
	{
	case LV_EVENT_CLICKED:
	{
		//btn5
		send_btn(BTN_ID_5);
	}
		break;
	default:
		break;
	}
}

static void screen_btn_7_event_handler(lv_event_t *e)
{
	lv_event_code_t code = lv_event_get_code(e);
	switch (code)
	{
	case LV_EVENT_CLICKED:
	{
		//btn7
		send_btn(BTN_ID_7);
	}
		break;
	default:
		break;
	}
}

static void screen_btn_10_event_handler(lv_event_t *e)
{
	lv_event_code_t code = lv_event_get_code(e);
	switch (code)
	{
	case LV_EVENT_CLICKED:
	{
		//btn10
		send_btn(BTN_ID_BACK);
	}
		break;
	default:
		break;
	}
}

static void screen_btn_4_event_handler(lv_event_t *e)
{
	lv_event_code_t code = lv_event_get_code(e);
	switch (code)
	{
	case LV_EVENT_CLICKED:
	{
		//btn4
		send_btn(BTN_ID_4);
	}
		break;
	default:
		break;
	}
}

static void screen_btn_2_event_handler(lv_event_t *e)
{
	lv_event_code_t code = lv_event_get_code(e);
	switch (code)
	{
	case LV_EVENT_CLICKED:
	{
		//btn2
		send_btn(BTN_ID_2);
	}
		break;
	default:
		break;
	}
}

static void screen_btn_1_event_handler(lv_event_t *e)
{
	lv_event_code_t code = lv_event_get_code(e);
	switch (code)
	{
	case LV_EVENT_CLICKED:
	{
		//btn1
		send_btn(BTN_ID_1);
	}
		break;
	default:
		break;
	}
}

void events_init_screen(lv_ui *ui)
{
	lv_obj_add_event_cb(ui->screen_btn_9, screen_btn_9_event_handler, LV_EVENT_ALL, NULL);
	lv_obj_add_event_cb(ui->screen_btn_11, screen_btn_11_event_handler, LV_EVENT_ALL, NULL);
	lv_obj_add_event_cb(ui->screen_btn_12, screen_btn_12_event_handler, LV_EVENT_ALL, NULL);
	lv_obj_add_event_cb(ui->screen_btn_8, screen_btn_8_event_handler, LV_EVENT_ALL, NULL);
	lv_obj_add_event_cb(ui->screen_btn_6, screen_btn_6_event_handler, LV_EVENT_ALL, NULL);
	lv_obj_add_event_cb(ui->screen_btn_3, screen_btn_3_event_handler, LV_EVENT_ALL, NULL);
	lv_obj_add_event_cb(ui->screen_btn_5, screen_btn_5_event_handler, LV_EVENT_ALL, NULL);
	lv_obj_add_event_cb(ui->screen_btn_7, screen_btn_7_event_handler, LV_EVENT_ALL, NULL);
	lv_obj_add_event_cb(ui->screen_btn_10, screen_btn_10_event_handler, LV_EVENT_ALL, NULL);
	lv_obj_add_event_cb(ui->screen_btn_4, screen_btn_4_event_handler, LV_EVENT_ALL, NULL);
	lv_obj_add_event_cb(ui->screen_btn_2, screen_btn_2_event_handler, LV_EVENT_ALL, NULL);
	lv_obj_add_event_cb(ui->screen_btn_1, screen_btn_1_event_handler, LV_EVENT_ALL, NULL);
}
