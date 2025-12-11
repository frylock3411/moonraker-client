/**
 * @file wifi_dialog_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "wifi_dialog_gen.h"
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

lv_obj_t * wifi_dialog_create(lv_obj_t * parent, lv_color_t color, const char * label, const char * options, lv_font_t * style_text_font, bool password, bool one_line)
{
    LV_TRACE_OBJ_CREATE("begin");

    lv_obj_t * panel_0 = panel_create(parent);
    lv_obj_set_name_static(panel_0, "wifi_dialog_#");

    lv_obj_t * column_0 = column_create(panel_0);
    lv_obj_set_width(column_0, lv_pct(100));
    lv_obj_t * lv_label_0 = lv_label_create(column_0);
    lv_label_set_text(lv_label_0, label);
    lv_obj_set_style_text_font(lv_label_0, noto_sans_12, 0);
    
    lv_obj_t * lv_textarea_0 = lv_textarea_create(column_0);
    lv_obj_set_style_border_color(lv_textarea_0, color, 0);
    lv_obj_set_style_border_width(lv_textarea_0, 1, 0);
    lv_obj_set_style_text_font(lv_textarea_0, style_text_font, 0);
    lv_obj_set_style_radius(lv_textarea_0, 3, 0);
    lv_obj_set_width(lv_textarea_0, lv_pct(100));
    lv_obj_set_height(lv_textarea_0, LV_SIZE_CONTENT);
    lv_textarea_set_password_mode(lv_textarea_0, password);
    lv_textarea_set_one_line(lv_textarea_0, one_line);
    
    lv_obj_t * row_0 = row_create(column_0);
    lv_obj_set_width(row_0, lv_pct(100));
    lv_obj_set_style_flex_main_place(row_0, LV_FLEX_ALIGN_SPACE_BETWEEN, 0);
    lv_obj_t * flat_button_0 = flat_button_create(row_0, PRIMARY, "CANCEL");
    lv_obj_set_style_text_font(flat_button_0, noto_sans_18, 0);
    
    lv_obj_t * flat_button_1 = flat_button_create(row_0, PRIMARY, "CONNECT");
    lv_obj_set_style_text_font(flat_button_1, noto_sans_18, 0);

    LV_TRACE_OBJ_CREATE("finished");

    return panel_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

