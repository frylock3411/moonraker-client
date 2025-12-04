/**
 * @file border_button_matrix_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "border_button_matrix_gen.h"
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

lv_obj_t * border_button_matrix_create(lv_obj_t * parent, lv_color_t color, const char * label, const char * buttons)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t pressed;
    static lv_style_t checked;

    static bool style_inited = false;

    if (!style_inited) {
        lv_style_init(&pressed);
        lv_style_set_text_opa(&pressed, (255 * 75 / 100));
        lv_style_set_border_opa(&pressed, (255 * 75 / 100));

        lv_style_init(&checked);
        lv_style_set_bg_color(&checked, PRIMARY);

        style_inited = true;
    }

    lv_obj_t * lv_buttonmatrix_0 = lv_buttonmatrix_create(parent);
    lv_obj_set_name_static(lv_buttonmatrix_0, "border_button_matrix_#");
    lv_obj_set_style_border_color(lv_buttonmatrix_0, color, 0);
    lv_obj_set_style_border_width(lv_buttonmatrix_0, 1, 0);
    lv_obj_set_style_text_color(lv_buttonmatrix_0, color, 0);
    lv_obj_set_style_radius(lv_buttonmatrix_0, 3, 0);
    lv_obj_set_style_shadow_width(lv_buttonmatrix_0, 0, 0);
    lv_obj_set_style_text_font(lv_buttonmatrix_0, noto_sans_24, 0);
    static const char *lv_buttonmatrix_0_map_0[] = {"$buttons", NULL};
    lv_buttonmatrix_set_map(lv_buttonmatrix_0, lv_buttonmatrix_0_map_0);
    static const lv_buttonmatrix_ctrl_t lv_buttonmatrix_0_ctrl_map_1[] = {LV_BUTTONMATRIX_CTRL_CHECKABLE, LV_BUTTONMATRIX_CTRL_CHECKABLE, LV_BUTTONMATRIX_CTRL_CHECKABLE, LV_BUTTONMATRIX_CTRL_CHECKABLE, LV_BUTTONMATRIX_CTRL_CHECKABLE};
    lv_buttonmatrix_set_ctrl_map(lv_buttonmatrix_0, lv_buttonmatrix_0_ctrl_map_1);
    lv_buttonmatrix_set_one_checked(lv_buttonmatrix_0, true);
    lv_obj_set_style_pad_all(lv_buttonmatrix_0, 0, 0);
    lv_obj_set_style_min_height(lv_buttonmatrix_0, 32, 0);
    lv_obj_set_height(lv_buttonmatrix_0, LV_SIZE_CONTENT);
    lv_obj_set_width(lv_buttonmatrix_0, lv_pct(100));

    lv_obj_remove_style(lv_buttonmatrix_0, NULL, LV_PART_ITEMS);
    lv_obj_remove_style(lv_buttonmatrix_0, NULL, LV_STATE_PRESSED);
    lv_obj_add_style(lv_buttonmatrix_0, &pressed, LV_PART_ITEMS | LV_STATE_PRESSED);
    lv_obj_add_style(lv_buttonmatrix_0, &checked, LV_PART_ITEMS | LV_STATE_CHECKED);

    LV_TRACE_OBJ_CREATE("finished");

    return lv_buttonmatrix_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

