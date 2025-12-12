/**
 * @file heatmap_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "heatmap_gen.h"
#include "ste_app_client_light_layouts.h"

/*********************
 *      DEFINES
 *********************/

/**********************
 *      TYPEDEFS
 **********************/

/***********************
 *  STATIC VARIABLES
 **********************/

/***********************
 *  STATIC PROTOTYPES
 **********************/

/**********************
 *   GLOBAL FUNCTIONS
 **********************/

lv_obj_t * heatmap_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t heatblock;

    static bool style_inited = false;

    if (!style_inited) {
        lv_style_init(&heatblock);
        lv_style_set_radius(&heatblock, 0);
        lv_style_set_border_width(&heatblock, 0);

        style_inited = true;
    }

    lv_obj_t * panel_0 = panel_create(parent);
    lv_obj_set_name_static(panel_0, "heatmap_#");
    lv_obj_set_width(panel_0, lv_pct(100));
    lv_obj_set_height(panel_0, LV_SIZE_CONTENT);

    lv_obj_t * column_0 = column_create(panel_0);
    lv_obj_set_width(column_0, lv_pct(100));
    lv_obj_set_style_pad_row(column_0, 4, 0);
    lv_obj_t * row_0 = row_create(column_0);
    lv_obj_set_width(row_0, lv_pct(100));
    lv_obj_set_style_pad_top(row_0, 8, 0);
    lv_obj_t * lv_scale_0 = lv_scale_create(row_0);
    lv_scale_set_mode(lv_scale_0, LV_SCALE_MODE_VERTICAL_LEFT);
    lv_obj_set_style_text_font(lv_scale_0, noto_sans_12, 0);
    lv_obj_set_width(lv_scale_0, 30);
    lv_scale_set_max_value(lv_scale_0, 200);
    lv_scale_set_total_tick_count(lv_scale_0, 21);
    lv_scale_set_major_tick_every(lv_scale_0, 5);
    lv_obj_set_style_line_color(lv_scale_0, ACCENT, 0);
    lv_obj_set_height(lv_scale_0, 200);
    
    lv_obj_t * row_1 = row_create(row_0);
    lv_obj_set_width(row_1, lv_pct(80));
    lv_obj_set_flex_flow(row_1, LV_FLEX_FLOW_ROW_WRAP);
    lv_obj_t * lv_obj_0 = lv_obj_create(row_1);
    lv_obj_set_width(lv_obj_0, lv_pct(20));
    lv_obj_set_height(lv_obj_0, lv_pct(20));
    lv_obj_set_style_bg_color(lv_obj_0, lv_color_hex(0x0f44eb), 0);
    lv_obj_set_flag(lv_obj_0, LV_OBJ_FLAG_SCROLLABLE, false);
    lv_obj_add_style(lv_obj_0, &heatblock, 0);
    
    lv_obj_t * lv_obj_1 = lv_obj_create(row_1);
    lv_obj_set_width(lv_obj_1, lv_pct(20));
    lv_obj_set_height(lv_obj_1, lv_pct(20));
    lv_obj_set_style_bg_color(lv_obj_1, lv_color_hex(0x1b4eec), 0);
    lv_obj_set_flag(lv_obj_1, LV_OBJ_FLAG_SCROLLABLE, false);
    lv_obj_add_style(lv_obj_1, &heatblock, 0);
    
    lv_obj_t * lv_obj_2 = lv_obj_create(row_1);
    lv_obj_set_width(lv_obj_2, lv_pct(20));
    lv_obj_set_height(lv_obj_2, lv_pct(20));
    lv_obj_set_style_bg_color(lv_obj_2, lv_color_hex(0x0f44eb), 0);
    lv_obj_set_flag(lv_obj_2, LV_OBJ_FLAG_SCROLLABLE, false);
    lv_obj_add_style(lv_obj_2, &heatblock, 0);
    
    lv_obj_t * lv_obj_3 = lv_obj_create(row_1);
    lv_obj_set_width(lv_obj_3, lv_pct(20));
    lv_obj_set_height(lv_obj_3, lv_pct(20));
    lv_obj_set_style_bg_color(lv_obj_3, lv_color_hex(0xa4b5ec), 0);
    lv_obj_set_flag(lv_obj_3, LV_OBJ_FLAG_SCROLLABLE, false);
    lv_obj_add_style(lv_obj_3, &heatblock, 0);
    
    lv_obj_t * lv_obj_4 = lv_obj_create(row_1);
    lv_obj_set_width(lv_obj_4, lv_pct(20));
    lv_obj_set_height(lv_obj_4, lv_pct(20));
    lv_obj_set_style_bg_color(lv_obj_4, lv_color_hex(0xb8c3e8), 0);
    lv_obj_set_flag(lv_obj_4, LV_OBJ_FLAG_SCROLLABLE, false);
    lv_obj_add_style(lv_obj_4, &heatblock, 0);
    
    lv_obj_t * lv_obj_5 = lv_obj_create(row_1);
    lv_obj_set_width(lv_obj_5, lv_pct(20));
    lv_obj_set_height(lv_obj_5, lv_pct(20));
    lv_obj_set_style_bg_color(lv_obj_5, lv_color_hex(0xe5e9f6), 0);
    lv_obj_set_flag(lv_obj_5, LV_OBJ_FLAG_SCROLLABLE, false);
    lv_obj_add_style(lv_obj_5, &heatblock, 0);
    
    lv_obj_t * lv_obj_6 = lv_obj_create(row_1);
    lv_obj_set_width(lv_obj_6, lv_pct(20));
    lv_obj_set_height(lv_obj_6, lv_pct(20));
    lv_obj_set_style_bg_color(lv_obj_6, lv_color_hex(0xadb9e1), 0);
    lv_obj_set_flag(lv_obj_6, LV_OBJ_FLAG_SCROLLABLE, false);
    lv_obj_add_style(lv_obj_6, &heatblock, 0);
    
    lv_obj_t * lv_obj_7 = lv_obj_create(row_1);
    lv_obj_set_width(lv_obj_7, lv_pct(20));
    lv_obj_set_height(lv_obj_7, lv_pct(20));
    lv_obj_set_style_bg_color(lv_obj_7, lv_color_hex(0x94a9f1), 0);
    lv_obj_set_flag(lv_obj_7, LV_OBJ_FLAG_SCROLLABLE, false);
    lv_obj_add_style(lv_obj_7, &heatblock, 0);
    
    lv_obj_t * lv_obj_8 = lv_obj_create(row_1);
    lv_obj_set_width(lv_obj_8, lv_pct(20));
    lv_obj_set_height(lv_obj_8, lv_pct(20));
    lv_obj_set_style_bg_color(lv_obj_8, lv_color_hex(0x587bee), 0);
    lv_obj_set_flag(lv_obj_8, LV_OBJ_FLAG_SCROLLABLE, false);
    lv_obj_add_style(lv_obj_8, &heatblock, 0);
    
    lv_obj_t * lv_obj_9 = lv_obj_create(row_1);
    lv_obj_set_width(lv_obj_9, lv_pct(20));
    lv_obj_set_height(lv_obj_9, lv_pct(20));
    lv_obj_set_style_bg_color(lv_obj_9, lv_color_hex(0x8ba3f3), 0);
    lv_obj_set_flag(lv_obj_9, LV_OBJ_FLAG_SCROLLABLE, false);
    lv_obj_add_style(lv_obj_9, &heatblock, 0);
    
    lv_obj_t * lv_obj_10 = lv_obj_create(row_1);
    lv_obj_set_width(lv_obj_10, lv_pct(20));
    lv_obj_set_height(lv_obj_10, lv_pct(20));
    lv_obj_set_style_bg_color(lv_obj_10, lv_color_hex(0x0f44eb), 0);
    lv_obj_set_flag(lv_obj_10, LV_OBJ_FLAG_SCROLLABLE, false);
    lv_obj_add_style(lv_obj_10, &heatblock, 0);
    
    lv_obj_t * lv_obj_11 = lv_obj_create(row_1);
    lv_obj_set_width(lv_obj_11, lv_pct(20));
    lv_obj_set_height(lv_obj_11, lv_pct(20));
    lv_obj_set_style_bg_color(lv_obj_11, lv_color_hex(0x0f44eb), 0);
    lv_obj_set_flag(lv_obj_11, LV_OBJ_FLAG_SCROLLABLE, false);
    lv_obj_add_style(lv_obj_11, &heatblock, 0);
    
    lv_obj_t * lv_obj_12 = lv_obj_create(row_1);
    lv_obj_set_width(lv_obj_12, lv_pct(20));
    lv_obj_set_height(lv_obj_12, lv_pct(20));
    lv_obj_set_style_bg_color(lv_obj_12, lv_color_hex(0x0f44eb), 0);
    lv_obj_set_flag(lv_obj_12, LV_OBJ_FLAG_SCROLLABLE, false);
    lv_obj_add_style(lv_obj_12, &heatblock, 0);
    
    lv_obj_t * lv_obj_13 = lv_obj_create(row_1);
    lv_obj_set_width(lv_obj_13, lv_pct(20));
    lv_obj_set_height(lv_obj_13, lv_pct(20));
    lv_obj_set_style_bg_color(lv_obj_13, lv_color_hex(0x0f44eb), 0);
    lv_obj_set_flag(lv_obj_13, LV_OBJ_FLAG_SCROLLABLE, false);
    lv_obj_add_style(lv_obj_13, &heatblock, 0);
    
    lv_obj_t * lv_obj_14 = lv_obj_create(row_1);
    lv_obj_set_width(lv_obj_14, lv_pct(20));
    lv_obj_set_height(lv_obj_14, lv_pct(20));
    lv_obj_set_style_bg_color(lv_obj_14, lv_color_hex(0x0f44eb), 0);
    lv_obj_set_flag(lv_obj_14, LV_OBJ_FLAG_SCROLLABLE, false);
    lv_obj_add_style(lv_obj_14, &heatblock, 0);
    
    lv_obj_t * lv_obj_15 = lv_obj_create(row_1);
    lv_obj_set_width(lv_obj_15, lv_pct(20));
    lv_obj_set_height(lv_obj_15, lv_pct(20));
    lv_obj_set_style_bg_color(lv_obj_15, lv_color_hex(0x0f44eb), 0);
    lv_obj_set_flag(lv_obj_15, LV_OBJ_FLAG_SCROLLABLE, false);
    lv_obj_add_style(lv_obj_15, &heatblock, 0);
    
    lv_obj_t * lv_obj_16 = lv_obj_create(row_1);
    lv_obj_set_width(lv_obj_16, lv_pct(20));
    lv_obj_set_height(lv_obj_16, lv_pct(20));
    lv_obj_set_style_bg_color(lv_obj_16, lv_color_hex(0x0f44eb), 0);
    lv_obj_set_flag(lv_obj_16, LV_OBJ_FLAG_SCROLLABLE, false);
    lv_obj_add_style(lv_obj_16, &heatblock, 0);
    
    lv_obj_t * lv_obj_17 = lv_obj_create(row_1);
    lv_obj_set_width(lv_obj_17, lv_pct(20));
    lv_obj_set_height(lv_obj_17, lv_pct(20));
    lv_obj_set_style_bg_color(lv_obj_17, lv_color_hex(0x0f44eb), 0);
    lv_obj_set_flag(lv_obj_17, LV_OBJ_FLAG_SCROLLABLE, false);
    lv_obj_add_style(lv_obj_17, &heatblock, 0);
    
    lv_obj_t * lv_obj_18 = lv_obj_create(row_1);
    lv_obj_set_width(lv_obj_18, lv_pct(20));
    lv_obj_set_height(lv_obj_18, lv_pct(20));
    lv_obj_set_style_bg_color(lv_obj_18, lv_color_hex(0x0f44eb), 0);
    lv_obj_set_flag(lv_obj_18, LV_OBJ_FLAG_SCROLLABLE, false);
    lv_obj_add_style(lv_obj_18, &heatblock, 0);
    
    lv_obj_t * lv_obj_19 = lv_obj_create(row_1);
    lv_obj_set_width(lv_obj_19, lv_pct(20));
    lv_obj_set_height(lv_obj_19, lv_pct(20));
    lv_obj_set_style_bg_color(lv_obj_19, lv_color_hex(0x0f44eb), 0);
    lv_obj_set_flag(lv_obj_19, LV_OBJ_FLAG_SCROLLABLE, false);
    lv_obj_add_style(lv_obj_19, &heatblock, 0);
    
    lv_obj_t * lv_scale_1 = lv_scale_create(column_0);
    lv_obj_set_style_pad_hor(lv_scale_1, 30, 0);
    lv_obj_set_height(lv_scale_1, 30);
    lv_scale_set_mode(lv_scale_1, LV_SCALE_MODE_HORIZONTAL_BOTTOM);
    lv_obj_set_style_text_font(lv_scale_1, noto_sans_12, 0);
    lv_obj_set_width(lv_scale_1, lv_pct(100));
    lv_scale_set_max_value(lv_scale_1, 200);
    lv_scale_set_total_tick_count(lv_scale_1, 21);
    lv_scale_set_major_tick_every(lv_scale_1, 5);

    LV_TRACE_OBJ_CREATE("finished");

    return panel_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

