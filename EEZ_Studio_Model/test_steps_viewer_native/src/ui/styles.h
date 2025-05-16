#ifndef EEZ_LVGL_UI_STYLES_H
#define EEZ_LVGL_UI_STYLES_H

#include <lvgl/lvgl.h>

#ifdef __cplusplus
extern "C" {
#endif

// Style: LabelStateViewStyle
lv_style_t *get_style_label_state_view_style_MAIN_DEFAULT();
void add_style_label_state_view_style(lv_obj_t *obj);
void remove_style_label_state_view_style(lv_obj_t *obj);

// Style: StateViewStyle
lv_style_t *get_style_state_view_style_MAIN_DEFAULT();
void add_style_state_view_style(lv_obj_t *obj);
void remove_style_state_view_style(lv_obj_t *obj);

// Style: state_view_style
lv_style_t *get_style_state_view_style1_MAIN_DEFAULT();
void add_style_state_view_style1(lv_obj_t *obj);
void remove_style_state_view_style1(lv_obj_t *obj);



#ifdef __cplusplus
}
#endif

#endif /*EEZ_LVGL_UI_STYLES_H*/