#ifndef EEZ_LVGL_UI_STRUCTS_H
#define EEZ_LVGL_UI_STRUCTS_H

#include "eez-flow.h"


#if defined(EEZ_FOR_LVGL)

#include <stdint.h>
#include <stdbool.h>

#include "vars.h"

using namespace eez;

enum FlowStructures {
    FLOW_STRUCTURE_BTN_INFO = 16384,
    FLOW_STRUCTURE_EXTRUDER_INFO = 16385
};

enum FlowArrayOfStructures {
    FLOW_ARRAY_OF_STRUCTURE_BTN_INFO = 81920,
    FLOW_ARRAY_OF_STRUCTURE_EXTRUDER_INFO = 81921
};

enum btn_infoFlowStructureFields {
    FLOW_STRUCTURE_BTN_INFO_FIELD_VIEW_NAME = 0,
    FLOW_STRUCTURE_BTN_INFO_FIELD_BTN_NAME = 1,
    FLOW_STRUCTURE_BTN_INFO_FIELD_VALUE = 2,
    FLOW_STRUCTURE_BTN_INFO_FIELD_STATE = 3,
    FLOW_STRUCTURE_BTN_INFO_NUM_FIELDS
};

enum extruder_infoFlowStructureFields {
    FLOW_STRUCTURE_EXTRUDER_INFO_FIELD_ID = 0,
    FLOW_STRUCTURE_EXTRUDER_INFO_FIELD_NAME = 1,
    FLOW_STRUCTURE_EXTRUDER_INFO_FIELD_AVAILABILITY = 2,
    FLOW_STRUCTURE_EXTRUDER_INFO_FIELD_CURRENT_TEMPERATURE = 3,
    FLOW_STRUCTURE_EXTRUDER_INFO_FIELD_TARGET_TEMPERATURE = 4,
    FLOW_STRUCTURE_EXTRUDER_INFO_FIELD_ACTIVE_FEED_AMOUNT = 5,
    FLOW_STRUCTURE_EXTRUDER_INFO_FIELD_ACTIVE_SPEED_AMOUNT = 6,
    FLOW_STRUCTURE_EXTRUDER_INFO_NUM_FIELDS
};

struct btn_infoValue {
    Value value;
    
    btn_infoValue() {
        value = Value::makeArrayRef(FLOW_STRUCTURE_BTN_INFO_NUM_FIELDS, FLOW_STRUCTURE_BTN_INFO, 0);
    }
    
    btn_infoValue(Value value) : value(value) {}
    
    operator Value() const { return value; }
    
    operator bool() const { return value.isArray(); }
    
    const char *view_name() {
        return value.getArray()->values[FLOW_STRUCTURE_BTN_INFO_FIELD_VIEW_NAME].getString();
    }
    void view_name(const char *view_name) {
        value.getArray()->values[FLOW_STRUCTURE_BTN_INFO_FIELD_VIEW_NAME] = StringValue(view_name);
    }
    
    const char *btn_name() {
        return value.getArray()->values[FLOW_STRUCTURE_BTN_INFO_FIELD_BTN_NAME].getString();
    }
    void btn_name(const char *btn_name) {
        value.getArray()->values[FLOW_STRUCTURE_BTN_INFO_FIELD_BTN_NAME] = StringValue(btn_name);
    }
    
    int value() {
        return value.getArray()->values[FLOW_STRUCTURE_BTN_INFO_FIELD_VALUE].getInt();
    }
    void value(int value) {
        value.getArray()->values[FLOW_STRUCTURE_BTN_INFO_FIELD_VALUE] = IntegerValue(value);
    }
    
    LV_OBJ_FLAG state() {
        return (LV_OBJ_FLAG)value.getArray()->values[FLOW_STRUCTURE_BTN_INFO_FIELD_STATE].getInt();
    }
    void state(LV_OBJ_FLAG state) {
        value.getArray()->values[FLOW_STRUCTURE_BTN_INFO_FIELD_STATE] = IntegerValue((int)state);
    }
};

typedef ArrayOf<btn_infoValue, FLOW_ARRAY_OF_STRUCTURE_BTN_INFO> ArrayOfbtn_infoValue;
struct extruder_infoValue {
    Value value;
    
    extruder_infoValue() {
        value = Value::makeArrayRef(FLOW_STRUCTURE_EXTRUDER_INFO_NUM_FIELDS, FLOW_STRUCTURE_EXTRUDER_INFO, 0);
    }
    
    extruder_infoValue(Value value) : value(value) {}
    
    operator Value() const { return value; }
    
    operator bool() const { return value.isArray(); }
    
    int id() {
        return value.getArray()->values[FLOW_STRUCTURE_EXTRUDER_INFO_FIELD_ID].getInt();
    }
    void id(int id) {
        value.getArray()->values[FLOW_STRUCTURE_EXTRUDER_INFO_FIELD_ID] = IntegerValue(id);
    }
    
    const char *name() {
        return value.getArray()->values[FLOW_STRUCTURE_EXTRUDER_INFO_FIELD_NAME].getString();
    }
    void name(const char *name) {
        value.getArray()->values[FLOW_STRUCTURE_EXTRUDER_INFO_FIELD_NAME] = StringValue(name);
    }
    
    bool availability() {
        return value.getArray()->values[FLOW_STRUCTURE_EXTRUDER_INFO_FIELD_AVAILABILITY].getBoolean();
    }
    void availability(bool availability) {
        value.getArray()->values[FLOW_STRUCTURE_EXTRUDER_INFO_FIELD_AVAILABILITY] = BooleanValue(availability);
    }
    
    float current_temperature() {
        return value.getArray()->values[FLOW_STRUCTURE_EXTRUDER_INFO_FIELD_CURRENT_TEMPERATURE].getFloat();
    }
    void current_temperature(float current_temperature) {
        value.getArray()->values[FLOW_STRUCTURE_EXTRUDER_INFO_FIELD_CURRENT_TEMPERATURE] = FloatValue(current_temperature);
    }
    
    float target_temperature() {
        return value.getArray()->values[FLOW_STRUCTURE_EXTRUDER_INFO_FIELD_TARGET_TEMPERATURE].getFloat();
    }
    void target_temperature(float target_temperature) {
        value.getArray()->values[FLOW_STRUCTURE_EXTRUDER_INFO_FIELD_TARGET_TEMPERATURE] = FloatValue(target_temperature);
    }
    
    const char *active_feed_amount() {
        return value.getArray()->values[FLOW_STRUCTURE_EXTRUDER_INFO_FIELD_ACTIVE_FEED_AMOUNT].getString();
    }
    void active_feed_amount(const char *active_feed_amount) {
        value.getArray()->values[FLOW_STRUCTURE_EXTRUDER_INFO_FIELD_ACTIVE_FEED_AMOUNT] = StringValue(active_feed_amount);
    }
    
    const char *active_speed_amount() {
        return value.getArray()->values[FLOW_STRUCTURE_EXTRUDER_INFO_FIELD_ACTIVE_SPEED_AMOUNT].getString();
    }
    void active_speed_amount(const char *active_speed_amount) {
        value.getArray()->values[FLOW_STRUCTURE_EXTRUDER_INFO_FIELD_ACTIVE_SPEED_AMOUNT] = StringValue(active_speed_amount);
    }
};

typedef ArrayOf<extruder_infoValue, FLOW_ARRAY_OF_STRUCTURE_EXTRUDER_INFO> ArrayOfextruder_infoValue;


#endif

#endif /*EEZ_LVGL_UI_STRUCTS_H*/
