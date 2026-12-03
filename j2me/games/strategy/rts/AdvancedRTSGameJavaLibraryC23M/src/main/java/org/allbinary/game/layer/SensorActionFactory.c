// Generated Code Do Not Modify
#include "org/allbinary/game/layer/SensorActionFactory.h"
#if __has_include("org/allbinary/game/layer/SensorAction.h")
#include "org/allbinary/game/layer/SensorAction.h"
#endif


static SensorActionFactory* SensorActionFactory_instance;



void SensorActionFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    SensorActionFactory_instance = SensorActionFactory_new();
}

void SensorActionFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("SensorActionFactory", nullptr);
    java_register_method("SensorActionFactory", "<new>", (void*) SensorActionFactory_new);
}

static void SensorActionFactory_initFields(SensorActionFactory* this) {
    this->ATTACK = SensorAction_new("Attack");
    this->EVADE = SensorAction_new("Evade");
}


SensorActionFactory* SensorActionFactory_getInstance(void) {
        return (SensorActionFactory_staticInit(), SensorActionFactory_instance);
}


void SensorActionFactory_init(SensorActionFactory* this) {
    SensorActionFactory_register();
    SensorActionFactory_initFields(this);
}

SensorActionFactory* SensorActionFactory_new(void) {
    SensorActionFactory* this = java_object_alloc(sizeof(SensorActionFactory), "SensorActionFactory");
    SensorActionFactory_init(this);
    return this;
}

