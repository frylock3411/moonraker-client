/**
 * @file input_buttons_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "input_buttons_gen.h"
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

lv_obj_t * input_buttons_create(lv_obj_t * parent, lv_color_t color, const char * label, int32_t min_value, int32_t max_value, int32_t value, int32_t digit_count, int32_t dec_point_pos)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t selected_text;

    static bool style_inited = false;

    if (!style_inited) {
        lv_style_init(&selected_text);
        lv_style_set_bg_color(&selected_text, NEGATIVE);

        style_inited = true;
    }

    lv_obj_t * column_0 = column_create(parent);
    lv_obj_set_name_static(column_0, "input_buttons_#");
    lv_obj_set_width(column_0, lv_pct(100));

    lv_obj_t * lv_label_0 = lv_label_create(column_0);
    lv_label_set_text(lv_label_0, label);
    lv_obj_set_style_text_font(lv_label_0, noto_sans_12, 0);
    
    lv_obj_t * row_0 = row_create(column_0);
    lv_obj_set_style_flex_cross_place(row_0, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_set_width(row_0, lv_pct(100));
    lv_obj_set_style_flex_main_place(row_0, LV_FLEX_ALIGN_SPACE_EVENLY, 0);
    lv_obj_t * round_border_button_0 = round_border_button_create(row_0, color, "󰍴", mdi_30);
    
    lv_obj_t * lv_spinbox_0 = lv_spinbox_create(row_0);
    lv_obj_set_style_border_width(lv_spinbox_0, 1, 0);
    lv_obj_set_style_radius(lv_spinbox_0, 3, 0);
    lv_obj_set_style_text_font(lv_spinbox_0, noto_sans_18, 0);
    lv_spinbox_set_min_value(lv_spinbox_0, min_value);
    lv_spinbox_set_max_value(lv_spinbox_0, max_value);
    lv_spinbox_set_value(lv_spinbox_0, value);
    lv_spinbox_set_digit_count(lv_spinbox_0, digit_count);
    lv_spinbox_set_dec_point_pos(lv_spinbox_0, dec_point_pos);
    lv_obj_set_style_border_color(lv_spinbox_0, color, 0);
    lv_obj_add_style(lv_spinbox_0, &selected_text, LV_PART_SELECTED);
    
    lv_obj_t * round_border_button_1 = round_border_button_create(row_0, color, "󰐕", mdi_30);

    LV_TRACE_OBJ_CREATE("finished");

    return column_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

