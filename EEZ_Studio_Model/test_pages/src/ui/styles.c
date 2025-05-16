#include "styles.h"
#include "images.h"
#include "fonts.h"

#include "ui.h"
#include "screens.h"

//
// Style: flex_button
//

void init_style_flex_button_MAIN_DEFAULT(lv_style_t *style) {
    lv_style_set_border_color(style, lv_color_hex(0xff000000));
    lv_style_set_border_opa(style, 50);
    lv_style_set_border_width(style, 1);
    lv_style_set_radius(style, 5);
    lv_style_set_align(style, LV_ALIGN_CENTER);
    lv_style_set_layout(style, LV_LAYOUT_FLEX);
    lv_style_set_flex_main_place(style, LV_FLEX_ALIGN_CENTER);
    lv_style_set_flex_cross_place(style, LV_FLEX_ALIGN_CENTER);
    lv_style_set_flex_flow(style, LV_FLEX_FLOW_ROW);
    lv_style_set_border_side(style, LV_BORDER_SIDE_FULL);
    lv_style_set_pad_left(style, 10);
    lv_style_set_pad_right(style, 10);
};

lv_style_t *get_style_flex_button_MAIN_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_flex_button_MAIN_DEFAULT(style);
    }
    return style;
};

void init_style_flex_button_MAIN_PRESSED(lv_style_t *style) {
    lv_style_set_bg_color(style, lv_color_hex(0xffa4a4a4));
    lv_style_set_bg_opa(style, 255);
};

lv_style_t *get_style_flex_button_MAIN_PRESSED() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_flex_button_MAIN_PRESSED(style);
    }
    return style;
};

void add_style_flex_button(lv_obj_t *obj) {
    (void)obj;
    lv_obj_add_style(obj, get_style_flex_button_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_add_style(obj, get_style_flex_button_MAIN_PRESSED(), LV_PART_MAIN | LV_STATE_PRESSED);
};

void remove_style_flex_button(lv_obj_t *obj) {
    (void)obj;
    lv_obj_remove_style(obj, get_style_flex_button_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_remove_style(obj, get_style_flex_button_MAIN_PRESSED(), LV_PART_MAIN | LV_STATE_PRESSED);
};

//
// Style: menu_btns
//

void init_style_menu_btns_MAIN_PRESSED(lv_style_t *style) {
    lv_style_set_bg_color(style, lv_color_hex(0xffdbdbdb));
    lv_style_set_bg_opa(style, 255);
};

lv_style_t *get_style_menu_btns_MAIN_PRESSED() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_menu_btns_MAIN_PRESSED(style);
    }
    return style;
};

void init_style_menu_btns_MAIN_DEFAULT(lv_style_t *style) {
    lv_style_set_border_color(style, lv_color_hex(0xff000000));
    lv_style_set_border_opa(style, 50);
    lv_style_set_border_width(style, 1);
    lv_style_set_border_side(style, LV_BORDER_SIDE_BOTTOM);
    lv_style_set_layout(style, LV_LAYOUT_FLEX);
    lv_style_set_flex_flow(style, LV_FLEX_FLOW_ROW);
    lv_style_set_flex_main_place(style, LV_FLEX_ALIGN_CENTER);
    lv_style_set_flex_cross_place(style, LV_FLEX_ALIGN_CENTER);
    lv_style_set_flex_track_place(style, LV_FLEX_ALIGN_CENTER);
};

lv_style_t *get_style_menu_btns_MAIN_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_menu_btns_MAIN_DEFAULT(style);
    }
    return style;
};

void add_style_menu_btns(lv_obj_t *obj) {
    (void)obj;
    lv_obj_add_style(obj, get_style_menu_btns_MAIN_PRESSED(), LV_PART_MAIN | LV_STATE_PRESSED);
    lv_obj_add_style(obj, get_style_menu_btns_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

void remove_style_menu_btns(lv_obj_t *obj) {
    (void)obj;
    lv_obj_remove_style(obj, get_style_menu_btns_MAIN_PRESSED(), LV_PART_MAIN | LV_STATE_PRESSED);
    lv_obj_remove_style(obj, get_style_menu_btns_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

//
// Style: expend_menu_btn
//

void init_style_expend_menu_btn_MAIN_PRESSED(lv_style_t *style) {
    init_style_menu_btns_MAIN_PRESSED(style);
    
    lv_style_set_bg_color(style, lv_color_hex(0xffdbdbdb));
    lv_style_set_bg_opa(style, 255);
};

lv_style_t *get_style_expend_menu_btn_MAIN_PRESSED() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_expend_menu_btn_MAIN_PRESSED(style);
    }
    return style;
};

void init_style_expend_menu_btn_MAIN_DEFAULT(lv_style_t *style) {
    init_style_menu_btns_MAIN_DEFAULT(style);
    
    lv_style_set_border_color(style, lv_color_hex(0xff000000));
    lv_style_set_border_opa(style, 50);
    lv_style_set_border_width(style, 1);
    lv_style_set_border_side(style, LV_BORDER_SIDE_BOTTOM);
};

lv_style_t *get_style_expend_menu_btn_MAIN_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_expend_menu_btn_MAIN_DEFAULT(style);
    }
    return style;
};

