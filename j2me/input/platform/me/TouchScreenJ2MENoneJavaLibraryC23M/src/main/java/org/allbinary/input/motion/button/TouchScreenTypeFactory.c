// Generated Code Do Not Modify
#include "org/allbinary/input/motion/button/TouchScreenTypeFactory.h"
#if __has_include("org/allbinary/input/motion/button/TouchScreenFactory.h")
#include "org/allbinary/input/motion/button/TouchScreenFactory.h"
#endif


static TouchScreenTypeFactory* TouchScreenTypeFactory_instance;



void TouchScreenTypeFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    TouchScreenTypeFactory_instance = TouchScreenTypeFactory_new();
}

void TouchScreenTypeFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("TouchScreenTypeFactory", nullptr);
    java_register_method("TouchScreenTypeFactory", "<new>", (void*) TouchScreenTypeFactory_new);
}


TouchScreenTypeFactory* TouchScreenTypeFactory_getInstance(void) {
        return (TouchScreenTypeFactory_staticInit(), TouchScreenTypeFactory_instance);
}


void TouchScreenTypeFactory_init(TouchScreenTypeFactory* this) {
    TouchScreenTypeFactory_register();
        TouchScreenFactory* touchScreenFactory = TouchScreenFactory_getInstance();
        TouchScreenFactory_setTouch(touchScreenFactory, false);
}

TouchScreenTypeFactory* TouchScreenTypeFactory_new(void) {
    TouchScreenTypeFactory* this = java_object_alloc(sizeof(TouchScreenTypeFactory), "TouchScreenTypeFactory");
    TouchScreenTypeFactory_init(this);
    return this;
}

