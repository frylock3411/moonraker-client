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
    FLOW_GLOBAL_VARIABLE_KEYS = 0,
    FLOW_GLOBAL_VARIABLE_ADD_BTN = 1,
    FLOW_GLOBAL_VARIABLE_ALL_BTNS = 2,
    FLOW_GLOBAL_VARIABLE_DEL_EVENT_VAR = 3,
    FLOW_GLOBAL_VARIABLE_EXISTING_VALUE = 4,
    FLOW_GLOBAL_VARIABLE_TAKEN_TO_ADD_BTN = 5
};

// Native global variables

extern const char *get_var_output_keyboard();
extern void set_var_output_keyboard(const char *value);


#ifdef __cplusplus
}
#endif

#endif /*EEZ_LVGL_UI_VARS_H*/