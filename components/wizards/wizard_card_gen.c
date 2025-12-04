/**
 * @file wizard_card_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "wizard_card_gen.h"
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

lv_obj_t * wizard_card_create(lv_obj_t * parent, const char * label, const char * badge_label, lv_color_t badge_color)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t base;
    static lv_style_t badge;

    static bool style_inited = false;

    if (!style_inited) {
        lv_style_init(&base);
        lv_style_set_max_width(&base, 260);
        lv_style_set_max_height(&base, 320);
        lv_style_set_width(&base, 130);
        lv_style_set_height(&base, 160);

        lv_style_init(&badge);
        lv_style_set_align(&badge, LV_ALIGN_TOP_LEFT);
        lv_style_set_radius(&badge, 3);
        lv_style_set_width(&badge, LV_SIZE_CONTENT);
        lv_style_set_height(&badge, LV_SIZE_CONTENT);
        lv_style_set_border_width(&badge, 0);
        lv_style_set_pad_all(&badge, 4);

        style_inited = true;
    }

    lv_obj_t * lv_obj_0 = lv_obj_create(parent);
    lv_obj_set_name_static(lv_obj_0, "wizard_card_#");
    lv_obj_set_flag(lv_obj_0, LV_OBJ_FLAG_CLICKABLE, true);

    lv_obj_remove_style_all(lv_obj_0);
    lv_obj_add_style(lv_obj_0, &base, 0);
    lv_obj_t * lv_image_0 = lv_image_create(lv_obj_0);
    lv_image_set_src(lv_image_0, wizard);
    lv_obj_set_width(lv_image_0, lv_pct(100));
    lv_obj_set_height(lv_image_0, lv_pct(100));
    lv_obj_set_style_recolor_opa(lv_image_0, (255 * 55 / 100), 0);
    lv_obj_set_style_recolor(lv_image_0, PRIMARY, 0);
    lv_image_set_scale_x(lv_image_0, 128);
    lv_image_set_scale_y(lv_image_0, 128);
    
    lv_obj_t * lv_obj_1 = lv_obj_create(lv_obj_0);
    lv_obj_set_align(lv_obj_1, LV_ALIGN_TOP_LEFT);
    lv_obj_set_style_bg_color(lv_obj_1, badge_color, 0);
    lv_obj_add_style(lv_obj_1, &badge, 0);
    lv_obj_t * lv_label_0 = lv_label_create(lv_obj_1);
    lv_label_set_text(lv_label_0, badge_label);
    lv_obj_set_style_text_color(lv_label_0, BG_COLOR, 0);
    lv_obj_set_style_bg_opa(lv_label_0, 1, 0);
    lv_obj_set_style_text_font(lv_label_0, noto_sans_18, 0);
    
    lv_obj_t * lv_label_1 = lv_label_create(lv_obj_0);
    lv_label_set_text(lv_label_1, label);
    lv_obj_set_width(lv_label_1, lv_pct(100));
    lv_obj_set_style_text_color(lv_label_1, BG_COLOR, 0);
    lv_obj_set_style_bg_opa(lv_label_1, 1, 0);
    lv_obj_set_style_text_font(lv_label_1, noto_sans_24, 0);
    lv_obj_set_align(lv_label_1, LV_ALIGN_LEFT_MID);
    lv_obj_set_style_pad_hor(lv_label_1, 10, 0);
    lv_label_set_long_mode(lv_label_1, LV_LABEL_LONG_MODE_SCROLL_CIRCULAR);

    LV_TRACE_OBJ_CREATE("finished");

    return lv_obj_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

