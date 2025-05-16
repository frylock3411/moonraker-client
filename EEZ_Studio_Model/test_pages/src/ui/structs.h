#ifndef EEZ_LVGL_UI_STRUCTS_H
#define EEZ_LVGL_UI_STRUCTS_H

#include "eez-flow.h"


#if defined(EEZ_FOR_LVGL)

#include <stdint.h>
#include <stdbool.h>

#include "vars.h"

using namespace eez;

enum FlowStructures {
    FLOW_STRUCTURE_BTN_INFO = 16384
};

enum FlowArrayOfStructures {
    FLOW_ARRAY_OF_STRUCTURE_BTN_INFO = 81920
};

enum btn_infoFlowStructureFields {
    FLOW_STRUCTURE_BTN_INFO_FIELD_NAME = 0,
    FLOW_STRUCTURE_BTN_INFO_FIELD_VALUE = 1,
    FLOW_STRUCTURE_BTN_INFO_FIELD_STATE = 2,
    FLOW_STRUCTURE_BTN_INFO_NUM_FIELDS
};

struct btn_infoValue {
    Value value;
    
    btn_infoValue() {
        value = Value::makeArrayRef(FLOW_STRUCTURE_BTN_INFO_NUM_FIELDS, FLOW_STRUCTURE_BTN_INFO, 0);
    }
    
    btn_infoValue(Value value) : value(value) {}
    
    operator Value() const { return value; }
    
    operator bool() const { return value.isArray(); }
    
    const char *name() {
        return value.getArray()->values[FLOW_STRUCTURE_BTN_INFO_FIELD_NAME].getString();
    }
    void name(const char *name) {
        value.getArray()->values[FLOW_STRUCTURE_BTN_INFO_FIELD_NAME] = StringValue(name);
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


#endif

#endif /*EEZ_LVGL_UI_STRUCTS_H*/