void add_style_expend_menu_btn(lv_obj_t *obj) {
    (void)obj;
    lv_obj_add_style(obj, get_style_expend_menu_btn_MAIN_PRESSED(), LV_PART_MAIN | LV_STATE_PRESSED);
    lv_obj_add_style(obj, get_style_expend_menu_btn_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

void remove_style_expend_menu_btn(lv_obj_t *obj) {
    (void)obj;
    lv_obj_remove_style(obj, get_style_expend_menu_btn_MAIN_PRESSED(), LV_PART_MAIN | LV_STATE_PRESSED);
    lv_obj_remove_style(obj, get_style_expend_menu_btn_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

//
// Style: container_with_border
//

void init_style_container_with_border_MAIN_DEFAULT(lv_style_t *style) {
    lv_style_set_border_color(style, lv_color_hex(0xff000000));
    lv_style_set_border_opa(style, 50);
    lv_style_set_border_width(style, 1);
};

lv_style_t *get_style_container_with_border_MAIN_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_container_with_border_MAIN_DEFAULT(style);
    }
    return style;
};

void add_style_container_with_border(lv_obj_t *obj) {
    (void)obj;
    lv_obj_add_style(obj, get_style_container_with_border_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

void remove_style_container_with_border(lv_obj_t *obj) {
    (void)obj;
    lv_obj_remove_style(obj, get_style_container_with_border_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

//
// Style: pages_containers
//

void init_style_pages_containers_MAIN_DEFAULT(lv_style_t *style) {
    lv_style_set_layout(style, LV_LAYOUT_FLEX);
    lv_style_set_flex_flow(style, LV_FLEX_FLOW_COLUMN);
    lv_style_set_flex_main_place(style, LV_FLEX_ALIGN_START);
    lv_style_set_flex_cross_place(style, LV_FLEX_ALIGN_CENTER);
    lv_style_set_flex_track_place(style, LV_FLEX_ALIGN_CENTER);
    lv_style_set_bg_color(style, lv_color_hex(0xffffffff));
    lv_style_set_bg_opa(style, 255);
    lv_style_set_pad_top(style, 0);
};

lv_style_t *get_style_pages_containers_MAIN_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_pages_containers_MAIN_DEFAULT(style);
    }
    return style;
};

void add_style_pages_containers(lv_obj_t *obj) {
    (void)obj;
    lv_obj_add_style(obj, get_style_pages_containers_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

void remove_style_pages_containers(lv_obj_t *obj) {
    (void)obj;
    lv_obj_remove_style(obj, get_style_pages_containers_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

//
// Style: JogPanelTabStyle
//

void init_style_jog_panel_tab_style_MAIN_DEFAULT(lv_style_t *style) {
    lv_style_set_pad_top(style, 5);
    lv_style_set_pad_bottom(style, 5);
    lv_style_set_pad_left(style, 5);
    lv_style_set_pad_right(style, 5);
    lv_style_set_pad_row(style, 0);
    lv_style_set_pad_column(style, 0);
};

lv_style_t *get_style_jog_panel_tab_style_MAIN_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_jog_panel_tab_style_MAIN_DEFAULT(style);
    }
    return style;
};

void add_style_jog_panel_tab_style(lv_obj_t *obj) {
    (void)obj;
    lv_obj_add_style(obj, get_style_jog_panel_tab_style_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

void remove_style_jog_panel_tab_style(lv_obj_t *obj) {
    (void)obj;
    lv_obj_remove_style(obj, get_style_jog_panel_tab_style_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

//
// Style: JobPanelTabs
//

void init_style_job_panel_tabs_MAIN_DEFAULT(lv_style_t *style) {
    lv_style_set_radius(style, 5);
    lv_style_set_border_color(style, lv_color_hex(0xffe0e0e0));
    lv_style_set_border_opa(style, 255);
    lv_style_set_border_width(style, 1);
    lv_style_set_layout(style, LV_LAYOUT_FLEX);
    lv_style_set_flex_flow(style, LV_FLEX_FLOW_COLUMN);
    lv_style_set_flex_main_place(style, LV_FLEX_ALIGN_CENTER);
    lv_style_set_flex_cross_place(style, LV_FLEX_ALIGN_CENTER);
    lv_style_set_flex_track_place(style, LV_FLEX_ALIGN_CENTER);
    lv_style_set_pad_row(style, 0);
    lv_style_set_pad_column(style, 0);
};

lv_style_t *get_style_job_panel_tabs_MAIN_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_job_panel_tabs_MAIN_DEFAULT(style);
    }
    return style;
};

void add_style_job_panel_tabs(lv_obj_t *obj) {
    (void)obj;
    lv_obj_add_style(obj, get_style_job_panel_tabs_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

void remove_style_job_panel_tabs(lv_obj_t *obj) {
    (void)obj;
    lv_obj_remove_style(obj, get_style_job_panel_tabs_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

//
// Style: JogPanelDirectionBtns
//

void init_style_jog_panel_direction_btns_MAIN_DEFAULT(lv_style_t *style) {
    lv_style_set_border_color(style, lv_color_hex(0xffe0e0e0));
    lv_style_set_border_opa(style, 255);
    lv_style_set_border_width(style, 1);
    lv_style_set_radius(style, 50);
};

lv_style_t *get_style_jog_panel_direction_btns_MAIN_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_jog_panel_direction_btns_MAIN_DEFAULT(style);
    }
    return style;
};

void init_style_jog_panel_direction_btns_MAIN_PRESSED(lv_style_t *style) {
    lv_style_set_bg_color(style, lv_color_hex(0xffbebebe));
    lv_style_set_bg_opa(style, 255);
};

lv_style_t *get_style_jog_panel_direction_btns_MAIN_PRESSED() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_jog_panel_direction_btns_MAIN_PRESSED(style);
    }
    return style;
};

void add_style_jog_panel_direction_btns(lv_obj_t *obj) {
    (void)obj;
    lv_obj_add_style(obj, get_style_jog_panel_direction_btns_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_add_style(obj, get_style_jog_panel_direction_btns_MAIN_PRESSED(), LV_PART_MAIN | LV_STATE_PRESSED);
};

void remove_style_jog_panel_direction_btns(lv_obj_t *obj) {
    (void)obj;
    lv_obj_remove_style(obj, get_style_jog_panel_direction_btns_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_remove_style(obj, get_style_jog_panel_direction_btns_MAIN_PRESSED(), LV_PART_MAIN | LV_STATE_PRESSED);
};

//
// Style: JogPanelHomeBtnStyle
//

void init_style_jog_panel_home_btn_style_MAIN_PRESSED(lv_style_t *style) {
    lv_style_set_bg_color(style, lv_color_hex(0xff1474e4));
    lv_style_set_bg_opa(style, 255);
    lv_style_set_radius(style, 50);
    lv_style_set_border_color(style, lv_color_hex(0xffe0e0e0));
    lv_style_set_border_opa(style, 255);
    lv_style_set_border_width(style, 1);
};

lv_style_t *get_style_jog_panel_home_btn_style_MAIN_PRESSED() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_jog_panel_home_btn_style_MAIN_PRESSED(style);
    }
    return style;
};

void init_style_jog_panel_home_btn_style_MAIN_DEFAULT(lv_style_t *style) {
    lv_style_set_border_opa(style, 255);
    lv_style_set_border_width(style, 1);
    lv_style_set_border_color(style, lv_color_hex(0xff1474e4));
    lv_style_set_radius(style, 50);
};

lv_style_t *get_style_jog_panel_home_btn_style_MAIN_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_jog_panel_home_btn_style_MAIN_DEFAULT(style);
    }
    return style;
};

void add_style_jog_panel_home_btn_style(lv_obj_t *obj) {
    (void)obj;
    lv_obj_add_style(obj, get_style_jog_panel_home_btn_style_MAIN_PRESSED(), LV_PART_MAIN | LV_STATE_PRESSED);
    lv_obj_add_style(obj, get_style_jog_panel_home_btn_style_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

void remove_style_jog_panel_home_btn_style(lv_obj_t *obj) {
    (void)obj;
    lv_obj_remove_style(obj, get_style_jog_panel_home_btn_style_MAIN_PRESSED(), LV_PART_MAIN | LV_STATE_PRESSED);
    lv_obj_remove_style(obj, get_style_jog_panel_home_btn_style_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

//
// Style: JogPanelStepsBtns
//

void init_style_jog_panel_steps_btns_MAIN_DEFAULT(lv_style_t *style) {
    lv_style_set_layout(style, LV_LAYOUT_FLEX);
    lv_style_set_flex_flow(style, LV_FLEX_FLOW_ROW);
    lv_style_set_flex_main_place(style, LV_FLEX_ALIGN_CENTER);
    lv_style_set_flex_cross_place(style, LV_FLEX_ALIGN_CENTER);
    lv_style_set_flex_track_place(style, LV_FLEX_ALIGN_CENTER);
};

lv_style_t *get_style_jog_panel_steps_btns_MAIN_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_jog_panel_steps_btns_MAIN_DEFAULT(style);
    }
    return style;
};

void init_style_jog_panel_steps_btns_MAIN_CHECKED_PRESSED(lv_style_t *style) {
    lv_style_set_bg_color(style, lv_color_hex(0xff1474e4));
    lv_style_set_bg_opa(style, 255);
    lv_style_set_text_color(style, lv_color_hex(0xffffffff));
    lv_style_set_text_opa(style, 255);
};

lv_style_t *get_style_jog_panel_steps_btns_MAIN_CHECKED_PRESSED() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_jog_panel_steps_btns_MAIN_CHECKED_PRESSED(style);
    }
    return style;
};

void init_style_jog_panel_steps_btns_MAIN_CHECKED(lv_style_t *style) {
    lv_style_set_bg_color(style, lv_color_hex(0xff1474e4));
    lv_style_set_bg_opa(style, 255);
    lv_style_set_text_color(style, lv_color_hex(0xffffffff));
    lv_style_set_text_opa(style, 255);
};

lv_style_t *get_style_jog_panel_steps_btns_MAIN_CHECKED() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_jog_panel_steps_btns_MAIN_CHECKED(style);
    }
    return style;
};

void init_style_jog_panel_steps_btns_MAIN_PRESSED(lv_style_t *style) {
    lv_style_set_bg_opa(style, 255);
    lv_style_set_bg_color(style, lv_color_hex(0xff1474e4));
};

lv_style_t *get_style_jog_panel_steps_btns_MAIN_PRESSED() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_jog_panel_steps_btns_MAIN_PRESSED(style);
    }
    return style;
};

void add_style_jog_panel_steps_btns(lv_obj_t *obj) {
    (void)obj;
    lv_obj_add_style(obj, get_style_jog_panel_steps_btns_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_add_style(obj, get_style_jog_panel_steps_btns_MAIN_CHECKED_PRESSED(), LV_PART_MAIN | LV_STATE_CHECKED | LV_STATE_PRESSED);
    lv_obj_add_style(obj, get_style_jog_panel_steps_btns_MAIN_CHECKED(), LV_PART_MAIN | LV_STATE_CHECKED);
    lv_obj_add_style(obj, get_style_jog_panel_steps_btns_MAIN_PRESSED(), LV_PART_MAIN | LV_STATE_PRESSED);
};

void remove_style_jog_panel_steps_btns(lv_obj_t *obj) {
    (void)obj;
    lv_obj_remove_style(obj, get_style_jog_panel_steps_btns_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_remove_style(obj, get_style_jog_panel_steps_btns_MAIN_CHECKED_PRESSED(), LV_PART_MAIN | LV_STATE_CHECKED | LV_STATE_PRESSED);
    lv_obj_remove_style(obj, get_style_jog_panel_steps_btns_MAIN_CHECKED(), LV_PART_MAIN | LV_STATE_CHECKED);
    lv_obj_remove_style(obj, get_style_jog_panel_steps_btns_MAIN_PRESSED(), LV_PART_MAIN | LV_STATE_PRESSED);
};

//
// Style: StepBtnStyle
//

void init_style_step_btn_style_MAIN_DEFAULT(lv_style_t *style) {
    lv_style_set_layout(style, LV_LAYOUT_FLEX);
    lv_style_set_flex_flow(style, LV_FLEX_FLOW_ROW);
    lv_style_set_flex_main_place(style, LV_FLEX_ALIGN_CENTER);
    lv_style_set_flex_cross_place(style, LV_FLEX_ALIGN_CENTER);
    lv_style_set_flex_track_place(style, LV_FLEX_ALIGN_CENTER);
    lv_style_set_bg_color(style, lv_color_hex(0xfff3b721));
    lv_style_set_bg_opa(style, 255);
};

lv_style_t *get_style_step_btn_style_MAIN_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_step_btn_style_MAIN_DEFAULT(style);
    }
    return style;
};

void init_style_step_btn_style_MAIN_PRESSED(lv_style_t *style) {
    lv_style_set_bg_color(style, lv_color_hex(0xffcd9a1b));
};

lv_style_t *get_style_step_btn_style_MAIN_PRESSED() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_step_btn_style_MAIN_PRESSED(style);
    }
    return style;
};

