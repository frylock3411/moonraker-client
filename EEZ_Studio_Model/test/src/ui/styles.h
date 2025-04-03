#ifndef EEZ_LVGL_UI_STYLES_H
#define EEZ_LVGL_UI_STYLES_H

#include <lvgl/lvgl.h>

#ifdef __cplusplus
extern "C" {
#endif

// Style: menu_btns
lv_style_t *get_style_menu_btns_MAIN_PRESSED();
lv_style_t *get_style_menu_btns_MAIN_DEFAULT();
void add_style_menu_btns(lv_obj_t *obj);
void remove_style_menu_btns(lv_obj_t *obj);

// Style: expend_menu_btn
lv_style_t *get_style_expend_menu_btn_MAIN_PRESSED();
lv_style_t *get_style_expend_menu_btn_MAIN_DEFAULT();
void add_style_expend_menu_btn(lv_obj_t *obj);
void remove_style_expend_menu_btn(lv_obj_t *obj);



#ifdef __cplusplus
}
#endif

#endif /*EEZ_LVGL_UI_STYLES_H*/