// Generated Code Do Not Modify
#include "org/allbinary/game/layer/capital/event/CapitalEvent.h"
#include "org/allbinary/logic/string/StringMaker.h"







void CapitalEvent_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void CapitalEvent_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("CapitalEvent", "AllBinaryEventObject");
    java_register_method("CapitalEvent", "toString", (void*) CapitalEvent_toString);
    java_register_method("CapitalEvent", "getValue", (void*) CapitalEvent_getValue);
    java_register_method("CapitalEvent", "setValue", (void*) CapitalEvent_setValue);
}

static void CapitalEvent_initFields(CapitalEvent* this) {
    this->value = 0;
}


void CapitalEvent_init(CapitalEvent* this, void* anyType) {
    CapitalEvent_register();
        AllBinaryEventObject_init(&this->base, anyType);
        CapitalEvent_initFields(this);
}

CapitalEvent* CapitalEvent_new(void* anyType) {
    CapitalEvent* this = java_object_alloc(sizeof(CapitalEvent), "CapitalEvent");
    CapitalEvent_init(this, anyType);
    return this;
}


const char* CapitalEvent_toString(CapitalEvent* this) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, "CapitalEvent: Value: \n");
        StringMaker_appendint(stringBuffer, CapitalEvent_getValue(this));
        return java_string_of(stringBuffer);
}


int32_t CapitalEvent_getValue(CapitalEvent* this) {
        return this->value;
}


void CapitalEvent_setValue(CapitalEvent* this, int32_t value) {
        this->value = value;
}

