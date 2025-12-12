/**
 * @file wifi_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "wifi_gen.h"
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

lv_obj_t * wifi_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");

    lv_obj_t * panel_0 = panel_create(parent);
    lv_obj_set_name_static(panel_0, "wifi_#");
    lv_obj_set_width(panel_0, lv_pct(100));
    lv_obj_set_height(panel_0, LV_SIZE_CONTENT);
    lv_obj_set_style_pad_all(panel_0, 2, 0);

    lv_obj_t * column_0 = column_create(panel_0);
    lv_obj_set_width(column_0, lv_pct(100));
    lv_obj_set_style_pad_row(column_0, 4, 0);
    lv_obj_t * panel_1 = panel_create(column_0);
    lv_obj_set_width(panel_1, lv_pct(100));
    lv_obj_set_height(panel_1, LV_SIZE_CONTENT);
    lv_obj_t * column_1 = column_create(panel_1);
    lv_obj_set_width(column_1, lv_pct(100));
    lv_obj_set_style_pad_row(column_1, 4, 0);
    lv_obj_t * lv_label_0 = lv_label_create(column_1);
    lv_obj_set_style_text_font(lv_label_0, noto_sans_12, 0);
    lv_label_set_text(lv_label_0, "Current Address");
    
    lv_obj_t * network_info_item_0 = network_info_item_create(column_1, "0.0.0.0", "Wi-Fi", "54:78:c9:94:11:ba");
    lv_obj_set_width(network_info_item_0, lv_pct(100));
    
    lv_obj_t * network_info_item_1 = network_info_item_create(column_1, "0.0.0.0", "Wi-Fi", "54:78:c9:94:11:ba");
    lv_obj_set_width(network_info_item_1, lv_pct(100));
    
    lv_obj_t * panel_2 = panel_create(column_0);
    lv_obj_set_width(panel_2, lv_pct(100));
    lv_obj_set_height(panel_2, LV_SIZE_CONTENT);
    lv_obj_t * column_2 = column_create(panel_2);
    lv_obj_set_width(column_2, lv_pct(100));
    lv_obj_set_style_pad_row(column_2, 4, 0);
    lv_obj_t * switch_button_0 = switch_button_create(column_2, "Wi-Fi");
    
    lv_obj_t * lv_label_1 = lv_label_create(column_2);
    lv_obj_set_style_text_font(lv_label_1, noto_sans_12, 0);
    lv_label_set_text(lv_label_1, "Current Network");
    
    lv_obj_t * wifi_list_item_0 = wifi_list_item_create(column_2, 100, "Network", "Connected", true);
    lv_obj_set_width(wifi_list_item_0, lv_pct(100));
    
    lv_obj_t * panel_3 = panel_create(column_0);
    lv_obj_set_width(panel_3, lv_pct(100));
    lv_obj_set_height(panel_3, LV_SIZE_CONTENT);
    lv_obj_t * column_3 = column_create(panel_3);
    lv_obj_set_width(column_3, lv_pct(100));
    lv_obj_set_style_pad_row(column_3, 4, 0);
    lv_obj_t * icon_flat_button_0 = icon_flat_button_create(column_3, ACCENT, "Refresh", ACCENT, "󰃨", mdi);
    lv_obj_set_style_text_font(icon_flat_button_0, noto_sans_18, 0);
    
    lv_obj_t * lv_label_2 = lv_label_create(column_3);
    lv_obj_set_style_text_font(lv_label_2, noto_sans_12, 0);
    lv_label_set_text(lv_label_2, "Available Networks");
    
    lv_obj_t * wifi_list_item_1 = wifi_list_item_create(column_3, 100, "Network", "Connected", true);
    lv_obj_set_width(wifi_list_item_1, lv_pct(100));
    
    lv_obj_t * wifi_list_item_2 = wifi_list_item_create(column_3, 100, "Network", "Connected", true);
    lv_obj_set_width(wifi_list_item_2, lv_pct(100));
    
    lv_obj_t * wifi_list_item_3 = wifi_list_item_create(column_3, 100, "Network", "Connected", true);
    lv_obj_set_width(wifi_list_item_3, lv_pct(100));
    
    lv_obj_t * wifi_list_item_4 = wifi_list_item_create(column_3, 100, "Network", "Connected", true);
    lv_obj_set_width(wifi_list_item_4, lv_pct(100));

    LV_TRACE_OBJ_CREATE("finished");

    return panel_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

