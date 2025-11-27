/**
 * @file banner_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "banner_gen.h"
#include "ste_app_client_light.h"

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

lv_obj_t * banner_create(lv_obj_t * parent, lv_color_t color, const char * text, lv_font_t * style_text_font)
{
    LV_TRACE_OBJ_CREATE("begin");

    lv_obj_t * lv_obj_0 = lv_obj_create(parent);
    lv_obj_set_name_static(lv_obj_0, "banner_#");
    lv_obj_set_style_border_width(lv_obj_0, 0, 0);
    lv_obj_set_style_radius(lv_obj_0, 3, 0);
    lv_obj_set_style_bg_color(lv_obj_0, color, 0);
    lv_obj_set_height(lv_obj_0, LV_SIZE_CONTENT);
    lv_obj_set_width(lv_obj_0, lv_pct(100));
    lv_obj_set_style_pad_all(lv_obj_0, 4, 0);

    lv_obj_t * lv_label_0 = lv_label_create(lv_obj_0);
    lv_obj_set_align(lv_label_0, LV_ALIGN_LEFT_MID);
    lv_label_set_text(lv_label_0, "󰀦");
    lv_obj_set_style_text_color(lv_label_0, lv_color_hex(0xffffff), 0);
    lv_obj_set_style_text_font(lv_label_0, mdi, 0);
    
    lv_obj_t * lv_label_1 = lv_label_create(lv_obj_0);
    lv_obj_set_align(lv_label_1, LV_ALIGN_LEFT_MID);
    lv_obj_set_style_pad_left(lv_label_1, 32, 0);
    lv_label_set_text(lv_label_1, text);
    lv_obj_set_style_text_color(lv_label_1, lv_color_hex(0xffffff), 0);
    lv_obj_set_style_text_font(lv_label_1, style_text_font, 0);
    
    lv_obj_t * flat_button_0 = flat_button_create(lv_obj_0, lv_color_hex(0xffffff), "󰅖");
    lv_obj_set_align(flat_button_0, LV_ALIGN_RIGHT_MID);
    lv_obj_set_style_text_font(flat_button_0, mdi, 0);

    LV_TRACE_OBJ_CREATE("finished");

    return lv_obj_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

