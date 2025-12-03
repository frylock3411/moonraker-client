/**
 * @file wizard_card_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "wizard_card_gen.h"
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

lv_obj_t * wizard_card_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t base;

    static bool style_inited = false;

    if (!style_inited) {
        lv_style_init(&base);
        lv_style_set_max_width(&base, 260);
        lv_style_set_max_height(&base, 320);
        lv_style_set_width(&base, LV_SIZE_CONTENT);
        lv_style_set_height(&base, LV_SIZE_CONTENT);

        style_inited = true;
    }

    lv_obj_t * lv_obj_0 = lv_obj_create(parent);
    lv_obj_set_name_static(lv_obj_0, "wizard_card_#");
    lv_obj_set_flag(lv_obj_0, LV_OBJ_FLAG_CLICKABLE, true);

    lv_obj_remove_style_all(lv_obj_0);
    lv_obj_add_event_cb(lv_obj_0, click, LV_EVENT_CLICKED, NULL);
    lv_obj_add_style(lv_obj_0, &base, 0);
    lv_obj_t * lv_image_0 = lv_image_create(lv_obj_0);
    lv_image_set_src(lv_image_0, wizard);
    lv_obj_set_style_bg_grad_color(lv_image_0, PRIMARY, 0);
    lv_obj_set_style_bg_grad_dir(lv_image_0, LV_GRAD_DIR_VER, 0);
    lv_obj_set_style_bg_grad_stop(lv_image_0, 10, 0);

    LV_TRACE_OBJ_CREATE("finished");

    return lv_obj_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

