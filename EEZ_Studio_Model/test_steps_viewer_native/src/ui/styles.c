#include "styles.h"
#include "images.h"
#include "fonts.h"

#include "ui.h"
#include "screens.h"

//
// Style: LabelStateViewStyle
//

void init_style_label_state_view_style_MAIN_DEFAULT(lv_style_t *style) {
    lv_style_set_align(style, LV_ALIGN_CENTER);
    lv_style_set_margin_left(style, 5);
    lv_style_set_margin_right(style, 5);
};

lv_style_t *get_style_label_state_view_style_MAIN_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_label_state_view_style_MAIN_DEFAULT(style);
    }
    return style;
};

void add_style_label_state_view_style(lv_obj_t *obj) {
    (void)obj;
    lv_obj_add_style(obj, get_style_label_state_view_style_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

void remove_style_label_state_view_style(lv_obj_t *obj) {
    (void)obj;
    lv_obj_remove_style(obj, get_style_label_state_view_style_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

//
// Style: StateViewStyle
//

void init_style_state_view_style_MAIN_DEFAULT(lv_style_t *style) {
    lv_style_set_layout(style, LV_LAYOUT_FLEX);
    lv_style_set_flex_flow(style, LV_FLEX_FLOW_ROW);
    lv_style_set_flex_main_place(style, LV_FLEX_ALIGN_CENTER);
    lv_style_set_flex_cross_place(style, LV_FLEX_ALIGN_CENTER);
    lv_style_set_flex_track_place(style, LV_FLEX_ALIGN_CENTER);
    lv_style_set_pad_top(style, 3);
    lv_style_set_pad_bottom(style, 3);
    lv_style_set_pad_left(style, 3);
    lv_style_set_pad_right(style, 3);
    lv_style_set_pad_row(style, 0);
    lv_style_set_pad_column(style, 1);
    lv_style_set_bg_color(style, lv_color_hex(0xffe0e0e0));
    lv_style_set_bg_opa(style, 255);
    lv_style_set_radius(style, 50);
};

lv_style_t *get_style_state_view_style_MAIN_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_state_view_style_MAIN_DEFAULT(style);
    }
    return style;
};

void add_style_state_view_style(lv_obj_t *obj) {
    (void)obj;
    lv_obj_add_style(obj, get_style_state_view_style_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

void remove_style_state_view_style(lv_obj_t *obj) {
    (void)obj;
    lv_obj_remove_style(obj, get_style_state_view_style_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

//
// Style: state_view_style
//

void init_style_state_view_style1_MAIN_DEFAULT(lv_style_t *style) {
    init_style_state_view_style_MAIN_DEFAULT(style);
    
    lv_style_set_bg_color(style, lv_color_hex(0xffe0e0e0));
    lv_style_set_bg_opa(style, 255);
    lv_style_set_radius(style, 50);
    lv_style_set_pad_top(style, 3);
    lv_style_set_pad_bottom(style, 3);
    lv_style_set_pad_left(style, 3);
    lv_style_set_pad_right(style, 3);
    lv_style_set_pad_column(style, 0);
};

lv_style_t *get_style_state_view_style1_MAIN_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_state_view_style1_MAIN_DEFAULT(style);
    }
    return style;
};

void add_style_state_view_style1(lv_obj_t *obj) {
    (void)obj;
    lv_obj_add_style(obj, get_style_state_view_style1_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

void remove_style_state_view_style1(lv_obj_t *obj) {
    (void)obj;
    lv_obj_remove_style(obj, get_style_state_view_style1_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

//
//
//

void add_style(lv_obj_t *obj, int32_t styleIndex) {
    typedef void (*AddStyleFunc)(lv_obj_t *obj);
    static const AddStyleFunc add_style_funcs[] = {
        add_style_label_state_view_style,
        add_style_state_view_style,
        add_style_state_view_style1,
    };
    add_style_funcs[styleIndex](obj);
}

void remove_style(lv_obj_t *obj, int32_t styleIndex) {
    typedef void (*RemoveStyleFunc)(lv_obj_t *obj);
    static const RemoveStyleFunc remove_style_funcs[] = {
        remove_style_label_state_view_style,
        remove_style_state_view_style,
        remove_style_state_view_style1,
    };
    remove_style_funcs[styleIndex](obj);
}

