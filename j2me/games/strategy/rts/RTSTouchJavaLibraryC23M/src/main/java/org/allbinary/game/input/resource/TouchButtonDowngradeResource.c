// Generated Code Do Not Modify
#include "org/allbinary/game/input/resource/TouchButtonDowngradeResource.h"


static TouchButtonResource* TouchButtonDowngradeResource_instance;



void TouchButtonDowngradeResource_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    TouchButtonDowngradeResource_instance = TouchButtonDowngradeResource_new();
}

void TouchButtonDowngradeResource_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("TouchButtonDowngradeResource", "TouchButtonResource");
    java_register_method("TouchButtonDowngradeResource", "<new>", (void*) TouchButtonDowngradeResource_new);
}


TouchButtonResource* TouchButtonDowngradeResource_getInstance(void) {
        return (TouchButtonDowngradeResource_staticInit(), TouchButtonDowngradeResource_instance);
}


void TouchButtonDowngradeResource_init(TouchButtonDowngradeResource* this) {
    TouchButtonDowngradeResource_register();
        TouchButtonResource_init(&this->base, "/touch_button_downgrade_64_by_64.png", "/touch_button_downgrade_hint_64_by_64.png");
}

TouchButtonDowngradeResource* TouchButtonDowngradeResource_new(void) {
    TouchButtonDowngradeResource* this = java_object_alloc(sizeof(TouchButtonDowngradeResource), "TouchButtonDowngradeResource");
    TouchButtonDowngradeResource_init(this);
    return this;
}

