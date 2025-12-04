/**
 * @file wizards_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "wizards_gen.h"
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

lv_obj_t * wizards_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");

    lv_obj_t * panel_0 = panel_create(parent);
    lv_obj_set_name_static(panel_0, "wizards_#");
    lv_obj_set_width(panel_0, lv_pct(100));
    lv_obj_set_height(panel_0, LV_SIZE_CONTENT);
    lv_obj_set_style_pad_all(panel_0, 2, 0);

    lv_obj_t * row_0 = row_create(panel_0);
    lv_obj_set_width(row_0, lv_pct(100));
    lv_obj_set_style_pad_column(row_0, 4, 0);
    lv_obj_set_style_pad_row(row_0, 4, 0);
    lv_obj_set_style_flex_main_place(row_0, LV_FLEX_ALIGN_SPACE_AROUND, 0);
    lv_obj_t * wizard_card_0 = wizard_card_create(row_0, "Change material", "3D", INFO);
    
    lv_obj_t * wizard_card_1 = wizard_card_create(row_0, "Bed mesh", "3D", INFO);
    
    lv_obj_t * wizard_card_2 = wizard_card_create(row_0, "Bed mesh", "5D", ACCENT);
    
    lv_obj_t * wizard_card_3 = wizard_card_create(row_0, "Wizard name", "3D", INFO);

    LV_TRACE_OBJ_CREATE("finished");

    return panel_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

