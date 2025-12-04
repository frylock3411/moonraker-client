/**
 * @file icon_border_button_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "icon_border_button_gen.h"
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

lv_obj_t * icon_border_button_create(lv_obj_t * parent, lv_color_t color, const char * label, lv_color_t icon_color, const char * icon, lv_font_t * icon_font)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t pressed;

    static bool style_inited = false;

    if (!style_inited) {
        lv_style_init(&pressed);
        lv_style_set_text_opa(&pressed, (255 * 75 / 100));
        lv_style_set_border_opa(&pressed, (255 * 75 / 100));

        style_inited = true;
    }

    lv_obj_t * lv_button_0 = lv_button_create(parent);
    lv_obj_set_name_static(lv_button_0, "icon_border_button_#");
    lv_obj_set_style_border_color(lv_button_0, color, 0);
    lv_obj_set_style_border_width(lv_button_0, 1, 0);
    lv_obj_set_style_text_color(lv_button_0, color, 0);
    lv_obj_set_style_bg_opa(lv_button_0, 0, 0);
    lv_obj_set_style_radius(lv_button_0, 3, 0);
    lv_obj_set_style_shadow_width(lv_button_0, 0, 0);
    lv_obj_set_style_pad_column(lv_button_0, 2, 0);
    lv_obj_set_flex_flow(lv_button_0, LV_FLEX_FLOW_ROW);
    lv_obj_set_style_flex_cross_place(lv_button_0, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_set_style_text_font(lv_button_0, noto_sans_24, 0);

    lv_obj_remove_style(lv_button_0, NULL, LV_STATE_PRESSED);
    lv_obj_add_style(lv_button_0, &pressed, LV_STATE_PRESSED);
    lv_obj_t * lv_label_0 = lv_label_create(lv_button_0);
    lv_label_set_text(lv_label_0, icon);
    lv_obj_set_style_text_font(lv_label_0, icon_font, 0);
    lv_obj_set_style_text_color(lv_label_0, icon_color, 0);
    
    lv_obj_t * lv_label_1 = lv_label_create(lv_button_0);
    lv_label_set_text(lv_label_1, label);

    LV_TRACE_OBJ_CREATE("finished");

    return lv_button_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

