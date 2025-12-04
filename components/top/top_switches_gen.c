/**
 * @file top_switches_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "top_switches_gen.h"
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

lv_obj_t * top_switches_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");

    lv_obj_t * row_0 = row_create(parent);
    lv_obj_set_name_static(row_0, "top_switches_#");
    lv_obj_set_style_pad_row(row_0, 4, 0);
    lv_obj_set_style_pad_column(row_0, 4, 0);
    lv_obj_set_width(row_0, lv_pct(100));
    lv_obj_set_style_flex_main_place(row_0, LV_FLEX_ALIGN_SPACE_EVENLY, 0);

    lv_obj_t * icon_border_button_0 = icon_border_button_create(row_0, ACCENT, "5D MODULE", ACCENT, "󰐫", mdi);
    lv_obj_set_style_text_font(icon_border_button_0, noto_sans_18, 0);
    
    lv_obj_t * icon_border_button_1 = icon_border_button_create(row_0, ACCENT, "3D MODULE", ACCENT, "󰐫", mdi);
    lv_obj_set_style_text_font(icon_border_button_1, noto_sans_18, 0);
    
    lv_obj_t * icon_border_button_2 = icon_border_button_create(row_0, NEGATIVE, "-- MODULE", NEGATIVE, "󰐫", mdi);
    lv_obj_set_style_text_font(icon_border_button_2, noto_sans_18, 0);
    
    lv_obj_t * icon_border_button_3 = icon_border_button_create(row_0, ACCENT, "EXTRUDER", POSITIVE, "󰄯", mdi);
    lv_obj_set_style_text_font(icon_border_button_3, noto_sans_18, 0);
    
    lv_obj_t * icon_border_button_4 = icon_border_button_create(row_0, ACCENT, "LIGHT", ACCENT, "󰌶", mdi);
    lv_obj_set_style_text_font(icon_border_button_4, noto_sans_18, 0);
    
    lv_obj_t * icon_border_button_5 = icon_border_button_create(row_0, ACCENT, "NETWORK", ACCENT, "󰖩", mdi);
    lv_obj_set_style_text_font(icon_border_button_5, noto_sans_18, 0);
    
    lv_obj_t * icon_border_button_6 = icon_border_button_create(row_0, ACCENT, "LOCK", ACCENT, "󰌾", mdi);
    lv_obj_set_style_text_font(icon_border_button_6, noto_sans_18, 0);
    
    lv_obj_t * dropdown_button_0 = dropdown_button_create(row_0, ACCENT, "POWER OFF", ACCENT, "󰤆", mdi, "Restart\nReboot\nPower off", noto_sans_18);

    LV_TRACE_OBJ_CREATE("finished");

    return row_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

