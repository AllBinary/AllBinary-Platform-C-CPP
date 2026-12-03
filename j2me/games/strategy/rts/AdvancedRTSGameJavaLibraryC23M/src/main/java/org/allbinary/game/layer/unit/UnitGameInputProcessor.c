// Generated Code Do Not Modify
#include "org/allbinary/game/layer/unit/UnitGameInputProcessor.h"
#if __has_include("org/allbinary/game/layer/unit/UnitLayer.h")
#include "org/allbinary/game/layer/unit/UnitLayer.h"
#endif




void UnitGameInputProcessor_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void UnitGameInputProcessor_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("UnitGameInputProcessor", "GameInputProcessor");
}

static void UnitGameInputProcessor_initFields(UnitGameInputProcessor* this) {
    
}


void UnitGameInputProcessor_init(UnitGameInputProcessor* this, UnitLayer* unitLayer) {
    UnitGameInputProcessor_register();
    GameInputProcessor_init(&this->base);
    UnitGameInputProcessor_initFields(this);
        this->unitLayer = unitLayer;
}

UnitGameInputProcessor* UnitGameInputProcessor_new(UnitLayer* unitLayer) {
    UnitGameInputProcessor* this = java_object_alloc(sizeof(UnitGameInputProcessor), "UnitGameInputProcessor");
    UnitGameInputProcessor_init(this, unitLayer);
    return this;
}

