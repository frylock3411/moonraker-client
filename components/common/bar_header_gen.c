/**
 * @file bar_header_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "bar_header_gen.h"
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

lv_obj_t * bar_header_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");

    lv_obj_t * lv_obj_0 = lv_obj_create(parent);
    lv_obj_set_name_static(lv_obj_0, "bar_header_#");
    lv_obj_set_width(lv_obj_0, lv_pct(100));
    lv_obj_set_height(lv_obj_0, 32);
    lv_obj_set_style_radius(lv_obj_0, 0, 0);
    lv_obj_set_style_border_width(lv_obj_0, 1, 0);
    lv_obj_set_style_border_side(lv_obj_0, LV_BORDER_SIDE_BOTTOM, 0);
    lv_obj_set_style_border_color(lv_obj_0, GREY, 0);
    lv_obj_set_flag(lv_obj_0, LV_OBJ_FLAG_SCROLLABLE, false);
    lv_obj_set_style_pad_all(lv_obj_0, 0, 0);
    lv_obj_set_flag(lv_obj_0, LV_OBJ_FLAG_CLICKABLE, true);
    lv_obj_set_flag(lv_obj_0, LV_OBJ_FLAG_GESTURE_BUBBLE, true);
    lv_obj_set_flag(lv_obj_0, LV_OBJ_FLAG_EVENT_BUBBLE, true);

    lv_obj_add_screen_create_event(lv_obj_0, LV_EVENT_CLICKED, top_create, LV_SCREEN_LOAD_ANIM_OUT_BOTTOM, 300, 0);
    lv_obj_t * flat_button_0 = flat_button_create(lv_obj_0, ACCENT, "󰅀");
    lv_obj_set_style_text_font(flat_button_0, mdi, 0);
    lv_obj_set_align(flat_button_0, LV_ALIGN_CENTER);
    lv_obj_set_flag(flat_button_0, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    lv_obj_add_screen_create_event(flat_button_0, LV_EVENT_CLICKED, top_create, LV_SCREEN_LOAD_ANIM_OUT_BOTTOM, 300, 0);
    
    lv_obj_t * row_0 = row_create(lv_obj_0);
    lv_obj_set_align(row_0, LV_ALIGN_LEFT_MID);
    lv_obj_set_style_flex_cross_place(row_0, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_set_style_pad_column(row_0, 4, 0);
    lv_obj_set_style_pad_hor(row_0, 4, 0);
    lv_obj_set_flag(row_0, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    lv_obj_t * lv_image_0 = lv_image_create(row_0);
    lv_image_set_src(lv_image_0, icon_16);
    lv_obj_set_flag(lv_image_0, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * lv_label_0 = lv_label_create(row_0);
    lv_label_set_text(lv_label_0, "ST-1K1");
    lv_obj_set_style_text_font(lv_label_0, noto_sans_12, 0);
    lv_obj_set_flag(lv_label_0, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * border_button_0 = border_button_create(row_0, INFO, "5D");
    lv_obj_set_style_text_font(border_button_0, noto_sans_12, 0);
    lv_obj_set_style_pad_all(border_button_0, 2, 0);
    lv_obj_set_flag(border_button_0, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * border_button_1 = border_button_create(row_0, PRIMARY, "3D");
    lv_obj_set_style_text_font(border_button_1, noto_sans_12, 0);
    lv_obj_set_style_pad_all(border_button_1, 2, 0);
    lv_obj_set_flag(border_button_1, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * border_button_2 = border_button_create(row_0, NEGATIVE, "---");
    lv_obj_set_style_text_font(border_button_2, noto_sans_12, 0);
    lv_obj_set_style_pad_all(border_button_2, 2, 0);
    lv_obj_set_flag(border_button_2, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * icon_border_button_0 = icon_border_button_create(row_0, PRIMARY, "Extruder", POSITIVE, "󰄯", mdi_12);
    lv_obj_set_style_text_font(icon_border_button_0, noto_sans_12, 0);
    lv_obj_set_style_pad_all(icon_border_button_0, 2, 0);
    lv_obj_set_flag(icon_border_button_0, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * flat_button_1 = flat_button_create(row_0, PRIMARY, "󱑷");
    lv_obj_set_style_text_font(flat_button_1, mdi_12, 0);
    lv_obj_set_style_pad_all(flat_button_1, 2, 0);
    lv_obj_set_flag(flat_button_1, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * row_1 = row_create(lv_obj_0);
    lv_obj_set_align(row_1, LV_ALIGN_RIGHT_MID);
    lv_obj_set_style_flex_cross_place(row_1, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_set_style_pad_column(row_1, 4, 0);
    lv_obj_set_style_pad_hor(row_1, 4, 0);
    lv_obj_set_flag(row_1, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    lv_obj_t * flat_button_2 = flat_button_create(row_1, ACCENT, "󰌶");
    lv_obj_set_style_text_font(flat_button_2, mdi_12, 0);
    lv_obj_set_style_pad_all(flat_button_2, 2, 0);
    lv_obj_set_flag(flat_button_2, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * flat_button_3 = flat_button_create(row_1, ACCENT, "󰤥");
    lv_obj_set_style_text_font(flat_button_3, mdi_12, 0);
    lv_obj_set_style_pad_all(flat_button_3, 2, 0);
    lv_obj_set_flag(flat_button_3, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * flat_button_4 = flat_button_create(row_1, ACCENT, "󰂜");
    lv_obj_set_style_text_font(flat_button_4, mdi_12, 0);
    lv_obj_set_style_pad_all(flat_button_4, 2, 0);
    lv_obj_set_flag(flat_button_4, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    lv_obj_t * lv_label_1 = lv_label_create(flat_button_4);
    lv_label_set_text(lv_label_1, "󰧞");
    lv_obj_set_style_text_font(lv_label_1, mdi_12, 0);
    lv_obj_set_style_text_color(lv_label_1, NEGATIVE, 0);
    lv_obj_set_align(lv_label_1, LV_ALIGN_TOP_RIGHT);
    lv_obj_set_style_pad_all(lv_label_1, -4, 0);
    
    lv_obj_t * flat_button_5 = flat_button_create(row_1, NEGATIVE, "󰜉");
    lv_obj_set_style_text_font(flat_button_5, mdi_12, 0);
    lv_obj_set_style_pad_all(flat_button_5, 2, 0);
    lv_obj_set_flag(flat_button_5, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * flat_button_6 = flat_button_create(row_1, WARNING, "󰇑");
    lv_obj_set_style_text_font(flat_button_6, mdi_12, 0);
    lv_obj_set_style_pad_all(flat_button_6, 2, 0);
    lv_obj_set_flag(flat_button_6, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * flat_button_7 = flat_button_create(row_1, PRIMARY, "󰇚");
    lv_obj_set_style_text_font(flat_button_7, mdi_12, 0);
    lv_obj_set_style_pad_all(flat_button_7, 2, 0);
    lv_obj_set_flag(flat_button_7, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * flat_button_8 = flat_button_create(row_1, NEGATIVE, "󰻷");
    lv_obj_set_style_text_font(flat_button_8, mdi_12, 0);
    lv_obj_set_style_pad_all(flat_button_8, 2, 0);
    lv_obj_set_flag(flat_button_8, LV_OBJ_FLAG_EVENT_BUBBLE, true);

    LV_TRACE_OBJ_CREATE("finished");

    return lv_obj_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