void add_style_step_btn_style(lv_obj_t *obj) {
    (void)obj;
    lv_obj_add_style(obj, get_style_step_btn_style_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_add_style(obj, get_style_step_btn_style_MAIN_PRESSED(), LV_PART_MAIN | LV_STATE_PRESSED);
};

void remove_style_step_btn_style(lv_obj_t *obj) {
    (void)obj;
    lv_obj_remove_style(obj, get_style_step_btn_style_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_remove_style(obj, get_style_step_btn_style_MAIN_PRESSED(), LV_PART_MAIN | LV_STATE_PRESSED);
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
// Style: SettingsTabviewStyle
//

void init_style_settings_tabview_style_MAIN_DEFAULT(lv_style_t *style) {
    lv_style_set_border_color(style, lv_color_hex(0xff000000));
    lv_style_set_border_opa(style, 50);
    lv_style_set_border_width(style, 1);
    lv_style_set_border_side(style, LV_BORDER_SIDE_LEFT);
};

lv_style_t *get_style_settings_tabview_style_MAIN_DEFAULT() {
    static lv_style_t *style;
    if (!style) {
        style = lv_malloc(sizeof(lv_style_t));
        lv_style_init(style);
        init_style_settings_tabview_style_MAIN_DEFAULT(style);
    }
    return style;
};

void add_style_settings_tabview_style(lv_obj_t *obj) {
    (void)obj;
    lv_obj_add_style(obj, get_style_settings_tabview_style_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

void remove_style_settings_tabview_style(lv_obj_t *obj) {
    (void)obj;
    lv_obj_remove_style(obj, get_style_settings_tabview_style_MAIN_DEFAULT(), LV_PART_MAIN | LV_STATE_DEFAULT);
};

//
//
//

void add_style(lv_obj_t *obj, int32_t styleIndex) {
    typedef void (*AddStyleFunc)(lv_obj_t *obj);
    static const AddStyleFunc add_style_funcs[] = {
        add_style_flex_button,
        add_style_menu_btns,
        add_style_expend_menu_btn,
        add_style_container_with_border,
        add_style_pages_containers,
        add_style_jog_panel_tab_style,
        add_style_job_panel_tabs,
        add_style_jog_panel_direction_btns,
        add_style_jog_panel_home_btn_style,
        add_style_jog_panel_steps_btns,
        add_style_step_btn_style,
        add_style_state_view_style,
        add_style_state_view_style1,
        add_style_label_state_view_style,
        add_style_settings_tabview_style,
    };
    add_style_funcs[styleIndex](obj);
}

void remove_style(lv_obj_t *obj, int32_t styleIndex) {
    typedef void (*RemoveStyleFunc)(lv_obj_t *obj);
    static const RemoveStyleFunc remove_style_funcs[] = {
        remove_style_flex_button,
        remove_style_menu_btns,
        remove_style_expend_menu_btn,
        remove_style_container_with_border,
        remove_style_pages_containers,
        remove_style_jog_panel_tab_style,
        remove_style_job_panel_tabs,
        remove_style_jog_panel_direction_btns,
        remove_style_jog_panel_home_btn_style,
        remove_style_jog_panel_steps_btns,
        remove_style_step_btn_style,
        remove_style_state_view_style,
        remove_style_state_view_style1,
        remove_style_label_state_view_style,
        remove_style_settings_tabview_style,
    };
    remove_style_funcs[styleIndex](obj);
}

