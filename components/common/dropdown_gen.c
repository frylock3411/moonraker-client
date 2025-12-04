/**
 * @file dropdown_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "dropdown_gen.h"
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

lv_obj_t * dropdown_create(lv_obj_t * parent, lv_color_t color, const char * label, const char * options, lv_font_t * style_text_font)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t base;
    static lv_style_t selected_item;
    static lv_style_t symbol;

    static bool style_inited = false;

    if (!style_inited) {
        lv_style_init(&base);
        lv_style_set_width(&base, lv_pct(100));
        lv_style_set_height(&base, LV_SIZE_CONTENT);

        lv_style_init(&selected_item);
        lv_style_set_bg_opa(&selected_item, 0);
        lv_style_set_text_color(&selected_item, PRIMARY);

        lv_style_init(&symbol);
        lv_style_set_text_font(&symbol, mdi_18);
        lv_style_set_text_color(&symbol, ACCENT);

        style_inited = true;
    }

    lv_obj_t * lv_obj_0 = lv_obj_create(parent);
    lv_obj_set_name_static(lv_obj_0, "dropdown_#");

    lv_obj_remove_style_all(lv_obj_0);
    lv_obj_add_style(lv_obj_0, &base, 0);
    lv_obj_t * column_0 = column_create(lv_obj_0);
    lv_obj_set_width(column_0, lv_pct(100));
    lv_obj_t * lv_label_0 = lv_label_create(column_0);
    lv_label_set_text(lv_label_0, label);
    lv_obj_set_style_text_font(lv_label_0, noto_sans_12, 0);
    
    lv_obj_t * lv_dropdown_0 = lv_dropdown_create(column_0);
    lv_obj_set_width(lv_dropdown_0, lv_pct(100));
    lv_dropdown_set_options(lv_dropdown_0, options);
    lv_obj_set_style_border_color(lv_dropdown_0, color, 0);
    lv_obj_set_style_border_width(lv_dropdown_0, 1, 0);
    lv_obj_set_style_text_font(lv_dropdown_0, style_text_font, 0);
    lv_obj_set_style_radius(lv_dropdown_0, 3, 0);
    lv_dropdown_set_symbol(lv_dropdown_0, "󰅀");
    lv_obj_add_style(lv_dropdown_0, &symbol, LV_PART_INDICATOR);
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

