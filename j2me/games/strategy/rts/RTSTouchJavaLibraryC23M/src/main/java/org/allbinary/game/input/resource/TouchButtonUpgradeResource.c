// Generated Code Do Not Modify
#include "org/allbinary/game/input/resource/TouchButtonUpgradeResource.h"


static TouchButtonResource* TouchButtonUpgradeResource_instance;



void TouchButtonUpgradeResource_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    TouchButtonUpgradeResource_instance = TouchButtonUpgradeResource_new();
}

void TouchButtonUpgradeResource_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("TouchButtonUpgradeResource", "TouchButtonResource");
    java_register_method("TouchButtonUpgradeResource", "<new>", (void*) TouchButtonUpgradeResource_new);
}


TouchButtonResource* TouchButtonUpgradeResource_getInstance(void) {
        return (TouchButtonUpgradeResource_staticInit(), TouchButtonUpgradeResource_instance);
}


void TouchButtonUpgradeResource_init(TouchButtonUpgradeResource* this) {
    TouchButtonUpgradeResource_register();
        TouchButtonResource_init(&this->base, "/touch_button_upgrade_64_by_64.png", "/touch_button_upgrade_hint_64_by_64.png");
}

TouchButtonUpgradeResource* TouchButtonUpgradeResource_new(void) {
    TouchButtonUpgradeResource* this = java_object_alloc(sizeof(TouchButtonUpgradeResource), "TouchButtonUpgradeResource");
    TouchButtonUpgradeResource_init(this);
    return this;
}

