/**
 * @file control_index_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "control_index_gen.h"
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

lv_obj_t * control_index_create(lv_obj_t * parent, int32_t active)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t checked_style;
    static lv_style_t nav_column;

    static bool style_inited = false;

    if (!style_inited) {
        lv_style_init(&checked_style);
        lv_style_set_bg_color(&checked_style, PRIMARY);
        lv_style_set_text_color(&checked_style, PRIMARY);
        lv_style_set_border_width(&checked_style, 0);
        lv_style_set_radius(&checked_style, 3);

        lv_style_init(&nav_column);
        lv_style_set_width(&nav_column, lv_pct(100));

        style_inited = true;
    }

    lv_obj_t * lv_obj_0 = lv_obj_create(parent);
    lv_obj_set_name_static(lv_obj_0, "control_index_#");

    lv_obj_remove_style_all(lv_obj_0);
    lv_obj_add_style(lv_obj_0, &nav_column, 0);
    lv_obj_t * lv_tabview_0 = lv_tabview_create(lv_obj_0);
    lv_obj_set_width(lv_tabview_0, lv_pct(100));
    lv_obj_set_height(lv_tabview_0, lv_pct(100));
    lv_tabview_set_tab_bar_position(lv_tabview_0, LV_DIR_TOP);
    lv_obj_set_style_bg_color(lv_tabview_0, BG_COLOR, 0);
    lv_obj_t * lv_tabview_tab_0 = lv_tabview_add_tab(lv_tabview_0, "");
    lv_obj_set_style_pad_all(lv_tabview_0, 2, 0);
    lv_obj_t * wizards_0 = wizards_create(lv_tabview_tab_0);
    
    lv_obj_t * lv_tabview_tab_1 = lv_tabview_add_tab(lv_tabview_0, "");
    lv_obj_set_style_pad_all(lv_tabview_0, 2, 0);
    lv_obj_t * jog_0 = jog_create(lv_tabview_tab_1);
    
    lv_obj_t * lv_tabview_tab_2 = lv_tabview_add_tab(lv_tabview_0, "");
    lv_obj_set_style_pad_all(lv_tabview_0, 2, 0);
    lv_obj_t * temperatures_0 = temperatures_create(lv_tabview_tab_2);
    
    lv_obj_t * lv_tabview_tab_3 = lv_tabview_add_tab(lv_tabview_0, "");
    lv_obj_set_style_pad_all(lv_tabview_0, 2, 0);
    lv_obj_t * extruders_0 = extruders_create(lv_tabview_tab_3);
    
    lv_obj_t * lv_tabview_tab_4 = lv_tabview_add_tab(lv_tabview_0, "");
    lv_obj_set_style_pad_all(lv_tabview_0, 2, 0);
    lv_obj_t * fans_0 = fans_create(lv_tabview_tab_4);
    
    lv_obj_t * lv_tabview_tab_bar_0 = lv_tabview_get_tab_bar(lv_tabview_0);
    lv_obj_set_style_text_font(lv_tabview_0, mdi, 0);
    lv_obj_set_style_border_side(lv_tabview_0, LV_BORDER_SIDE_BOTTOM, 0);
    lv_obj_set_style_border_width(lv_tabview_0, 1, 0);
    lv_obj_set_style_border_color(lv_tabview_0, GREY, 0);
    lv_obj_t * lv_tabview_tab_button_0 = lv_tabview_get_tab_button(lv_tabview_0, 0);
    lv_obj_add_style(lv_tabview_tab_button_0, &checked_style, LV_STATE_CHECKED);
    lv_obj_t * column_0 = column_create(lv_tabview_tab_button_0);
    lv_obj_set_align(column_0, LV_ALIGN_CENTER);
    lv_obj_set_style_flex_cross_place(column_0, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_set_flag(column_0, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    lv_obj_set_style_pad_row(column_0, 2, 0);
    lv_obj_set_style_pad_hor(column_0, 2, 0);
    lv_obj_add_style(column_0, &nav_column, 0);
    lv_obj_t * lv_label_0 = lv_label_create(column_0);
    lv_label_set_text(lv_label_0, "󱑷");
    lv_obj_set_style_text_font(lv_label_0, mdi, 0);
    lv_obj_set_flag(lv_label_0, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * lv_label_1 = lv_label_create(column_0);
    lv_label_set_text(lv_label_1, "WIZARDS");
    lv_obj_set_style_text_font(lv_label_1, noto_sans_18, 0);
    lv_obj_set_flag(lv_label_1, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    lv_obj_set_style_text_align(lv_label_1, LV_TEXT_ALIGN_CENTER, 0);
    lv_obj_set_width(lv_label_1, lv_pct(100));
    lv_label_set_long_mode(lv_label_1, LV_LABEL_LONG_MODE_SCROLL_CIRCULAR);
    
    lv_obj_t * lv_tabview_tab_button_1 = lv_tabview_get_tab_button(lv_tabview_0, 1);
    lv_obj_add_style(lv_tabview_tab_button_1, &checked_style, LV_STATE_CHECKED);
    lv_obj_t * column_1 = column_create(lv_tabview_tab_button_1);
    lv_obj_set_align(column_1, LV_ALIGN_CENTER);
    lv_obj_set_style_flex_cross_place(column_1, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_set_flag(column_1, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    lv_obj_set_style_pad_row(column_1, 2, 0);
    lv_obj_set_style_pad_hor(column_1, 2, 0);
    lv_obj_add_style(column_1, &nav_column, 0);
    lv_obj_t * lv_label_2 = lv_label_create(column_1);
    lv_label_set_text(lv_label_2, "󰭩");
    lv_obj_set_style_text_font(lv_label_2, mdi, 0);
    lv_obj_set_flag(lv_label_2, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * lv_label_3 = lv_label_create(column_1);
    lv_label_set_text(lv_label_3, "JOG");
    lv_obj_set_style_text_font(lv_label_3, noto_sans_18, 0);
    lv_obj_set_flag(lv_label_3, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    lv_obj_set_style_text_align(lv_label_3, LV_TEXT_ALIGN_CENTER, 0);
    lv_obj_set_width(lv_label_3, lv_pct(100));
    lv_label_set_long_mode(lv_label_3, LV_LABEL_LONG_MODE_SCROLL_CIRCULAR);
    
    lv_obj_t * lv_tabview_tab_button_2 = lv_tabview_get_tab_button(lv_tabview_0, 2);
    lv_obj_add_style(lv_tabview_tab_button_2, &checked_style, LV_STATE_CHECKED);
    lv_obj_t * column_2 = column_create(lv_tabview_tab_button_2);
    lv_obj_set_align(column_2, LV_ALIGN_CENTER);
    lv_obj_set_style_flex_cross_place(column_2, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_set_flag(column_2, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    lv_obj_set_style_pad_row(column_2, 2, 0);
    lv_obj_set_style_pad_hor(column_2, 2, 0);
    lv_obj_add_style(column_2, &nav_column, 0);
    lv_obj_t * lv_label_4 = lv_label_create(column_2);
    lv_label_set_text(lv_label_4, "󰔏");
    lv_obj_set_style_text_font(lv_label_4, mdi, 0);
    lv_obj_set_flag(lv_label_4, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * lv_label_5 = lv_label_create(column_2);
    lv_label_set_text(lv_label_5, "TEMPERATURES");
    lv_obj_set_style_text_font(lv_label_5, noto_sans_18, 0);
    lv_obj_set_flag(lv_label_5, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    lv_obj_set_style_text_align(lv_label_5, LV_TEXT_ALIGN_CENTER, 0);
    lv_obj_set_width(lv_label_5, lv_pct(100));
    lv_label_set_long_mode(lv_label_5, LV_LABEL_LONG_MODE_SCROLL_CIRCULAR);
    
    lv_obj_t * lv_tabview_tab_button_3 = lv_tabview_get_tab_button(lv_tabview_0, 3);
    lv_obj_add_style(lv_tabview_tab_button_3, &checked_style, LV_STATE_CHECKED);
    lv_obj_t * column_3 = column_create(lv_tabview_tab_button_3);
    lv_obj_set_align(column_3, LV_ALIGN_CENTER);
    lv_obj_set_style_flex_cross_place(column_3, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_set_flag(column_3, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    lv_obj_set_style_pad_row(column_3, 2, 0);
    lv_obj_set_style_pad_hor(column_3, 2, 0);
    lv_obj_add_style(column_3, &nav_column, 0);
    lv_obj_t * lv_label_6 = lv_label_create(column_3);
    lv_label_set_text(lv_label_6, "󰹜");
    lv_obj_set_style_text_font(lv_label_6, mdi, 0);
    lv_obj_set_flag(lv_label_6, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * lv_label_7 = lv_label_create(column_3);
    lv_label_set_text(lv_label_7, "EXTRUDERS");
    lv_obj_set_style_text_font(lv_label_7, noto_sans_18, 0);
    lv_obj_set_flag(lv_label_7, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    lv_obj_set_style_text_align(lv_label_7, LV_TEXT_ALIGN_CENTER, 0);
    lv_obj_set_width(lv_label_7, lv_pct(100));
    lv_label_set_long_mode(lv_label_7, LV_LABEL_LONG_MODE_SCROLL_CIRCULAR);
    
    lv_obj_t * lv_tabview_tab_button_4 = lv_tabview_get_tab_button(lv_tabview_0, 4);
    lv_obj_add_style(lv_tabview_tab_button_4, &checked_style, LV_STATE_CHECKED);
    lv_obj_t * column_4 = column_create(lv_tabview_tab_button_4);
    lv_obj_set_align(column_4, LV_ALIGN_CENTER);
    lv_obj_set_style_flex_cross_place(column_4, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_set_flag(column_4, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    lv_obj_set_style_pad_row(column_4, 2, 0);
    lv_obj_set_style_pad_hor(column_4, 2, 0);
    lv_obj_add_style(column_4, &nav_column, 0);
    lv_obj_t * lv_label_8 = lv_label_create(column_4);
    lv_label_set_text(lv_label_8, "󰈐");
    lv_obj_set_style_text_font(lv_label_8, mdi, 0);
    lv_obj_set_flag(lv_label_8, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    
    lv_obj_t * lv_label_9 = lv_label_create(column_4);
    lv_label_set_text(lv_label_9, "FANS");
    lv_obj_set_style_text_font(lv_label_9, noto_sans_18, 0);
    lv_obj_set_flag(lv_label_9, LV_OBJ_FLAG_EVENT_BUBBLE, true);
    lv_obj_set_style_text_align(lv_label_9, LV_TEXT_ALIGN_CENTER, 0);
    lv_obj_set_width(lv_label_9, lv_pct(100));
    lv_label_set_long_mode(lv_label_9, LV_LABEL_LONG_MODE_SCROLL_CIRCULAR);

    LV_TRACE_OBJ_CREATE("finished");

    return lv_obj_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

