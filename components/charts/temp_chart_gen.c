/**
 * @file temp_chart_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "temp_chart_gen.h"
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

lv_obj_t * temp_chart_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t lines;

    static bool style_inited = false;

    if (!style_inited) {
        lv_style_init(&lines);
        lv_style_set_line_width(&lines, 2);
        lv_style_set_line_dash_gap(&lines, 2);
        lv_style_set_line_dash_width(&lines, 2);

        style_inited = true;
    }

    lv_obj_t * panel_0 = panel_create(parent);
    lv_obj_set_name_static(panel_0, "temp_chart_#");
    lv_obj_set_width(panel_0, lv_pct(100));
    lv_obj_set_height(panel_0, LV_SIZE_CONTENT);

    lv_obj_t * column_0 = column_create(panel_0);
    lv_obj_set_width(column_0, lv_pct(100));
    lv_obj_set_style_pad_row(column_0, 4, 0);
    lv_obj_t * row_0 = row_create(column_0);
    lv_obj_set_width(row_0, lv_pct(100));
    lv_obj_set_style_flex_main_place(row_0, LV_FLEX_ALIGN_SPACE_BETWEEN, 0);
    lv_obj_t * lv_label_0 = lv_label_create(row_0);
    lv_label_set_text(lv_label_0, "Temperature");
    lv_obj_set_style_text_font(lv_label_0, noto_sans_12, 0);
    
    lv_obj_t * lv_label_1 = lv_label_create(row_0);
    lv_label_set_text(lv_label_1, "PWM [%]");
    lv_obj_set_style_text_font(lv_label_1, noto_sans_12, 0);
    
    lv_obj_t * row_1 = row_create(column_0);
    lv_obj_set_width(row_1, lv_pct(100));
    lv_obj_set_style_pad_top(row_1, 8, 0);
    lv_obj_t * lv_scale_0 = lv_scale_create(row_1);
    lv_scale_set_mode(lv_scale_0, LV_SCALE_MODE_VERTICAL_LEFT);
    lv_obj_set_style_text_font(lv_scale_0, noto_sans_12, 0);
    lv_obj_set_width(lv_scale_0, 30);
    lv_scale_set_max_value(lv_scale_0, 500);
    lv_scale_set_total_tick_count(lv_scale_0, 21);
    lv_scale_set_major_tick_every(lv_scale_0, 5);
    lv_obj_set_style_line_color(lv_scale_0, ACCENT, 0);
    lv_obj_set_height(lv_scale_0, 200);
    
    lv_obj_t * lv_chart_0 = lv_chart_create(row_1);
    lv_obj_set_width(lv_chart_0, lv_pct(80));
    lv_obj_set_style_border_width(lv_chart_0, 0, 0);
    lv_obj_set_style_pad_all(lv_chart_0, 0, 0);
    lv_chart_set_point_count(lv_chart_0, 100);
    lv_obj_set_height(lv_chart_0, 200);
    lv_obj_remove_style(lv_chart_0, NULL, LV_PART_INDICATOR);
    lv_obj_add_style(lv_chart_0, &lines, LV_PART_ITEMS);
    lv_chart_set_axis_min_value(lv_chart_0, LV_CHART_AXIS_PRIMARY_Y, 0);
    lv_chart_set_axis_max_value(lv_chart_0, LV_CHART_AXIS_PRIMARY_Y, 500);
    lv_chart_set_axis_min_value(lv_chart_0, LV_CHART_AXIS_SECONDARY_Y, 0);
    lv_chart_set_axis_max_value(lv_chart_0, LV_CHART_AXIS_SECONDARY_Y, 100);
    lv_chart_series_t * lv_chart_series_0 = lv_chart_add_series(lv_chart_0, lv_color_hex(0x3bff00), LV_CHART_AXIS_PRIMARY_Y);
    static const int32_t lv_chart_0_values_0[] = {27,, 28,, 27,, 28,, 28,, 27,, 28,, 28,, 27,, 280,, 280,, 27,, 28,, 28,, 27,, 28,, 28,, 27,, 28};
    lv_chart_set_series_values(lv_chart_0, lv_chart_series_0, lv_chart_0_values_0, 19);
    lv_chart_series_t * lv_chart_series_1 = lv_chart_add_series(lv_chart_0, lv_color_hex(0xbd00ff), LV_CHART_AXIS_PRIMARY_Y);
    static const int32_t lv_chart_0_values_1[] = {32,, 35,, 32,, 35,, 35,, 32,, 35,, 35,, 32,, 35,, 35,, 32,, 35,, 35,, 32,, 35,, 35,, 32,, 35};
    lv_chart_set_series_values(lv_chart_0, lv_chart_series_1, lv_chart_0_values_1, 19);
    
    lv_obj_t * lv_scale_1 = lv_scale_create(row_1);
    lv_obj_set_height(lv_scale_1, 200);
    lv_scale_set_mode(lv_scale_1, LV_SCALE_MODE_VERTICAL_RIGHT);
    lv_obj_set_style_text_font(lv_scale_1, noto_sans_12, 0);
    lv_obj_set_width(lv_scale_1, 30);
    lv_scale_set_total_tick_count(lv_scale_1, 21);
    lv_scale_set_major_tick_every(lv_scale_1, 5);
    
    lv_obj_t * lv_scale_2 = lv_scale_create(column_0);
    lv_obj_set_style_pad_hor(lv_scale_2, 30, 0);
    lv_obj_set_height(lv_scale_2, 30);
    lv_scale_set_mode(lv_scale_2, LV_SCALE_MODE_HORIZONTAL_BOTTOM);
    lv_obj_set_style_text_font(lv_scale_2, noto_sans_12, 0);
    lv_obj_set_width(lv_scale_2, lv_pct(100));
    static const char *lv_scale_2_text_src_2[] = {"11:00", "11:10", "11:20", "11:30", "11:40", NULL};
    lv_scale_set_text_src(lv_scale_2, lv_scale_2_text_src_2);
    lv_scale_set_total_tick_count(lv_scale_2, 21);
    lv_scale_set_major_tick_every(lv_scale_2, 5);

    LV_TRACE_OBJ_CREATE("finished");

    return panel_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

