// Generated Code Do Not Modify
#include "org/allbinary/game/layer/capital/HudCapital.h"
#include "org/allbinary/game/ag/layer/hud/basic/NumberStringHud.h"
#if __has_include("org/allbinary/game/layer/capital/Capital.h")
#include "org/allbinary/game/layer/capital/Capital.h"
#endif







void HudCapital_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void HudCapital_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("HudCapital", "Capital");
    java_register_method("HudCapital", "removeMoney", (void*) HudCapital_removeMoney);
    java_register_method("HudCapital", "getTotalMoney", (void*) HudCapital_getTotalMoney);
    java_register_method("HudCapital", "addMoney", (void*) HudCapital_addMoney);
}

static void HudCapital_initFields(HudCapital* this) {
    
}


void HudCapital_init(HudCapital* this, NumberStringHud* moneyGraphic) {
    HudCapital_register();
    Capital_init(&this->base);
    HudCapital_initFields(this);
        this->capitalGraphic = moneyGraphic;
}

HudCapital* HudCapital_new(NumberStringHud* moneyGraphic) {
    HudCapital* this = java_object_alloc(sizeof(HudCapital), "HudCapital");
    HudCapital_init(this, moneyGraphic);
    return this;
}


void HudCapital_removeMoney(HudCapital* this, int32_t points) {
        Capital_removeMoney((&this->base), points);
        NumberStringHud_reduce(this->capitalGraphic, points);
}


int32_t HudCapital_getTotalMoney(HudCapital* this) {
        return NumberStringHud_get(this->capitalGraphic);
}


void HudCapital_addMoney(HudCapital* this, int32_t points) {
        Capital_addMoney((&this->base), points);
        NumberStringHud_add(this->capitalGraphic, points);
}

