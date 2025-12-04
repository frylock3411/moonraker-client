/**
 * @file slider_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "slider_gen.h"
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

lv_obj_t * slider_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t slider_knob;
    static lv_style_t slider_indicator;
    static lv_style_t slider_base;

    static bool style_inited = false;

    if (!style_inited) {
        lv_style_init(&slider_knob);
        lv_style_set_bg_color(&slider_knob, PRIMARY);

        lv_style_init(&slider_indicator);
        lv_style_set_bg_color(&slider_indicator, PRIMARY);

        lv_style_init(&slider_base);
        lv_style_set_bg_color(&slider_base, PRIMARY);
        lv_style_set_height(&slider_base, 4);
        lv_style_set_bg_opa(&slider_base, (255 * 10 / 100));

        style_inited = true;
    }

    lv_obj_t * row_0 = row_create(parent);
    lv_obj_set_name_static(row_0, "slider_#");
    lv_obj_set_style_flex_cross_place(row_0, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_set_width(row_0, lv_pct(100));
    lv_obj_set_style_flex_main_place(row_0, LV_FLEX_ALIGN_SPACE_BETWEEN, 0);

    lv_obj_t * round_border_button_0 = round_border_button_create(row_0, PRIMARY, "󰍴", mdi_30);
    
    lv_obj_t * lv_slider_0 = lv_slider_create(row_0);
    lv_obj_set_style_max_width(lv_slider_0, lv_pct(45), 0);
    lv_slider_set_value(lv_slider_0, 50, false);
    lv_obj_add_style(lv_slider_0, &slider_base, 0);
    lv_obj_add_style(lv_slider_0, &slider_knob, LV_PART_KNOB);
    lv_obj_add_style(lv_slider_0, &slider_indicator, LV_PART_INDICATOR);
    
    lv_obj_t * lv_obj_0 = lv_obj_create(row_0);
    lv_obj_set_style_border_width(lv_obj_0, 1, 0);
    lv_obj_set_width(lv_obj_0, LV_SIZE_CONTENT);
    lv_obj_set_height(lv_obj_0, LV_SIZE_CONTENT);
    lv_obj_set_style_border_color(lv_obj_0, PRIMARY, 0);
    lv_obj_set_style_pad_all(lv_obj_0, 2, 0);
    lv_obj_t * lv_label_0 = lv_label_create(lv_obj_0);
    lv_label_set_text(lv_label_0, "100");
    lv_obj_set_style_text_color(lv_label_0, PRIMARY, 0);
    lv_obj_set_style_bg_opa(lv_label_0, 1, 0);
    lv_obj_set_style_text_font(lv_label_0, noto_sans_18, 0);
    
    lv_obj_t * round_border_button_1 = round_border_button_create(row_0, PRIMARY, "󰐕", mdi_30);

    LV_TRACE_OBJ_CREATE("finished");

    return row_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

