/**
 * @file dropdown_button_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "dropdown_button_gen.h"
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

lv_obj_t * dropdown_button_create(lv_obj_t * parent, lv_color_t color, const char * label, lv_color_t icon_color, const char * icon, lv_font_t * icon_font, const char * options, lv_font_t * style_text_font)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t dropdown_style;
    static lv_style_t selected_item;

    static bool style_inited = false;

    if (!style_inited) {
        lv_style_init(&dropdown_style);
        lv_style_set_width(&dropdown_style, LV_SIZE_CONTENT);
        lv_style_set_height(&dropdown_style, LV_SIZE_CONTENT);

        lv_style_init(&selected_item);
        lv_style_set_bg_opa(&selected_item, 0);
        lv_style_set_text_color(&selected_item, PRIMARY);

        style_inited = true;
    }

    lv_obj_t * lv_obj_0 = lv_obj_create(parent);
    lv_obj_set_name_static(lv_obj_0, "dropdown_button_#");

    lv_obj_remove_style_all(lv_obj_0);
    lv_obj_add_style(lv_obj_0, &dropdown_style, 0);
    lv_obj_t * lv_dropdown_0 = lv_dropdown_create(lv_obj_0);
    lv_obj_set_width(lv_dropdown_0, LV_SIZE_CONTENT);
    lv_dropdown_set_text(lv_dropdown_0, "");
    lv_obj_set_style_pad_all(lv_dropdown_0, 0, 0);
    lv_dropdown_set_options(lv_dropdown_0, options);
    lv_obj_remove_style_all(lv_dropdown_0);
    lv_obj_add_style(lv_dropdown_0, &dropdown_style, 0);
    lv_obj_t * icon_border_button_0 = icon_border_button_create(lv_dropdown_0, PRIMARY, label, icon_color, icon, icon_font);
    lv_obj_set_style_border_color(icon_border_button_0, color, 0);
    lv_obj_set_style_border_width(icon_border_button_0, 1, 0);
    lv_obj_set_style_text_color(icon_border_button_0, color, 0);
    lv_obj_set_style_bg_opa(icon_border_button_0, 0, 0);
    lv_obj_set_style_radius(icon_border_button_0, 3, 0);
    lv_obj_set_style_shadow_width(icon_border_button_0, 0, 0);
    lv_obj_set_flag(icon_border_button_0, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    lv_obj_set_style_text_font(icon_border_button_0, style_text_font, 0);
    
    lv_obj_t * lv_dropdown_list_0 = lv_dropdown_get_list(lv_dropdown_0);
    lv_obj_set_style_text_font(lv_dropdown_0, noto_sans_18, 0);
    lv_obj_set_style_radius(lv_dropdown_0, 3, 0);
    lv_obj_set_style_border_width(lv_dropdown_0, 1, 0);
    lv_obj_add_style(lv_dropdown_list_0, &selected_item, LV_PART_SELECTED | LV_STATE_CHECKED);

    LV_TRACE_OBJ_CREATE("finished");

    return lv_obj_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

