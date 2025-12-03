/**
 * @file settings_index_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "settings_index_gen.h"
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

lv_obj_t * settings_index_create(lv_obj_t * parent, int32_t active)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t checked_style;

    static bool style_inited = false;

    if (!style_inited) {
        lv_style_init(&checked_style);
        lv_style_set_bg_color(&checked_style, PRIMARY);
        lv_style_set_text_color(&checked_style, PRIMARY);
        lv_style_set_border_width(&checked_style, 0);
        lv_style_set_radius(&checked_style, 3);

        style_inited = true;
    }

    lv_obj_t * lv_obj_0 = lv_obj_create(parent);
    lv_obj_set_name_static(lv_obj_0, "settings_index_#");

    lv_obj_remove_style_all(lv_obj_0);
    lv_obj_t * lv_tabview_0 = lv_tabview_create(lv_obj_0);
    lv_obj_set_width(lv_tabview_0, lv_pct(100));
    lv_obj_set_height(lv_tabview_0, lv_pct(100));
    lv_tabview_set_tab_bar_position(lv_tabview_0, LV_DIR_LEFT);
    lv_obj_set_style_bg_color(lv_tabview_0, lv_color_hex(0xffffff), 0);
    lv_obj_t * lv_tabview_tab_0 = lv_tabview_add_tab(lv_tabview_0, "");
    lv_obj_set_style_pad_all(lv_tabview_0, 2, 0);
    lv_obj_t * lv_tabview_tab_1 = lv_tabview_add_tab(lv_tabview_0, "");
    lv_obj_set_style_pad_all(lv_tabview_0, 2, 0);
    lv_obj_t * lv_tabview_tab_2 = lv_tabview_add_tab(lv_tabview_0, "");
    lv_obj_set_style_pad_all(lv_tabview_0, 2, 0);
    lv_obj_t * lv_tabview_tab_3 = lv_tabview_add_tab(lv_tabview_0, "");
    lv_obj_set_style_pad_all(lv_tabview_0, 2, 0);
    lv_obj_t * lv_tabview_tab_4 = lv_tabview_add_tab(lv_tabview_0, "");
    lv_obj_set_style_pad_all(lv_tabview_0, 2, 0);
    lv_obj_t * lv_tabview_tab_5 = lv_tabview_add_tab(lv_tabview_0, "");
    lv_obj_set_style_pad_all(lv_tabview_0, 2, 0);
    lv_obj_t * lv_tabview_tab_6 = lv_tabview_add_tab(lv_tabview_0, "");
    lv_obj_set_style_pad_all(lv_tabview_0, 2, 0);
    lv_obj_t * lv_tabview_tab_7 = lv_tabview_add_tab(lv_tabview_0, "");
    lv_obj_set_style_pad_all(lv_tabview_0, 2, 0);
    lv_obj_t * lv_tabview_tab_8 = lv_tabview_add_tab(lv_tabview_0, "");
    lv_obj_set_style_pad_all(lv_tabview_0, 2, 0);
    lv_obj_t * lv_tabview_tab_9 = lv_tabview_add_tab(lv_tabview_0, "");
    lv_obj_set_style_pad_all(lv_tabview_0, 2, 0);
    lv_obj_t * lv_tabview_tab_10 = lv_tabview_add_tab(lv_tabview_0, "");
    lv_obj_set_style_pad_all(lv_tabview_0, 2, 0);
    lv_obj_t * lv_tabview_tab_11 = lv_tabview_add_tab(lv_tabview_0, "");
    lv_obj_set_style_pad_all(lv_tabview_0, 2, 0);
    lv_obj_t * lv_tabview_tab_12 = lv_tabview_add_tab(lv_tabview_0, "");
    lv_obj_set_style_pad_all(lv_tabview_0, 2, 0);
    lv_obj_t * lv_tabview_tab_13 = lv_tabview_add_tab(lv_tabview_0, "");
    lv_obj_set_style_pad_all(lv_tabview_0, 2, 0);
    lv_obj_t * lv_tabview_tab_14 = lv_tabview_add_tab(lv_tabview_0, "");
    lv_obj_set_style_pad_all(lv_tabview_0, 2, 0);
    lv_obj_t * lv_tabview_tab_bar_0 = lv_tabview_get_tab_bar(lv_tabview_0);
    lv_obj_set_style_text_font(lv_tabview_0, mdi, 0);
    lv_obj_set_width(lv_tabview_0, lv_pct(35));
    lv_obj_set_style_border_side(lv_tabview_0, LV_BORDER_SIDE_RIGHT, 0);
    lv_obj_set_style_border_width(lv_tabview_0, 1, 0);
    lv_obj_set_style_border_color(lv_tabview_0, GREY, 0);
    lv_obj_set_scrollbar_mode(lv_tabview_0, LV_SCROLLBAR_MODE_AUTO);
    lv_obj_t * lv_tabview_tab_button_0 = lv_tabview_get_tab_button(lv_tabview_0, 0);
    lv_obj_set_style_min_height(lv_tabview_0, 48, 0);
    lv_obj_add_style(lv_tabview_tab_button_0, &checked_style, LV_STATE_CHECKED);
    lv_obj_t * row_0 = row_create(lv_tabview_tab_button_0);
    lv_obj_set_align(row_0, LV_ALIGN_LEFT_MID);
    lv_obj_set_style_flex_cross_place(row_0, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_set_flag(row_0, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    lv_obj_set_style_pad_column(row_0, 4, 0);
    lv_obj_t * lv_label_0 = lv_label_create(row_0);
    lv_label_set_text(lv_label_0, "󰖩");
    lv_obj_set_style_text_font(lv_label_0, mdi, 0);
    lv_obj_set_flag(lv_label_0, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * lv_label_1 = lv_label_create(row_0);
    lv_label_set_text(lv_label_1, "Wi-Fi");
    lv_obj_set_style_text_font(lv_label_1, noto_sans_18, 0);
    lv_obj_set_flag(lv_label_1, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * lv_tabview_tab_button_1 = lv_tabview_get_tab_button(lv_tabview_0, 1);
    lv_obj_set_style_min_height(lv_tabview_0, 48, 0);
    lv_obj_add_style(lv_tabview_tab_button_1, &checked_style, LV_STATE_CHECKED);
    lv_obj_t * row_1 = row_create(lv_tabview_tab_button_1);
    lv_obj_set_align(row_1, LV_ALIGN_LEFT_MID);
    lv_obj_set_style_flex_cross_place(row_1, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_set_flag(row_1, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    lv_obj_set_style_pad_column(row_1, 4, 0);
    lv_obj_t * lv_label_2 = lv_label_create(row_1);
    lv_label_set_text(lv_label_2, "󰗊");
    lv_obj_set_style_text_font(lv_label_2, mdi, 0);
    lv_obj_set_flag(lv_label_2, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * lv_label_3 = lv_label_create(row_1);
    lv_label_set_text(lv_label_3, "Language");
    lv_obj_set_style_text_font(lv_label_3, noto_sans_18, 0);
    lv_obj_set_flag(lv_label_3, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * lv_tabview_tab_button_2 = lv_tabview_get_tab_button(lv_tabview_0, 2);
    lv_obj_set_style_min_height(lv_tabview_0, 48, 0);
    lv_obj_add_style(lv_tabview_tab_button_2, &checked_style, LV_STATE_CHECKED);
    lv_obj_t * row_2 = row_create(lv_tabview_tab_button_2);
    lv_obj_set_align(row_2, LV_ALIGN_LEFT_MID);
    lv_obj_set_style_flex_cross_place(row_2, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_set_flag(row_2, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    lv_obj_set_style_pad_column(row_2, 4, 0);
    lv_obj_t * lv_label_4 = lv_label_create(row_2);
    lv_label_set_text(lv_label_4, "󰔎");
    lv_obj_set_style_text_font(lv_label_4, mdi, 0);
    lv_obj_set_flag(lv_label_4, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * lv_label_5 = lv_label_create(row_2);
    lv_label_set_text(lv_label_5, "Appearance");
    lv_obj_set_style_text_font(lv_label_5, noto_sans_18, 0);
    lv_obj_set_flag(lv_label_5, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * lv_tabview_tab_button_3 = lv_tabview_get_tab_button(lv_tabview_0, 3);
    lv_obj_set_style_min_height(lv_tabview_0, 48, 0);
    lv_obj_add_style(lv_tabview_tab_button_3, &checked_style, LV_STATE_CHECKED);
    lv_obj_t * row_3 = row_create(lv_tabview_tab_button_3);
    lv_obj_set_align(row_3, LV_ALIGN_LEFT_MID);
    lv_obj_set_style_flex_cross_place(row_3, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_set_flag(row_3, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    lv_obj_set_style_pad_column(row_3, 4, 0);
    lv_obj_t * lv_label_6 = lv_label_create(row_3);
    lv_label_set_text(lv_label_6, "󰌶");
    lv_obj_set_style_text_font(lv_label_6, mdi, 0);
    lv_obj_set_flag(lv_label_6, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * lv_label_7 = lv_label_create(row_3);
    lv_label_set_text(lv_label_7, "Lightning");
    lv_obj_set_style_text_font(lv_label_7, noto_sans_18, 0);
    lv_obj_set_flag(lv_label_7, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * lv_tabview_tab_button_4 = lv_tabview_get_tab_button(lv_tabview_0, 4);
    lv_obj_set_style_min_height(lv_tabview_0, 48, 0);
    lv_obj_add_style(lv_tabview_tab_button_4, &checked_style, LV_STATE_CHECKED);
    lv_obj_t * row_4 = row_create(lv_tabview_tab_button_4);
    lv_obj_set_align(row_4, LV_ALIGN_LEFT_MID);
    lv_obj_set_style_flex_cross_place(row_4, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_set_flag(row_4, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    lv_obj_set_style_pad_column(row_4, 4, 0);
    lv_obj_t * lv_label_8 = lv_label_create(row_4);
    lv_label_set_text(lv_label_8, "󰹛");
    lv_obj_set_style_text_font(lv_label_8, mdi, 0);
    lv_obj_set_flag(lv_label_8, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * lv_label_9 = lv_label_create(row_4);
    lv_label_set_text(lv_label_9, "Extruder");
    lv_obj_set_style_text_font(lv_label_9, noto_sans_18, 0);
    lv_obj_set_flag(lv_label_9, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * lv_tabview_tab_button_5 = lv_tabview_get_tab_button(lv_tabview_0, 5);
    lv_obj_set_style_min_height(lv_tabview_0, 48, 0);
    lv_obj_add_style(lv_tabview_tab_button_5, &checked_style, LV_STATE_CHECKED);
    lv_obj_t * row_5 = row_create(lv_tabview_tab_button_5);
    lv_obj_set_align(row_5, LV_ALIGN_LEFT_MID);
    lv_obj_set_style_flex_cross_place(row_5, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_set_flag(row_5, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    lv_obj_set_style_pad_column(row_5, 4, 0);
    lv_obj_t * lv_label_10 = lv_label_create(row_5);
    lv_label_set_text(lv_label_10, "󰲥");
    lv_obj_set_style_text_font(lv_label_10, mdi, 0);
    lv_obj_set_flag(lv_label_10, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * lv_label_11 = lv_label_create(row_5);
    lv_label_set_text(lv_label_11, "3D Module");
    lv_obj_set_style_text_font(lv_label_11, noto_sans_18, 0);
    lv_obj_set_flag(lv_label_11, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * lv_tabview_tab_button_6 = lv_tabview_get_tab_button(lv_tabview_0, 6);
    lv_obj_set_style_min_height(lv_tabview_0, 48, 0);
    lv_obj_add_style(lv_tabview_tab_button_6, &checked_style, LV_STATE_CHECKED);
    lv_obj_t * row_6 = row_create(lv_tabview_tab_button_6);
    lv_obj_set_align(row_6, LV_ALIGN_LEFT_MID);
    lv_obj_set_style_flex_cross_place(row_6, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_set_flag(row_6, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    lv_obj_set_style_pad_column(row_6, 4, 0);
    lv_obj_t * lv_label_12 = lv_label_create(row_6);
    lv_label_set_text(lv_label_12, "󰲩");
    lv_obj_set_style_text_font(lv_label_12, mdi, 0);
    lv_obj_set_flag(lv_label_12, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * lv_label_13 = lv_label_create(row_6);
    lv_label_set_text(lv_label_13, "5D Module");
    lv_obj_set_style_text_font(lv_label_13, noto_sans_18, 0);
    lv_obj_set_flag(lv_label_13, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * lv_tabview_tab_button_7 = lv_tabview_get_tab_button(lv_tabview_0, 7);
    lv_obj_set_style_min_height(lv_tabview_0, 48, 0);
    lv_obj_add_style(lv_tabview_tab_button_7, &checked_style, LV_STATE_CHECKED);
    lv_obj_t * row_7 = row_create(lv_tabview_tab_button_7);
    lv_obj_set_align(row_7, LV_ALIGN_LEFT_MID);
    lv_obj_set_style_flex_cross_place(row_7, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_set_flag(row_7, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    lv_obj_set_style_pad_column(row_7, 4, 0);
    lv_obj_t * lv_label_14 = lv_label_create(row_7);
    lv_label_set_text(lv_label_14, "󰀚");
    lv_obj_set_style_text_font(lv_label_14, mdi, 0);
    lv_obj_set_flag(lv_label_14, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * lv_label_15 = lv_label_create(row_7);
    lv_label_set_text(lv_label_15, "Probe sensor");
    lv_obj_set_style_text_font(lv_label_15, noto_sans_18, 0);
    lv_obj_set_flag(lv_label_15, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * lv_tabview_tab_button_8 = lv_tabview_get_tab_button(lv_tabview_0, 8);
    lv_obj_set_style_min_height(lv_tabview_0, 48, 0);
    lv_obj_add_style(lv_tabview_tab_button_8, &checked_style, LV_STATE_CHECKED);
    lv_obj_t * row_8 = row_create(lv_tabview_tab_button_8);
    lv_obj_set_align(row_8, LV_ALIGN_LEFT_MID);
    lv_obj_set_style_flex_cross_place(row_8, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_set_flag(row_8, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    lv_obj_set_style_pad_column(row_8, 4, 0);
    lv_obj_t * lv_label_16 = lv_label_create(row_8);
    lv_label_set_text(lv_label_16, "󱜻");
    lv_obj_set_style_text_font(lv_label_16, mdi, 0);
    lv_obj_set_flag(lv_label_16, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * lv_label_17 = lv_label_create(row_8);
    lv_label_set_text(lv_label_17, "Feedback");
    lv_obj_set_style_text_font(lv_label_17, noto_sans_18, 0);
    lv_obj_set_flag(lv_label_17, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * lv_tabview_tab_button_9 = lv_tabview_get_tab_button(lv_tabview_0, 9);
    lv_obj_set_style_min_height(lv_tabview_0, 48, 0);
    lv_obj_add_style(lv_tabview_tab_button_9, &checked_style, LV_STATE_CHECKED);
    lv_obj_t * row_9 = row_create(lv_tabview_tab_button_9);
    lv_obj_set_align(row_9, LV_ALIGN_LEFT_MID);
    lv_obj_set_style_flex_cross_place(row_9, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_set_flag(row_9, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    lv_obj_set_style_pad_column(row_9, 4, 0);
    lv_obj_t * lv_label_18 = lv_label_create(row_9);
    lv_label_set_text(lv_label_18, "󰚰");
    lv_obj_set_style_text_font(lv_label_18, mdi, 0);
    lv_obj_set_flag(lv_label_18, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * lv_label_19 = lv_label_create(row_9);
    lv_label_set_text(lv_label_19, "Update");
    lv_obj_set_style_text_font(lv_label_19, noto_sans_18, 0);
    lv_obj_set_flag(lv_label_19, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * lv_tabview_tab_button_10 = lv_tabview_get_tab_button(lv_tabview_0, 10);
    lv_obj_set_style_min_height(lv_tabview_0, 48, 0);
    lv_obj_add_style(lv_tabview_tab_button_10, &checked_style, LV_STATE_CHECKED);
    lv_obj_t * row_10 = row_create(lv_tabview_tab_button_10);
    lv_obj_set_align(row_10, LV_ALIGN_LEFT_MID);
    lv_obj_set_style_flex_cross_place(row_10, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_set_flag(row_10, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    lv_obj_set_style_pad_column(row_10, 4, 0);
    lv_obj_t * lv_label_20 = lv_label_create(row_10);
    lv_label_set_text(lv_label_20, "󰅣");
    lv_obj_set_style_text_font(lv_label_20, mdi, 0);
    lv_obj_set_flag(lv_label_20, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * lv_label_21 = lv_label_create(row_10);
    lv_label_set_text(lv_label_21, "Cloud");
    lv_obj_set_style_text_font(lv_label_21, noto_sans_18, 0);
    lv_obj_set_flag(lv_label_21, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * lv_tabview_tab_button_11 = lv_tabview_get_tab_button(lv_tabview_0, 11);
    lv_obj_set_style_min_height(lv_tabview_0, 48, 0);
    lv_obj_add_style(lv_tabview_tab_button_11, &checked_style, LV_STATE_CHECKED);
    lv_obj_t * row_11 = row_create(lv_tabview_tab_button_11);
    lv_obj_set_align(row_11, LV_ALIGN_LEFT_MID);
    lv_obj_set_style_flex_cross_place(row_11, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_set_flag(row_11, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    lv_obj_set_style_pad_column(row_11, 4, 0);
    lv_obj_t * lv_label_22 = lv_label_create(row_11);
    lv_label_set_text(lv_label_22, "󰁯");
    lv_obj_set_style_text_font(lv_label_22, mdi, 0);
    lv_obj_set_flag(lv_label_22, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * lv_label_23 = lv_label_create(row_11);
    lv_label_set_text(lv_label_23, "Reset");
    lv_obj_set_style_text_font(lv_label_23, noto_sans_18, 0);
    lv_obj_set_flag(lv_label_23, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * lv_tabview_tab_button_12 = lv_tabview_get_tab_button(lv_tabview_0, 12);
    lv_obj_set_style_min_height(lv_tabview_0, 48, 0);
    lv_obj_add_style(lv_tabview_tab_button_12, &checked_style, LV_STATE_CHECKED);
    lv_obj_t * row_12 = row_create(lv_tabview_tab_button_12);
    lv_obj_set_align(row_12, LV_ALIGN_LEFT_MID);
    lv_obj_set_style_flex_cross_place(row_12, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_set_flag(row_12, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    lv_obj_set_style_pad_column(row_12, 4, 0);
    lv_obj_t * lv_label_24 = lv_label_create(row_12);
    lv_label_set_text(lv_label_24, "󰂓");
    lv_obj_set_style_text_font(lv_label_24, mdi, 0);
    lv_obj_set_flag(lv_label_24, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * lv_label_25 = lv_label_create(row_12);
    lv_label_set_text(lv_label_25, "Experimental");
    lv_obj_set_style_text_font(lv_label_25, noto_sans_18, 0);
    lv_obj_set_flag(lv_label_25, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * lv_tabview_tab_button_13 = lv_tabview_get_tab_button(lv_tabview_0, 13);
    lv_obj_set_style_min_height(lv_tabview_0, 48, 0);
    lv_obj_add_style(lv_tabview_tab_button_13, &checked_style, LV_STATE_CHECKED);
    lv_obj_t * row_13 = row_create(lv_tabview_tab_button_13);
    lv_obj_set_align(row_13, LV_ALIGN_LEFT_MID);
    lv_obj_set_style_flex_cross_place(row_13, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_set_flag(row_13, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    lv_obj_set_style_pad_column(row_13, 4, 0);
    lv_obj_t * lv_label_26 = lv_label_create(row_13);
    lv_label_set_text(lv_label_26, "󰍛");
    lv_obj_set_style_text_font(lv_label_26, mdi, 0);
    lv_obj_set_flag(lv_label_26, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * lv_label_27 = lv_label_create(row_13);
    lv_label_set_text(lv_label_27, "System");
    lv_obj_set_style_text_font(lv_label_27, noto_sans_18, 0);
    lv_obj_set_flag(lv_label_27, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * lv_tabview_tab_button_14 = lv_tabview_get_tab_button(lv_tabview_0, 14);
    lv_obj_set_style_min_height(lv_tabview_0, 48, 0);
    lv_obj_add_style(lv_tabview_tab_button_14, &checked_style, LV_STATE_CHECKED);
    lv_obj_t * row_14 = row_create(lv_tabview_tab_button_14);
    lv_obj_set_align(row_14, LV_ALIGN_LEFT_MID);
    lv_obj_set_style_flex_cross_place(row_14, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_set_flag(row_14, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    lv_obj_set_style_pad_column(row_14, 4, 0);
    lv_obj_t * lv_label_28 = lv_label_create(row_14);
    lv_label_set_text(lv_label_28, "󰋽");
    lv_obj_set_style_text_font(lv_label_28, mdi, 0);
    lv_obj_set_flag(lv_label_28, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * lv_label_29 = lv_label_create(row_14);
    lv_label_set_text(lv_label_29, "Info");
    lv_obj_set_style_text_font(lv_label_29, noto_sans_18, 0);
    lv_obj_set_flag(lv_label_29, LV_OBJ_FLAG_EVENT_BUBBLE, true);

    LV_TRACE_OBJ_CREATE("finished");

    return lv_obj_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

