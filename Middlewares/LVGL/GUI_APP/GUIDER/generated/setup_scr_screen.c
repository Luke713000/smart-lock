/*
 * Copyright 2026 NXP
 * SPDX-License-Identifier: MIT
 * The auto-generated can only be used on NXP devices
 */

#include "lvgl.h"
#include <stdio.h>
#include "gui_guider.h"
#include "events_init.h"
#include "custom.h"


void setup_scr_screen(lv_ui *ui){

	//Write codes screen
	ui->screen = lv_obj_create(NULL);
	lv_obj_set_scrollbar_mode(ui->screen, LV_SCROLLBAR_MODE_OFF);

	//Write style state: LV_STATE_DEFAULT for style_screen_main_main_default
	static lv_style_t style_screen_main_main_default;
	if (style_screen_main_main_default.prop_cnt > 1)
		lv_style_reset(&style_screen_main_main_default);
	else
		lv_style_init(&style_screen_main_main_default);
	lv_style_set_bg_color(&style_screen_main_main_default, lv_color_make(0xff, 0xff, 0xff));
	lv_style_set_bg_opa(&style_screen_main_main_default, 0);
	lv_obj_add_style(ui->screen, &style_screen_main_main_default, LV_PART_MAIN|LV_STATE_DEFAULT);

	//Write codes screen_cont_1
	ui->screen_cont_1 = lv_obj_create(ui->screen);
	lv_obj_set_pos(ui->screen_cont_1, 0, 0);
	lv_obj_set_size(ui->screen_cont_1, 240, 320);
	lv_obj_set_scrollbar_mode(ui->screen_cont_1, LV_SCROLLBAR_MODE_OFF);

	//Write style state: LV_STATE_DEFAULT for style_screen_cont_1_main_main_default
	static lv_style_t style_screen_cont_1_main_main_default;
	if (style_screen_cont_1_main_main_default.prop_cnt > 1)
		lv_style_reset(&style_screen_cont_1_main_main_default);
	else
		lv_style_init(&style_screen_cont_1_main_main_default);
	lv_style_set_radius(&style_screen_cont_1_main_main_default, 0);
	lv_style_set_bg_color(&style_screen_cont_1_main_main_default, lv_color_make(0x00, 0x00, 0x00));
	lv_style_set_bg_grad_color(&style_screen_cont_1_main_main_default, lv_color_make(0x21, 0x95, 0xf6));
	lv_style_set_bg_grad_dir(&style_screen_cont_1_main_main_default, LV_GRAD_DIR_NONE);
	lv_style_set_bg_opa(&style_screen_cont_1_main_main_default, 255);
	lv_style_set_border_color(&style_screen_cont_1_main_main_default, lv_color_make(0x21, 0x95, 0xf6));
	lv_style_set_border_width(&style_screen_cont_1_main_main_default, 0);
	lv_style_set_border_opa(&style_screen_cont_1_main_main_default, 255);
	lv_style_set_pad_left(&style_screen_cont_1_main_main_default, 0);
	lv_style_set_pad_right(&style_screen_cont_1_main_main_default, 0);
	lv_style_set_pad_top(&style_screen_cont_1_main_main_default, 0);
	lv_style_set_pad_bottom(&style_screen_cont_1_main_main_default, 0);
	lv_obj_add_style(ui->screen_cont_1, &style_screen_cont_1_main_main_default, LV_PART_MAIN|LV_STATE_DEFAULT);

	//Write codes screen_label_6
	ui->screen_label_6 = lv_label_create(ui->screen);
	lv_obj_set_pos(ui->screen_label_6, 192, 25);
	lv_obj_set_size(ui->screen_label_6, 15, 15);
	lv_obj_set_scrollbar_mode(ui->screen_label_6, LV_SCROLLBAR_MODE_OFF);
	lv_label_set_text(ui->screen_label_6, "*");
	lv_label_set_long_mode(ui->screen_label_6, LV_LABEL_LONG_WRAP);

	//Write style state: LV_STATE_DEFAULT for style_screen_label_6_main_main_default
	static lv_style_t style_screen_label_6_main_main_default;
	if (style_screen_label_6_main_main_default.prop_cnt > 1)
		lv_style_reset(&style_screen_label_6_main_main_default);
	else
		lv_style_init(&style_screen_label_6_main_main_default);
	lv_style_set_radius(&style_screen_label_6_main_main_default, 0);
	lv_style_set_bg_color(&style_screen_label_6_main_main_default, lv_color_make(0x21, 0x95, 0xf6));
	lv_style_set_bg_grad_color(&style_screen_label_6_main_main_default, lv_color_make(0x21, 0x95, 0xf6));
	lv_style_set_bg_grad_dir(&style_screen_label_6_main_main_default, LV_GRAD_DIR_NONE);
	lv_style_set_bg_opa(&style_screen_label_6_main_main_default, 0);
	lv_style_set_text_color(&style_screen_label_6_main_main_default, lv_color_make(0xff, 0xff, 0xff));
	lv_style_set_text_font(&style_screen_label_6_main_main_default, &lv_font_simsun_20);
	lv_style_set_text_letter_space(&style_screen_label_6_main_main_default, 2);
	lv_style_set_text_line_space(&style_screen_label_6_main_main_default, 0);
	lv_style_set_text_align(&style_screen_label_6_main_main_default, LV_TEXT_ALIGN_CENTER);
	lv_style_set_pad_left(&style_screen_label_6_main_main_default, 0);
	lv_style_set_pad_right(&style_screen_label_6_main_main_default, 0);
	lv_style_set_pad_top(&style_screen_label_6_main_main_default, 0);
	lv_style_set_pad_bottom(&style_screen_label_6_main_main_default, 0);
	lv_obj_add_style(ui->screen_label_6, &style_screen_label_6_main_main_default, LV_PART_MAIN|LV_STATE_DEFAULT);

	//Write codes screen_label_5
	ui->screen_label_5 = lv_label_create(ui->screen);
	lv_obj_set_pos(ui->screen_label_5, 161, 25);
	lv_obj_set_size(ui->screen_label_5, 15, 15);
	lv_obj_set_scrollbar_mode(ui->screen_label_5, LV_SCROLLBAR_MODE_OFF);
	lv_label_set_text(ui->screen_label_5, "*");
	lv_label_set_long_mode(ui->screen_label_5, LV_LABEL_LONG_WRAP);

	//Write style state: LV_STATE_DEFAULT for style_screen_label_5_main_main_default
	static lv_style_t style_screen_label_5_main_main_default;
	if (style_screen_label_5_main_main_default.prop_cnt > 1)
		lv_style_reset(&style_screen_label_5_main_main_default);
	else
		lv_style_init(&style_screen_label_5_main_main_default);
	lv_style_set_radius(&style_screen_label_5_main_main_default, 0);
	lv_style_set_bg_color(&style_screen_label_5_main_main_default, lv_color_make(0x21, 0x95, 0xf6));
	lv_style_set_bg_grad_color(&style_screen_label_5_main_main_default, lv_color_make(0x21, 0x95, 0xf6));
	lv_style_set_bg_grad_dir(&style_screen_label_5_main_main_default, LV_GRAD_DIR_NONE);
	lv_style_set_bg_opa(&style_screen_label_5_main_main_default, 0);
	lv_style_set_text_color(&style_screen_label_5_main_main_default, lv_color_make(0xff, 0xff, 0xff));
	lv_style_set_text_font(&style_screen_label_5_main_main_default, &lv_font_simsun_20);
	lv_style_set_text_letter_space(&style_screen_label_5_main_main_default, 2);
	lv_style_set_text_line_space(&style_screen_label_5_main_main_default, 0);
	lv_style_set_text_align(&style_screen_label_5_main_main_default, LV_TEXT_ALIGN_CENTER);
	lv_style_set_pad_left(&style_screen_label_5_main_main_default, 0);
	lv_style_set_pad_right(&style_screen_label_5_main_main_default, 0);
	lv_style_set_pad_top(&style_screen_label_5_main_main_default, 0);
	lv_style_set_pad_bottom(&style_screen_label_5_main_main_default, 0);
	lv_obj_add_style(ui->screen_label_5, &style_screen_label_5_main_main_default, LV_PART_MAIN|LV_STATE_DEFAULT);

	//Write codes screen_label_4
	ui->screen_label_4 = lv_label_create(ui->screen);
	lv_obj_set_pos(ui->screen_label_4, 130, 25);
	lv_obj_set_size(ui->screen_label_4, 15, 15);
	lv_obj_set_scrollbar_mode(ui->screen_label_4, LV_SCROLLBAR_MODE_OFF);
	lv_label_set_text(ui->screen_label_4, "*");
	lv_label_set_long_mode(ui->screen_label_4, LV_LABEL_LONG_WRAP);

	//Write style state: LV_STATE_DEFAULT for style_screen_label_4_main_main_default
	static lv_style_t style_screen_label_4_main_main_default;
	if (style_screen_label_4_main_main_default.prop_cnt > 1)
		lv_style_reset(&style_screen_label_4_main_main_default);
	else
		lv_style_init(&style_screen_label_4_main_main_default);
	lv_style_set_radius(&style_screen_label_4_main_main_default, 0);
	lv_style_set_bg_color(&style_screen_label_4_main_main_default, lv_color_make(0x21, 0x95, 0xf6));
	lv_style_set_bg_grad_color(&style_screen_label_4_main_main_default, lv_color_make(0x21, 0x95, 0xf6));
	lv_style_set_bg_grad_dir(&style_screen_label_4_main_main_default, LV_GRAD_DIR_NONE);
	lv_style_set_bg_opa(&style_screen_label_4_main_main_default, 0);
	lv_style_set_text_color(&style_screen_label_4_main_main_default, lv_color_make(0xff, 0xff, 0xff));
	lv_style_set_text_font(&style_screen_label_4_main_main_default, &lv_font_simsun_20);
	lv_style_set_text_letter_space(&style_screen_label_4_main_main_default, 2);
	lv_style_set_text_line_space(&style_screen_label_4_main_main_default, 0);
	lv_style_set_text_align(&style_screen_label_4_main_main_default, LV_TEXT_ALIGN_CENTER);
	lv_style_set_pad_left(&style_screen_label_4_main_main_default, 0);
	lv_style_set_pad_right(&style_screen_label_4_main_main_default, 0);
	lv_style_set_pad_top(&style_screen_label_4_main_main_default, 0);
	lv_style_set_pad_bottom(&style_screen_label_4_main_main_default, 0);
	lv_obj_add_style(ui->screen_label_4, &style_screen_label_4_main_main_default, LV_PART_MAIN|LV_STATE_DEFAULT);

	//Write codes screen_label_3
	ui->screen_label_3 = lv_label_create(ui->screen);
	lv_obj_set_pos(ui->screen_label_3, 99, 25);
	lv_obj_set_size(ui->screen_label_3, 15, 15);
	lv_obj_set_scrollbar_mode(ui->screen_label_3, LV_SCROLLBAR_MODE_OFF);
	lv_label_set_text(ui->screen_label_3, "*");
	lv_label_set_long_mode(ui->screen_label_3, LV_LABEL_LONG_WRAP);

	//Write style state: LV_STATE_DEFAULT for style_screen_label_3_main_main_default
	static lv_style_t style_screen_label_3_main_main_default;
	if (style_screen_label_3_main_main_default.prop_cnt > 1)
		lv_style_reset(&style_screen_label_3_main_main_default);
	else
		lv_style_init(&style_screen_label_3_main_main_default);
	lv_style_set_radius(&style_screen_label_3_main_main_default, 0);
	lv_style_set_bg_color(&style_screen_label_3_main_main_default, lv_color_make(0x21, 0x95, 0xf6));
	lv_style_set_bg_grad_color(&style_screen_label_3_main_main_default, lv_color_make(0x21, 0x95, 0xf6));
	lv_style_set_bg_grad_dir(&style_screen_label_3_main_main_default, LV_GRAD_DIR_NONE);
	lv_style_set_bg_opa(&style_screen_label_3_main_main_default, 0);
	lv_style_set_text_color(&style_screen_label_3_main_main_default, lv_color_make(0xff, 0xff, 0xff));
	lv_style_set_text_font(&style_screen_label_3_main_main_default, &lv_font_simsun_20);
	lv_style_set_text_letter_space(&style_screen_label_3_main_main_default, 2);
	lv_style_set_text_line_space(&style_screen_label_3_main_main_default, 0);
	lv_style_set_text_align(&style_screen_label_3_main_main_default, LV_TEXT_ALIGN_CENTER);
	lv_style_set_pad_left(&style_screen_label_3_main_main_default, 0);
	lv_style_set_pad_right(&style_screen_label_3_main_main_default, 0);
	lv_style_set_pad_top(&style_screen_label_3_main_main_default, 0);
	lv_style_set_pad_bottom(&style_screen_label_3_main_main_default, 0);
	lv_obj_add_style(ui->screen_label_3, &style_screen_label_3_main_main_default, LV_PART_MAIN|LV_STATE_DEFAULT);

	//Write codes screen_label_2
	ui->screen_label_2 = lv_label_create(ui->screen);
	lv_obj_set_pos(ui->screen_label_2, 69, 25);
	lv_obj_set_size(ui->screen_label_2, 15, 15);
	lv_obj_set_scrollbar_mode(ui->screen_label_2, LV_SCROLLBAR_MODE_OFF);
	lv_label_set_text(ui->screen_label_2, "*");
	lv_label_set_long_mode(ui->screen_label_2, LV_LABEL_LONG_WRAP);

	//Write style state: LV_STATE_DEFAULT for style_screen_label_2_main_main_default
	static lv_style_t style_screen_label_2_main_main_default;
	if (style_screen_label_2_main_main_default.prop_cnt > 1)
		lv_style_reset(&style_screen_label_2_main_main_default);
	else
		lv_style_init(&style_screen_label_2_main_main_default);
	lv_style_set_radius(&style_screen_label_2_main_main_default, 0);
	lv_style_set_bg_color(&style_screen_label_2_main_main_default, lv_color_make(0x21, 0x95, 0xf6));
	lv_style_set_bg_grad_color(&style_screen_label_2_main_main_default, lv_color_make(0x21, 0x95, 0xf6));
	lv_style_set_bg_grad_dir(&style_screen_label_2_main_main_default, LV_GRAD_DIR_NONE);
	lv_style_set_bg_opa(&style_screen_label_2_main_main_default, 0);
	lv_style_set_text_color(&style_screen_label_2_main_main_default, lv_color_make(0xff, 0xff, 0xff));
	lv_style_set_text_font(&style_screen_label_2_main_main_default, &lv_font_simsun_20);
	lv_style_set_text_letter_space(&style_screen_label_2_main_main_default, 2);
	lv_style_set_text_line_space(&style_screen_label_2_main_main_default, 0);
	lv_style_set_text_align(&style_screen_label_2_main_main_default, LV_TEXT_ALIGN_CENTER);
	lv_style_set_pad_left(&style_screen_label_2_main_main_default, 0);
	lv_style_set_pad_right(&style_screen_label_2_main_main_default, 0);
	lv_style_set_pad_top(&style_screen_label_2_main_main_default, 0);
	lv_style_set_pad_bottom(&style_screen_label_2_main_main_default, 0);
	lv_obj_add_style(ui->screen_label_2, &style_screen_label_2_main_main_default, LV_PART_MAIN|LV_STATE_DEFAULT);

	//Write codes screen_label_1
	ui->screen_label_1 = lv_label_create(ui->screen);
	lv_obj_set_pos(ui->screen_label_1, 38, 25);
	lv_obj_set_size(ui->screen_label_1, 15, 15);
	lv_obj_set_scrollbar_mode(ui->screen_label_1, LV_SCROLLBAR_MODE_OFF);
	lv_label_set_text(ui->screen_label_1, "*");
	lv_label_set_long_mode(ui->screen_label_1, LV_LABEL_LONG_WRAP);

	//Write style state: LV_STATE_DEFAULT for style_screen_label_1_main_main_default
	static lv_style_t style_screen_label_1_main_main_default;
	if (style_screen_label_1_main_main_default.prop_cnt > 1)
		lv_style_reset(&style_screen_label_1_main_main_default);
	else
		lv_style_init(&style_screen_label_1_main_main_default);
	lv_style_set_radius(&style_screen_label_1_main_main_default, 0);
	lv_style_set_bg_color(&style_screen_label_1_main_main_default, lv_color_make(0x21, 0x95, 0xf6));
	lv_style_set_bg_grad_color(&style_screen_label_1_main_main_default, lv_color_make(0x21, 0x95, 0xf6));
	lv_style_set_bg_grad_dir(&style_screen_label_1_main_main_default, LV_GRAD_DIR_NONE);
	lv_style_set_bg_opa(&style_screen_label_1_main_main_default, 0);
	lv_style_set_text_color(&style_screen_label_1_main_main_default, lv_color_make(0xff, 0xff, 0xff));
	lv_style_set_text_font(&style_screen_label_1_main_main_default, &lv_font_simsun_20);
	lv_style_set_text_letter_space(&style_screen_label_1_main_main_default, 2);
	lv_style_set_text_line_space(&style_screen_label_1_main_main_default, 0);
	lv_style_set_text_align(&style_screen_label_1_main_main_default, LV_TEXT_ALIGN_CENTER);
	lv_style_set_pad_left(&style_screen_label_1_main_main_default, 0);
	lv_style_set_pad_right(&style_screen_label_1_main_main_default, 0);
	lv_style_set_pad_top(&style_screen_label_1_main_main_default, 0);
	lv_style_set_pad_bottom(&style_screen_label_1_main_main_default, 0);
	lv_obj_add_style(ui->screen_label_1, &style_screen_label_1_main_main_default, LV_PART_MAIN|LV_STATE_DEFAULT);

	//Write codes screen_btn_9
	ui->screen_btn_9 = lv_btn_create(ui->screen);
	lv_obj_set_pos(ui->screen_btn_9, 155, 180);
	lv_obj_set_size(ui->screen_btn_9, 60, 50);
	lv_obj_set_scrollbar_mode(ui->screen_btn_9, LV_SCROLLBAR_MODE_OFF);

	//Write style state: LV_STATE_DEFAULT for style_screen_btn_9_main_main_default
	static lv_style_t style_screen_btn_9_main_main_default;
	if (style_screen_btn_9_main_main_default.prop_cnt > 1)
		lv_style_reset(&style_screen_btn_9_main_main_default);
	else
		lv_style_init(&style_screen_btn_9_main_main_default);
	lv_style_set_radius(&style_screen_btn_9_main_main_default, 5);
	lv_style_set_bg_color(&style_screen_btn_9_main_main_default, lv_color_make(0x00, 0x00, 0x00));
	lv_style_set_bg_grad_color(&style_screen_btn_9_main_main_default, lv_color_make(0x21, 0x95, 0xf6));
	lv_style_set_bg_grad_dir(&style_screen_btn_9_main_main_default, LV_GRAD_DIR_NONE);
	lv_style_set_bg_opa(&style_screen_btn_9_main_main_default, 255);
	lv_style_set_border_color(&style_screen_btn_9_main_main_default, lv_color_make(0x00, 0x00, 0x00));
	lv_style_set_border_width(&style_screen_btn_9_main_main_default, 0);
	lv_style_set_border_opa(&style_screen_btn_9_main_main_default, 255);
	lv_style_set_text_color(&style_screen_btn_9_main_main_default, lv_color_make(0xff, 0xff, 0xff));
	lv_style_set_text_font(&style_screen_btn_9_main_main_default, &lv_font_simsun_16);
	lv_style_set_text_align(&style_screen_btn_9_main_main_default, LV_TEXT_ALIGN_CENTER);
	lv_obj_add_style(ui->screen_btn_9, &style_screen_btn_9_main_main_default, LV_PART_MAIN|LV_STATE_DEFAULT);
	ui->screen_btn_9_label = lv_label_create(ui->screen_btn_9);
	lv_label_set_text(ui->screen_btn_9_label, "9");
	lv_obj_set_style_pad_all(ui->screen_btn_9, 0, LV_STATE_DEFAULT);
	lv_obj_align(ui->screen_btn_9_label, LV_ALIGN_CENTER, 0, 0);

	//Write codes screen_btn_11
	ui->screen_btn_11 = lv_btn_create(ui->screen);
	lv_obj_set_pos(ui->screen_btn_11, 90, 235);
	lv_obj_set_size(ui->screen_btn_11, 60, 50);
	lv_obj_set_scrollbar_mode(ui->screen_btn_11, LV_SCROLLBAR_MODE_OFF);

	//Write style state: LV_STATE_DEFAULT for style_screen_btn_11_main_main_default
	static lv_style_t style_screen_btn_11_main_main_default;
	if (style_screen_btn_11_main_main_default.prop_cnt > 1)
		lv_style_reset(&style_screen_btn_11_main_main_default);
	else
		lv_style_init(&style_screen_btn_11_main_main_default);
	lv_style_set_radius(&style_screen_btn_11_main_main_default, 5);
	lv_style_set_bg_color(&style_screen_btn_11_main_main_default, lv_color_make(0x00, 0x00, 0x00));
	lv_style_set_bg_grad_color(&style_screen_btn_11_main_main_default, lv_color_make(0x21, 0x95, 0xf6));
	lv_style_set_bg_grad_dir(&style_screen_btn_11_main_main_default, LV_GRAD_DIR_NONE);
	lv_style_set_bg_opa(&style_screen_btn_11_main_main_default, 255);
	lv_style_set_border_color(&style_screen_btn_11_main_main_default, lv_color_make(0x00, 0x00, 0x00));
	lv_style_set_border_width(&style_screen_btn_11_main_main_default, 0);
	lv_style_set_border_opa(&style_screen_btn_11_main_main_default, 255);
	lv_style_set_text_color(&style_screen_btn_11_main_main_default, lv_color_make(0xff, 0xff, 0xff));
	lv_style_set_text_font(&style_screen_btn_11_main_main_default, &lv_font_simsun_16);
	lv_style_set_text_align(&style_screen_btn_11_main_main_default, LV_TEXT_ALIGN_CENTER);
	lv_obj_add_style(ui->screen_btn_11, &style_screen_btn_11_main_main_default, LV_PART_MAIN|LV_STATE_DEFAULT);
	ui->screen_btn_11_label = lv_label_create(ui->screen_btn_11);
	lv_label_set_text(ui->screen_btn_11_label, "0");
	lv_obj_set_style_pad_all(ui->screen_btn_11, 0, LV_STATE_DEFAULT);
	lv_obj_align(ui->screen_btn_11_label, LV_ALIGN_CENTER, 0, 0);

	//Write codes screen_btn_12
	ui->screen_btn_12 = lv_btn_create(ui->screen);
	lv_obj_set_pos(ui->screen_btn_12, 155, 235);
	lv_obj_set_size(ui->screen_btn_12, 60, 50);
	lv_obj_set_scrollbar_mode(ui->screen_btn_12, LV_SCROLLBAR_MODE_OFF);

	//Write style state: LV_STATE_DEFAULT for style_screen_btn_12_main_main_default
	static lv_style_t style_screen_btn_12_main_main_default;
	if (style_screen_btn_12_main_main_default.prop_cnt > 1)
		lv_style_reset(&style_screen_btn_12_main_main_default);
	else
		lv_style_init(&style_screen_btn_12_main_main_default);
	lv_style_set_radius(&style_screen_btn_12_main_main_default, 5);
	lv_style_set_bg_color(&style_screen_btn_12_main_main_default, lv_color_make(0x00, 0x00, 0x00));
	lv_style_set_bg_grad_color(&style_screen_btn_12_main_main_default, lv_color_make(0x21, 0x95, 0xf6));
	lv_style_set_bg_grad_dir(&style_screen_btn_12_main_main_default, LV_GRAD_DIR_NONE);
	lv_style_set_bg_opa(&style_screen_btn_12_main_main_default, 255);
	lv_style_set_border_color(&style_screen_btn_12_main_main_default, lv_color_make(0x00, 0x00, 0x00));
	lv_style_set_border_width(&style_screen_btn_12_main_main_default, 0);
	lv_style_set_border_opa(&style_screen_btn_12_main_main_default, 255);
	lv_style_set_text_color(&style_screen_btn_12_main_main_default, lv_color_make(0xff, 0xff, 0xff));
	lv_style_set_text_font(&style_screen_btn_12_main_main_default, &lv_font_simsun_16);
	lv_style_set_text_align(&style_screen_btn_12_main_main_default, LV_TEXT_ALIGN_CENTER);
	lv_obj_add_style(ui->screen_btn_12, &style_screen_btn_12_main_main_default, LV_PART_MAIN|LV_STATE_DEFAULT);
	ui->screen_btn_12_label = lv_label_create(ui->screen_btn_12);
	lv_label_set_text(ui->screen_btn_12_label, "OK");
	lv_obj_set_style_pad_all(ui->screen_btn_12, 0, LV_STATE_DEFAULT);
	lv_obj_align(ui->screen_btn_12_label, LV_ALIGN_CENTER, 0, 0);

	//Write codes screen_btn_8
	ui->screen_btn_8 = lv_btn_create(ui->screen);
	lv_obj_set_pos(ui->screen_btn_8, 90, 180);
	lv_obj_set_size(ui->screen_btn_8, 60, 50);
	lv_obj_set_scrollbar_mode(ui->screen_btn_8, LV_SCROLLBAR_MODE_OFF);

	//Write style state: LV_STATE_DEFAULT for style_screen_btn_8_main_main_default
	static lv_style_t style_screen_btn_8_main_main_default;
	if (style_screen_btn_8_main_main_default.prop_cnt > 1)
		lv_style_reset(&style_screen_btn_8_main_main_default);
	else
		lv_style_init(&style_screen_btn_8_main_main_default);
	lv_style_set_radius(&style_screen_btn_8_main_main_default, 5);
	lv_style_set_bg_color(&style_screen_btn_8_main_main_default, lv_color_make(0x00, 0x00, 0x00));
	lv_style_set_bg_grad_color(&style_screen_btn_8_main_main_default, lv_color_make(0x21, 0x95, 0xf6));
	lv_style_set_bg_grad_dir(&style_screen_btn_8_main_main_default, LV_GRAD_DIR_NONE);
	lv_style_set_bg_opa(&style_screen_btn_8_main_main_default, 255);
	lv_style_set_border_color(&style_screen_btn_8_main_main_default, lv_color_make(0x00, 0x00, 0x00));
	lv_style_set_border_width(&style_screen_btn_8_main_main_default, 0);
	lv_style_set_border_opa(&style_screen_btn_8_main_main_default, 255);
	lv_style_set_text_color(&style_screen_btn_8_main_main_default, lv_color_make(0xff, 0xff, 0xff));
	lv_style_set_text_font(&style_screen_btn_8_main_main_default, &lv_font_simsun_16);
	lv_style_set_text_align(&style_screen_btn_8_main_main_default, LV_TEXT_ALIGN_CENTER);
	lv_obj_add_style(ui->screen_btn_8, &style_screen_btn_8_main_main_default, LV_PART_MAIN|LV_STATE_DEFAULT);
	ui->screen_btn_8_label = lv_label_create(ui->screen_btn_8);
	lv_label_set_text(ui->screen_btn_8_label, "8");
	lv_obj_set_style_pad_all(ui->screen_btn_8, 0, LV_STATE_DEFAULT);
	lv_obj_align(ui->screen_btn_8_label, LV_ALIGN_CENTER, 0, 0);

	//Write codes screen_btn_6
	ui->screen_btn_6 = lv_btn_create(ui->screen);
	lv_obj_set_pos(ui->screen_btn_6, 155, 125);
	lv_obj_set_size(ui->screen_btn_6, 60, 50);
	lv_obj_set_scrollbar_mode(ui->screen_btn_6, LV_SCROLLBAR_MODE_OFF);

	//Write style state: LV_STATE_DEFAULT for style_screen_btn_6_main_main_default
	static lv_style_t style_screen_btn_6_main_main_default;
	if (style_screen_btn_6_main_main_default.prop_cnt > 1)
		lv_style_reset(&style_screen_btn_6_main_main_default);
	else
		lv_style_init(&style_screen_btn_6_main_main_default);
	lv_style_set_radius(&style_screen_btn_6_main_main_default, 5);
	lv_style_set_bg_color(&style_screen_btn_6_main_main_default, lv_color_make(0x00, 0x00, 0x00));
	lv_style_set_bg_grad_color(&style_screen_btn_6_main_main_default, lv_color_make(0x21, 0x95, 0xf6));
	lv_style_set_bg_grad_dir(&style_screen_btn_6_main_main_default, LV_GRAD_DIR_NONE);
	lv_style_set_bg_opa(&style_screen_btn_6_main_main_default, 255);
	lv_style_set_border_color(&style_screen_btn_6_main_main_default, lv_color_make(0x00, 0x00, 0x00));
	lv_style_set_border_width(&style_screen_btn_6_main_main_default, 0);
	lv_style_set_border_opa(&style_screen_btn_6_main_main_default, 255);
	lv_style_set_text_color(&style_screen_btn_6_main_main_default, lv_color_make(0xff, 0xff, 0xff));
	lv_style_set_text_font(&style_screen_btn_6_main_main_default, &lv_font_simsun_16);
	lv_style_set_text_align(&style_screen_btn_6_main_main_default, LV_TEXT_ALIGN_CENTER);
	lv_obj_add_style(ui->screen_btn_6, &style_screen_btn_6_main_main_default, LV_PART_MAIN|LV_STATE_DEFAULT);
	ui->screen_btn_6_label = lv_label_create(ui->screen_btn_6);
	lv_label_set_text(ui->screen_btn_6_label, "6");
	lv_obj_set_style_pad_all(ui->screen_btn_6, 0, LV_STATE_DEFAULT);
	lv_obj_align(ui->screen_btn_6_label, LV_ALIGN_CENTER, 0, 0);

	//Write codes screen_btn_3
	ui->screen_btn_3 = lv_btn_create(ui->screen);
	lv_obj_set_pos(ui->screen_btn_3, 155, 70);
	lv_obj_set_size(ui->screen_btn_3, 60, 50);
	lv_obj_set_scrollbar_mode(ui->screen_btn_3, LV_SCROLLBAR_MODE_OFF);

	//Write style state: LV_STATE_DEFAULT for style_screen_btn_3_main_main_default
	static lv_style_t style_screen_btn_3_main_main_default;
	if (style_screen_btn_3_main_main_default.prop_cnt > 1)
		lv_style_reset(&style_screen_btn_3_main_main_default);
	else
		lv_style_init(&style_screen_btn_3_main_main_default);
	lv_style_set_radius(&style_screen_btn_3_main_main_default, 5);
	lv_style_set_bg_color(&style_screen_btn_3_main_main_default, lv_color_make(0x00, 0x00, 0x00));
	lv_style_set_bg_grad_color(&style_screen_btn_3_main_main_default, lv_color_make(0x21, 0x95, 0xf6));
	lv_style_set_bg_grad_dir(&style_screen_btn_3_main_main_default, LV_GRAD_DIR_NONE);
	lv_style_set_bg_opa(&style_screen_btn_3_main_main_default, 255);
	lv_style_set_border_color(&style_screen_btn_3_main_main_default, lv_color_make(0x00, 0x00, 0x00));
	lv_style_set_border_width(&style_screen_btn_3_main_main_default, 0);
	lv_style_set_border_opa(&style_screen_btn_3_main_main_default, 255);
	lv_style_set_text_color(&style_screen_btn_3_main_main_default, lv_color_make(0xff, 0xff, 0xff));
	lv_style_set_text_font(&style_screen_btn_3_main_main_default, &lv_font_simsun_16);
	lv_style_set_text_align(&style_screen_btn_3_main_main_default, LV_TEXT_ALIGN_CENTER);
	lv_obj_add_style(ui->screen_btn_3, &style_screen_btn_3_main_main_default, LV_PART_MAIN|LV_STATE_DEFAULT);
	ui->screen_btn_3_label = lv_label_create(ui->screen_btn_3);
	lv_label_set_text(ui->screen_btn_3_label, "3");
	lv_obj_set_style_pad_all(ui->screen_btn_3, 0, LV_STATE_DEFAULT);
	lv_obj_align(ui->screen_btn_3_label, LV_ALIGN_CENTER, 0, 0);

	//Write codes screen_btn_5
	ui->screen_btn_5 = lv_btn_create(ui->screen);
	lv_obj_set_pos(ui->screen_btn_5, 90, 125);
	lv_obj_set_size(ui->screen_btn_5, 60, 50);
	lv_obj_set_scrollbar_mode(ui->screen_btn_5, LV_SCROLLBAR_MODE_OFF);

	//Write style state: LV_STATE_DEFAULT for style_screen_btn_5_main_main_default
	static lv_style_t style_screen_btn_5_main_main_default;
	if (style_screen_btn_5_main_main_default.prop_cnt > 1)
		lv_style_reset(&style_screen_btn_5_main_main_default);
	else
		lv_style_init(&style_screen_btn_5_main_main_default);
	lv_style_set_radius(&style_screen_btn_5_main_main_default, 5);
	lv_style_set_bg_color(&style_screen_btn_5_main_main_default, lv_color_make(0x00, 0x00, 0x00));
	lv_style_set_bg_grad_color(&style_screen_btn_5_main_main_default, lv_color_make(0x21, 0x95, 0xf6));
	lv_style_set_bg_grad_dir(&style_screen_btn_5_main_main_default, LV_GRAD_DIR_NONE);
	lv_style_set_bg_opa(&style_screen_btn_5_main_main_default, 255);
	lv_style_set_border_color(&style_screen_btn_5_main_main_default, lv_color_make(0x00, 0x00, 0x00));
	lv_style_set_border_width(&style_screen_btn_5_main_main_default, 0);
	lv_style_set_border_opa(&style_screen_btn_5_main_main_default, 255);
	lv_style_set_text_color(&style_screen_btn_5_main_main_default, lv_color_make(0xff, 0xff, 0xff));
	lv_style_set_text_font(&style_screen_btn_5_main_main_default, &lv_font_simsun_16);
	lv_style_set_text_align(&style_screen_btn_5_main_main_default, LV_TEXT_ALIGN_CENTER);
	lv_obj_add_style(ui->screen_btn_5, &style_screen_btn_5_main_main_default, LV_PART_MAIN|LV_STATE_DEFAULT);
	ui->screen_btn_5_label = lv_label_create(ui->screen_btn_5);
	lv_label_set_text(ui->screen_btn_5_label, "5");
	lv_obj_set_style_pad_all(ui->screen_btn_5, 0, LV_STATE_DEFAULT);
	lv_obj_align(ui->screen_btn_5_label, LV_ALIGN_CENTER, 0, 0);

	//Write codes screen_btn_7
	ui->screen_btn_7 = lv_btn_create(ui->screen);
	lv_obj_set_pos(ui->screen_btn_7, 25, 180);
	lv_obj_set_size(ui->screen_btn_7, 60, 50);
	lv_obj_set_scrollbar_mode(ui->screen_btn_7, LV_SCROLLBAR_MODE_OFF);

	//Write style state: LV_STATE_DEFAULT for style_screen_btn_7_main_main_default
	static lv_style_t style_screen_btn_7_main_main_default;
	if (style_screen_btn_7_main_main_default.prop_cnt > 1)
		lv_style_reset(&style_screen_btn_7_main_main_default);
	else
		lv_style_init(&style_screen_btn_7_main_main_default);
	lv_style_set_radius(&style_screen_btn_7_main_main_default, 5);
	lv_style_set_bg_color(&style_screen_btn_7_main_main_default, lv_color_make(0x00, 0x00, 0x00));
	lv_style_set_bg_grad_color(&style_screen_btn_7_main_main_default, lv_color_make(0x21, 0x95, 0xf6));
	lv_style_set_bg_grad_dir(&style_screen_btn_7_main_main_default, LV_GRAD_DIR_NONE);
	lv_style_set_bg_opa(&style_screen_btn_7_main_main_default, 255);
	lv_style_set_border_color(&style_screen_btn_7_main_main_default, lv_color_make(0x00, 0x00, 0x00));
	lv_style_set_border_width(&style_screen_btn_7_main_main_default, 0);
	lv_style_set_border_opa(&style_screen_btn_7_main_main_default, 255);
	lv_style_set_text_color(&style_screen_btn_7_main_main_default, lv_color_make(0xff, 0xff, 0xff));
	lv_style_set_text_font(&style_screen_btn_7_main_main_default, &lv_font_simsun_16);
	lv_style_set_text_align(&style_screen_btn_7_main_main_default, LV_TEXT_ALIGN_CENTER);
	lv_obj_add_style(ui->screen_btn_7, &style_screen_btn_7_main_main_default, LV_PART_MAIN|LV_STATE_DEFAULT);
	ui->screen_btn_7_label = lv_label_create(ui->screen_btn_7);
	lv_label_set_text(ui->screen_btn_7_label, "7");
	lv_obj_set_style_pad_all(ui->screen_btn_7, 0, LV_STATE_DEFAULT);
	lv_obj_align(ui->screen_btn_7_label, LV_ALIGN_CENTER, 0, 0);

	//Write codes screen_btn_10
	ui->screen_btn_10 = lv_btn_create(ui->screen);
	lv_obj_set_pos(ui->screen_btn_10, 25, 235);
	lv_obj_set_size(ui->screen_btn_10, 60, 50);
	lv_obj_set_scrollbar_mode(ui->screen_btn_10, LV_SCROLLBAR_MODE_OFF);

	//Write style state: LV_STATE_DEFAULT for style_screen_btn_10_main_main_default
	static lv_style_t style_screen_btn_10_main_main_default;
	if (style_screen_btn_10_main_main_default.prop_cnt > 1)
		lv_style_reset(&style_screen_btn_10_main_main_default);
	else
		lv_style_init(&style_screen_btn_10_main_main_default);
	lv_style_set_radius(&style_screen_btn_10_main_main_default, 5);
	lv_style_set_bg_color(&style_screen_btn_10_main_main_default, lv_color_make(0x00, 0x00, 0x00));
	lv_style_set_bg_grad_color(&style_screen_btn_10_main_main_default, lv_color_make(0x21, 0x95, 0xf6));
	lv_style_set_bg_grad_dir(&style_screen_btn_10_main_main_default, LV_GRAD_DIR_NONE);
	lv_style_set_bg_opa(&style_screen_btn_10_main_main_default, 255);
	lv_style_set_border_color(&style_screen_btn_10_main_main_default, lv_color_make(0x00, 0x00, 0x00));
	lv_style_set_border_width(&style_screen_btn_10_main_main_default, 0);
	lv_style_set_border_opa(&style_screen_btn_10_main_main_default, 255);
	lv_style_set_text_color(&style_screen_btn_10_main_main_default, lv_color_make(0xff, 0xff, 0xff));
	lv_style_set_text_font(&style_screen_btn_10_main_main_default, &lv_font_simsun_16);
	lv_style_set_text_align(&style_screen_btn_10_main_main_default, LV_TEXT_ALIGN_CENTER);
	lv_obj_add_style(ui->screen_btn_10, &style_screen_btn_10_main_main_default, LV_PART_MAIN|LV_STATE_DEFAULT);
	ui->screen_btn_10_label = lv_label_create(ui->screen_btn_10);
	lv_label_set_text(ui->screen_btn_10_label, "<");
	lv_obj_set_style_pad_all(ui->screen_btn_10, 0, LV_STATE_DEFAULT);
	lv_obj_align(ui->screen_btn_10_label, LV_ALIGN_CENTER, 0, 0);

	//Write codes screen_btn_4
	ui->screen_btn_4 = lv_btn_create(ui->screen);
	lv_obj_set_pos(ui->screen_btn_4, 25, 125);
	lv_obj_set_size(ui->screen_btn_4, 60, 50);
	lv_obj_set_scrollbar_mode(ui->screen_btn_4, LV_SCROLLBAR_MODE_OFF);

	//Write style state: LV_STATE_DEFAULT for style_screen_btn_4_main_main_default
	static lv_style_t style_screen_btn_4_main_main_default;
	if (style_screen_btn_4_main_main_default.prop_cnt > 1)
		lv_style_reset(&style_screen_btn_4_main_main_default);
	else
		lv_style_init(&style_screen_btn_4_main_main_default);
	lv_style_set_radius(&style_screen_btn_4_main_main_default, 5);
	lv_style_set_bg_color(&style_screen_btn_4_main_main_default, lv_color_make(0x00, 0x00, 0x00));
	lv_style_set_bg_grad_color(&style_screen_btn_4_main_main_default, lv_color_make(0x21, 0x95, 0xf6));
	lv_style_set_bg_grad_dir(&style_screen_btn_4_main_main_default, LV_GRAD_DIR_NONE);
	lv_style_set_bg_opa(&style_screen_btn_4_main_main_default, 255);
	lv_style_set_border_color(&style_screen_btn_4_main_main_default, lv_color_make(0x00, 0x00, 0x00));
	lv_style_set_border_width(&style_screen_btn_4_main_main_default, 0);
	lv_style_set_border_opa(&style_screen_btn_4_main_main_default, 255);
	lv_style_set_text_color(&style_screen_btn_4_main_main_default, lv_color_make(0xff, 0xff, 0xff));
	lv_style_set_text_font(&style_screen_btn_4_main_main_default, &lv_font_simsun_16);
	lv_style_set_text_align(&style_screen_btn_4_main_main_default, LV_TEXT_ALIGN_CENTER);
	lv_obj_add_style(ui->screen_btn_4, &style_screen_btn_4_main_main_default, LV_PART_MAIN|LV_STATE_DEFAULT);
	ui->screen_btn_4_label = lv_label_create(ui->screen_btn_4);
	lv_label_set_text(ui->screen_btn_4_label, "4");
	lv_obj_set_style_pad_all(ui->screen_btn_4, 0, LV_STATE_DEFAULT);
	lv_obj_align(ui->screen_btn_4_label, LV_ALIGN_CENTER, 0, 0);

	//Write codes screen_label_7
	ui->screen_label_7 = lv_label_create(ui->screen);
	lv_obj_set_pos(ui->screen_label_7, 85, 147);
	lv_obj_set_size(ui->screen_label_7, 71, 26);
	lv_obj_set_scrollbar_mode(ui->screen_label_7, LV_SCROLLBAR_MODE_OFF);
	lv_label_set_text(ui->screen_label_7, "error");
	lv_label_set_long_mode(ui->screen_label_7, LV_LABEL_LONG_WRAP);

	//Write style state: LV_STATE_DEFAULT for style_screen_label_7_main_main_default
	static lv_style_t style_screen_label_7_main_main_default;
	if (style_screen_label_7_main_main_default.prop_cnt > 1)
		lv_style_reset(&style_screen_label_7_main_main_default);
	else
		lv_style_init(&style_screen_label_7_main_main_default);
	lv_style_set_radius(&style_screen_label_7_main_main_default, 0);
	lv_style_set_bg_color(&style_screen_label_7_main_main_default, lv_color_make(0xff, 0xff, 0xff));
	lv_style_set_bg_grad_color(&style_screen_label_7_main_main_default, lv_color_make(0x21, 0x95, 0xf6));
	lv_style_set_bg_grad_dir(&style_screen_label_7_main_main_default, LV_GRAD_DIR_NONE);
	lv_style_set_bg_opa(&style_screen_label_7_main_main_default, 255);
	lv_style_set_text_color(&style_screen_label_7_main_main_default, lv_color_make(0x00, 0x00, 0x00));
	lv_style_set_text_font(&style_screen_label_7_main_main_default, &lv_font_simsun_20);
	lv_style_set_text_letter_space(&style_screen_label_7_main_main_default, 2);
	lv_style_set_text_line_space(&style_screen_label_7_main_main_default, 0);
	lv_style_set_text_align(&style_screen_label_7_main_main_default, LV_TEXT_ALIGN_CENTER);
	lv_style_set_pad_left(&style_screen_label_7_main_main_default, 0);
	lv_style_set_pad_right(&style_screen_label_7_main_main_default, 0);
	lv_style_set_pad_top(&style_screen_label_7_main_main_default, 0);
	lv_style_set_pad_bottom(&style_screen_label_7_main_main_default, 0);
	lv_obj_add_style(ui->screen_label_7, &style_screen_label_7_main_main_default, LV_PART_MAIN|LV_STATE_DEFAULT);

	//Write codes screen_label_8
	ui->screen_label_8 = lv_label_create(ui->screen);
	lv_obj_set_pos(ui->screen_label_8, 75, 147);
	lv_obj_set_size(ui->screen_label_8, 90, 26);
	lv_obj_set_scrollbar_mode(ui->screen_label_8, LV_SCROLLBAR_MODE_OFF);
	lv_label_set_text(ui->screen_label_8, "success");
	lv_label_set_long_mode(ui->screen_label_8, LV_LABEL_LONG_WRAP);

	//Write style state: LV_STATE_DEFAULT for style_screen_label_8_main_main_default
	static lv_style_t style_screen_label_8_main_main_default;
	if (style_screen_label_8_main_main_default.prop_cnt > 1)
		lv_style_reset(&style_screen_label_8_main_main_default);
	else
		lv_style_init(&style_screen_label_8_main_main_default);
	lv_style_set_radius(&style_screen_label_8_main_main_default, 0);
	lv_style_set_bg_color(&style_screen_label_8_main_main_default, lv_color_make(0xff, 0xff, 0xff));
	lv_style_set_bg_grad_color(&style_screen_label_8_main_main_default, lv_color_make(0x21, 0x95, 0xf6));
	lv_style_set_bg_grad_dir(&style_screen_label_8_main_main_default, LV_GRAD_DIR_NONE);
	lv_style_set_bg_opa(&style_screen_label_8_main_main_default, 255);
	lv_style_set_text_color(&style_screen_label_8_main_main_default, lv_color_make(0x00, 0x00, 0x00));
	lv_style_set_text_font(&style_screen_label_8_main_main_default, &lv_font_simsun_20);
	lv_style_set_text_letter_space(&style_screen_label_8_main_main_default, 2);
	lv_style_set_text_line_space(&style_screen_label_8_main_main_default, 0);
	lv_style_set_text_align(&style_screen_label_8_main_main_default, LV_TEXT_ALIGN_CENTER);
	lv_style_set_pad_left(&style_screen_label_8_main_main_default, 0);
	lv_style_set_pad_right(&style_screen_label_8_main_main_default, 0);
	lv_style_set_pad_top(&style_screen_label_8_main_main_default, 0);
	lv_style_set_pad_bottom(&style_screen_label_8_main_main_default, 0);
	lv_obj_add_style(ui->screen_label_8, &style_screen_label_8_main_main_default, LV_PART_MAIN|LV_STATE_DEFAULT);

	//Write codes screen_line_6
	ui->screen_line_6 = lv_line_create(ui->screen);
	lv_obj_set_pos(ui->screen_line_6, 186, 50);
	lv_obj_set_size(ui->screen_line_6, 35, 16);
	lv_obj_set_scrollbar_mode(ui->screen_line_6, LV_SCROLLBAR_MODE_OFF);

	//Write style state: LV_STATE_DEFAULT for style_screen_line_6_main_main_default
	static lv_style_t style_screen_line_6_main_main_default;
	if (style_screen_line_6_main_main_default.prop_cnt > 1)
		lv_style_reset(&style_screen_line_6_main_main_default);
	else
		lv_style_init(&style_screen_line_6_main_main_default);
	lv_style_set_line_color(&style_screen_line_6_main_main_default, lv_color_make(0xff, 0xff, 0xff));
	lv_style_set_line_width(&style_screen_line_6_main_main_default, 2);
	lv_style_set_line_rounded(&style_screen_line_6_main_main_default, true);
	lv_obj_add_style(ui->screen_line_6, &style_screen_line_6_main_main_default, LV_PART_MAIN|LV_STATE_DEFAULT);
	static lv_point_t screen_line_6[] ={{0, 0},{25, 0},};
	lv_line_set_points(ui->screen_line_6,screen_line_6,2);

	//Write codes screen_line_5
	ui->screen_line_5 = lv_line_create(ui->screen);
	lv_obj_set_pos(ui->screen_line_5, 155, 50);
	lv_obj_set_size(ui->screen_line_5, 35, 16);
	lv_obj_set_scrollbar_mode(ui->screen_line_5, LV_SCROLLBAR_MODE_OFF);

	//Write style state: LV_STATE_DEFAULT for style_screen_line_5_main_main_default
	static lv_style_t style_screen_line_5_main_main_default;
	if (style_screen_line_5_main_main_default.prop_cnt > 1)
		lv_style_reset(&style_screen_line_5_main_main_default);
	else
		lv_style_init(&style_screen_line_5_main_main_default);
	lv_style_set_line_color(&style_screen_line_5_main_main_default, lv_color_make(0xff, 0xff, 0xff));
	lv_style_set_line_width(&style_screen_line_5_main_main_default, 2);
	lv_style_set_line_rounded(&style_screen_line_5_main_main_default, true);
	lv_obj_add_style(ui->screen_line_5, &style_screen_line_5_main_main_default, LV_PART_MAIN|LV_STATE_DEFAULT);
	static lv_point_t screen_line_5[] ={{0, 0},{25, 0},};
	lv_line_set_points(ui->screen_line_5,screen_line_5,2);

	//Write codes screen_line_4
	ui->screen_line_4 = lv_line_create(ui->screen);
	lv_obj_set_pos(ui->screen_line_4, 124, 50);
	lv_obj_set_size(ui->screen_line_4, 35, 16);
	lv_obj_set_scrollbar_mode(ui->screen_line_4, LV_SCROLLBAR_MODE_OFF);

	//Write style state: LV_STATE_DEFAULT for style_screen_line_4_main_main_default
	static lv_style_t style_screen_line_4_main_main_default;
	if (style_screen_line_4_main_main_default.prop_cnt > 1)
		lv_style_reset(&style_screen_line_4_main_main_default);
	else
		lv_style_init(&style_screen_line_4_main_main_default);
	lv_style_set_line_color(&style_screen_line_4_main_main_default, lv_color_make(0xff, 0xff, 0xff));
	lv_style_set_line_width(&style_screen_line_4_main_main_default, 2);
	lv_style_set_line_rounded(&style_screen_line_4_main_main_default, true);
	lv_obj_add_style(ui->screen_line_4, &style_screen_line_4_main_main_default, LV_PART_MAIN|LV_STATE_DEFAULT);
	static lv_point_t screen_line_4[] ={{0, 0},{25, 0},};
	lv_line_set_points(ui->screen_line_4,screen_line_4,2);

	//Write codes screen_line_1
	ui->screen_line_1 = lv_line_create(ui->screen);
	lv_obj_set_pos(ui->screen_line_1, 31, 50);
	lv_obj_set_size(ui->screen_line_1, 35, 16);
	lv_obj_set_scrollbar_mode(ui->screen_line_1, LV_SCROLLBAR_MODE_OFF);

	//Write style state: LV_STATE_DEFAULT for style_screen_line_1_main_main_default
	static lv_style_t style_screen_line_1_main_main_default;
	if (style_screen_line_1_main_main_default.prop_cnt > 1)
		lv_style_reset(&style_screen_line_1_main_main_default);
	else
		lv_style_init(&style_screen_line_1_main_main_default);
	lv_style_set_line_color(&style_screen_line_1_main_main_default, lv_color_make(0xff, 0xff, 0xff));
	lv_style_set_line_width(&style_screen_line_1_main_main_default, 2);
	lv_style_set_line_rounded(&style_screen_line_1_main_main_default, true);
	lv_obj_add_style(ui->screen_line_1, &style_screen_line_1_main_main_default, LV_PART_MAIN|LV_STATE_DEFAULT);
	static lv_point_t screen_line_1[] ={{0, 0},{25, 0},};
	lv_line_set_points(ui->screen_line_1,screen_line_1,2);

	//Write codes screen_line_3
	ui->screen_line_3 = lv_line_create(ui->screen);
	lv_obj_set_pos(ui->screen_line_3, 93, 50);
	lv_obj_set_size(ui->screen_line_3, 35, 16);
	lv_obj_set_scrollbar_mode(ui->screen_line_3, LV_SCROLLBAR_MODE_OFF);

	//Write style state: LV_STATE_DEFAULT for style_screen_line_3_main_main_default
	static lv_style_t style_screen_line_3_main_main_default;
	if (style_screen_line_3_main_main_default.prop_cnt > 1)
		lv_style_reset(&style_screen_line_3_main_main_default);
	else
		lv_style_init(&style_screen_line_3_main_main_default);
	lv_style_set_line_color(&style_screen_line_3_main_main_default, lv_color_make(0xff, 0xff, 0xff));
	lv_style_set_line_width(&style_screen_line_3_main_main_default, 2);
	lv_style_set_line_rounded(&style_screen_line_3_main_main_default, true);
	lv_obj_add_style(ui->screen_line_3, &style_screen_line_3_main_main_default, LV_PART_MAIN|LV_STATE_DEFAULT);
	static lv_point_t screen_line_3[] ={{0, 0},{25, 0},};
	lv_line_set_points(ui->screen_line_3,screen_line_3,2);

	//Write codes screen_line_2
	ui->screen_line_2 = lv_line_create(ui->screen);
	lv_obj_set_pos(ui->screen_line_2, 62, 50);
	lv_obj_set_size(ui->screen_line_2, 35, 28);
	lv_obj_set_scrollbar_mode(ui->screen_line_2, LV_SCROLLBAR_MODE_OFF);

	//Write style state: LV_STATE_DEFAULT for style_screen_line_2_main_main_default
	static lv_style_t style_screen_line_2_main_main_default;
	if (style_screen_line_2_main_main_default.prop_cnt > 1)
		lv_style_reset(&style_screen_line_2_main_main_default);
	else
		lv_style_init(&style_screen_line_2_main_main_default);
	lv_style_set_line_color(&style_screen_line_2_main_main_default, lv_color_make(0xff, 0xff, 0xff));
	lv_style_set_line_width(&style_screen_line_2_main_main_default, 2);
	lv_style_set_line_rounded(&style_screen_line_2_main_main_default, true);
	lv_obj_add_style(ui->screen_line_2, &style_screen_line_2_main_main_default, LV_PART_MAIN|LV_STATE_DEFAULT);
	static lv_point_t screen_line_2[] ={{0, 0},{25, 0},};
	lv_line_set_points(ui->screen_line_2,screen_line_2,2);

	//Write codes screen_btn_2
	ui->screen_btn_2 = lv_btn_create(ui->screen);
	lv_obj_set_pos(ui->screen_btn_2, 90, 70);
	lv_obj_set_size(ui->screen_btn_2, 60, 50);
	lv_obj_set_scrollbar_mode(ui->screen_btn_2, LV_SCROLLBAR_MODE_OFF);

	//Write style state: LV_STATE_DEFAULT for style_screen_btn_2_main_main_default
	static lv_style_t style_screen_btn_2_main_main_default;
	if (style_screen_btn_2_main_main_default.prop_cnt > 1)
		lv_style_reset(&style_screen_btn_2_main_main_default);
	else
		lv_style_init(&style_screen_btn_2_main_main_default);
	lv_style_set_radius(&style_screen_btn_2_main_main_default, 5);
	lv_style_set_bg_color(&style_screen_btn_2_main_main_default, lv_color_make(0x00, 0x00, 0x00));
	lv_style_set_bg_grad_color(&style_screen_btn_2_main_main_default, lv_color_make(0x21, 0x95, 0xf6));
	lv_style_set_bg_grad_dir(&style_screen_btn_2_main_main_default, LV_GRAD_DIR_NONE);
	lv_style_set_bg_opa(&style_screen_btn_2_main_main_default, 255);
	lv_style_set_border_color(&style_screen_btn_2_main_main_default, lv_color_make(0x00, 0x00, 0x00));
	lv_style_set_border_width(&style_screen_btn_2_main_main_default, 0);
	lv_style_set_border_opa(&style_screen_btn_2_main_main_default, 255);
	lv_style_set_text_color(&style_screen_btn_2_main_main_default, lv_color_make(0xff, 0xff, 0xff));
	lv_style_set_text_font(&style_screen_btn_2_main_main_default, &lv_font_simsun_16);
	lv_style_set_text_align(&style_screen_btn_2_main_main_default, LV_TEXT_ALIGN_CENTER);
	lv_obj_add_style(ui->screen_btn_2, &style_screen_btn_2_main_main_default, LV_PART_MAIN|LV_STATE_DEFAULT);
	ui->screen_btn_2_label = lv_label_create(ui->screen_btn_2);
	lv_label_set_text(ui->screen_btn_2_label, "2");
	lv_obj_set_style_pad_all(ui->screen_btn_2, 0, LV_STATE_DEFAULT);
	lv_obj_align(ui->screen_btn_2_label, LV_ALIGN_CENTER, 0, 0);

	//Write codes screen_btn_1
	ui->screen_btn_1 = lv_btn_create(ui->screen);
	lv_obj_set_pos(ui->screen_btn_1, 25, 70);
	lv_obj_set_size(ui->screen_btn_1, 60, 50);
	lv_obj_set_scrollbar_mode(ui->screen_btn_1, LV_SCROLLBAR_MODE_OFF);

	//Write style state: LV_STATE_DEFAULT for style_screen_btn_1_main_main_default
	static lv_style_t style_screen_btn_1_main_main_default;
	if (style_screen_btn_1_main_main_default.prop_cnt > 1)
		lv_style_reset(&style_screen_btn_1_main_main_default);
	else
		lv_style_init(&style_screen_btn_1_main_main_default);
	lv_style_set_radius(&style_screen_btn_1_main_main_default, 5);
	lv_style_set_bg_color(&style_screen_btn_1_main_main_default, lv_color_make(0x00, 0x00, 0x00));
	lv_style_set_bg_grad_color(&style_screen_btn_1_main_main_default, lv_color_make(0x21, 0x95, 0xf6));
	lv_style_set_bg_grad_dir(&style_screen_btn_1_main_main_default, LV_GRAD_DIR_NONE);
	lv_style_set_bg_opa(&style_screen_btn_1_main_main_default, 255);
	lv_style_set_border_color(&style_screen_btn_1_main_main_default, lv_color_make(0x00, 0x00, 0x00));
	lv_style_set_border_width(&style_screen_btn_1_main_main_default, 0);
	lv_style_set_border_opa(&style_screen_btn_1_main_main_default, 255);
	lv_style_set_text_color(&style_screen_btn_1_main_main_default, lv_color_make(0xff, 0xff, 0xff));
	lv_style_set_text_font(&style_screen_btn_1_main_main_default, &lv_font_simsun_16);
	lv_style_set_text_align(&style_screen_btn_1_main_main_default, LV_TEXT_ALIGN_CENTER);
	lv_obj_add_style(ui->screen_btn_1, &style_screen_btn_1_main_main_default, LV_PART_MAIN|LV_STATE_DEFAULT);
	ui->screen_btn_1_label = lv_label_create(ui->screen_btn_1);
	lv_label_set_text(ui->screen_btn_1_label, "1");
	lv_obj_set_style_pad_all(ui->screen_btn_1, 0, LV_STATE_DEFAULT);
	lv_obj_align(ui->screen_btn_1_label, LV_ALIGN_CENTER, 0, 0);

	//Init events for screen
	events_init_screen(ui);
}