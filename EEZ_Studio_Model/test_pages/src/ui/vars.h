#ifndef EEZ_LVGL_UI_VARS_H
#define EEZ_LVGL_UI_VARS_H

#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

// enum declarations



// Flow global variables

enum FlowGlobalVariables {
    FLOW_GLOBAL_VARIABLE_CURRENT_MENU_WIDTH = 0,
    FLOW_GLOBAL_VARIABLE_DEFAULT_MENU_WIDTH = 1,
    FLOW_GLOBAL_VARIABLE_EXPENDED_MENU_WIDTH = 2,
    FLOW_GLOBAL_VARIABLE_CURRENT_PAGES_WIDTH = 3,
    FLOW_GLOBAL_VARIABLE_DEFAULT_PAGES_WIDTH = 4,
    FLOW_GLOBAL_VARIABLE_REDUCED_PAGES_WIDTH = 5,
    FLOW_GLOBAL_VARIABLE_SCREEN_WIDTH_FROM_BAR_HEADER = 6,
    FLOW_GLOBAL_VARIABLE_FREE_SPACE = 7,
    FLOW_GLOBAL_VARIABLE_EXPEND_MENU_PRESSED = 8
};

// Native global variables



#ifdef __cplusplus
}
#endif

#endif /*EEZ_LVGL_UI_VARS_H*/