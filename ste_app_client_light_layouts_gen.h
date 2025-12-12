/**
 * @file ste_app_client_light_layouts_gen.h
 */

#ifndef STE_APP_CLIENT_LIGHT_LAYOUTS_GEN_H
#define STE_APP_CLIENT_LIGHT_LAYOUTS_GEN_H

#ifndef UI_SUBJECT_STRING_LENGTH
#define UI_SUBJECT_STRING_LENGTH 256
#endif

#ifdef __cplusplus
extern "C" {
#endif

/*********************
 *      INCLUDES
 *********************/

#ifdef LV_LVGL_H_INCLUDE_SIMPLE
    #include "lvgl.h"
#else
    #include "lvgl/lvgl.h"
#endif

/*********************
 *      DEFINES
 *********************/

#define PRIMARY lv_color_hex(0x0277bd)

#define GREY lv_color_hex(0xe0e0e0)

#define ACCENT lv_color_hex(0x191b38)

#define INFO lv_color_hex(0x9c27b0)

#define WARNING lv_color_hex(0xffc107)

#define POSITIVE lv_color_hex(0x4caf50)

#define NEGATIVE lv_color_hex(0xff5252)

#define BG_COLOR lv_color_hex(0xffffff)

/**********************
 *      TYPEDEFS
 **********************/

/**********************
 * GLOBAL VARIABLES
 **********************/

/*-------------------
 * Permanent screens
 *------------------*/

/*----------------
 * Global styles
 *----------------*/

/*----------------
 * Fonts
 *----------------*/

extern lv_font_t * noto_sans_12;

extern lv_font_t * noto_sans_18;

extern lv_font_t * noto_sans_24;

extern lv_font_t * mdi;

extern lv_font_t * mdi_18;

extern lv_font_t * mdi_12;

extern lv_font_t * mdi_30;

extern lv_font_t * mdi_48;

/*----------------
 * Images
 *----------------*/

extern const void * icon_32;
extern const void * icon_16;
extern const void * wizard;
extern const void * preview;
extern const void * file;
extern const void * ce;
extern const void * eac;
extern const void * weee;

/*----------------
 * Subjects
 *----------------*/

/**********************
 * GLOBAL PROTOTYPES
 **********************/

/*----------------
 * Event Callbacks
 *----------------*/

void keyboard_draw_event(lv_event_t * e);
void show_menu(lv_event_t * e);

/**
 * Initialize the component library
 */

void ste_app_client_light_layouts_init_gen(const char * asset_path);

/**********************
 *      MACROS
 **********************/

/**********************
 *   POST INCLUDES
 **********************/

/*Include all the widget and components of this library*/
#include "components/buttons/border_button_gen.h"
#include "components/buttons/border_button_matrix_gen.h"
#include "components/buttons/button_gen.h"
#include "components/buttons/checkbox_gen.h"
#include "components/buttons/dropdown_button_gen.h"
#include "components/buttons/flat_button_gen.h"
#include "components/buttons/icon_border_button_gen.h"
#include "components/buttons/icon_flat_button_gen.h"
#include "components/buttons/input_buttons_gen.h"
#include "components/buttons/round_border_button_gen.h"
#include "components/buttons/switch_button_gen.h"
#include "components/charts/heatmap_gen.h"
#include "components/charts/temp_chart_gen.h"
#include "components/common/banner_gen.h"
#include "components/common/bar_header_gen.h"
#include "components/common/bottomnav_gen.h"
#include "components/common/circular_progress_gen.h"
#include "components/common/column_gen.h"
#include "components/common/dropdown_gen.h"
#include "components/common/input_gen.h"
#include "components/common/keyboard_gen.h"
#include "components/common/panel_gen.h"
#include "components/common/pre_launch_actions_gen.h"
#include "components/common/row_gen.h"
#include "components/common/slider_gen.h"
#include "components/files/file_item_gen.h"
#include "components/files/file_page_gen.h"
#include "components/files/print_file_gen.h"
#include "components/pages/bottomnav_gen.h"
#include "components/pages/control/control_index_gen.h"
#include "components/pages/control/extruders_gen.h"
#include "components/pages/control/fans_gen.h"
#include "components/pages/control/jog_gen.h"
#include "components/pages/control/temperatures_gen.h"
#include "components/pages/control/wizards_gen.h"
#include "components/pages/files_gen.h"
#include "components/pages/print_gen.h"
#include "components/pages/settings/appearance_gen.h"
#include "components/pages/settings/cloud_gen.h"
#include "components/pages/settings/experimental_gen.h"
#include "components/pages/settings/extruder_gen.h"
#include "components/pages/settings/feedback_gen.h"
#include "components/pages/settings/info_gen.h"
#include "components/pages/settings/language_gen.h"
#include "components/pages/settings/module_3d_gen.h"
#include "components/pages/settings/module_5d_gen.h"
#include "components/pages/settings/probe_gen.h"
#include "components/pages/settings/reset_gen.h"
#include "components/pages/settings/settings_index_gen.h"
#include "components/pages/settings/system_gen.h"
#include "components/pages/settings/update_gen.h"
#include "components/pages/settings/wifi_gen.h"
#include "components/pages/sidenav_gen.h"
#include "components/settings/license_gen.h"
#include "components/settings/network_info_item_gen.h"
#include "components/settings/wifi_dialog_gen.h"
#include "components/settings/wifi_list_item_gen.h"
#include "components/system/system_info_item_gen.h"
#include "components/top/topnav_gen.h"
#include "components/top/top_notifications_gen.h"
#include "components/top/top_switches_gen.h"
#include "components/wizards/wizard_card_gen.h"
#include "screens/index_gen.h"
#include "screens/top_gen.h"
#include "screens/wizard_gen.h"

#ifdef __cplusplus
} /*extern "C"*/
#endif

#endif /*STE_APP_CLIENT_LIGHT_LAYOUTS_GEN_H*/