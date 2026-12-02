// Generated Code Do Not Modify
#include "org/allbinary/game/layer/SensorAction.h"




void SensorAction_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void SensorAction_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("SensorAction", nullptr);
}

static void SensorAction_initFields(SensorAction* this) {
    
}


void SensorAction_init(SensorAction* this, const char* name) {
    SensorAction_register();
    SensorAction_initFields(this);
        this->name = name;
}

SensorAction* SensorAction_new(const char* name) {
    SensorAction* this = java_object_alloc(sizeof(SensorAction), "SensorAction");
    SensorAction_init(this, name);
    return this;
}

