// Generated Code Do Not Modify
#include "org/allbinary/graphics/color/BasicColorUtilFactory.h"
#if __has_include("org/allbinary/graphics/color/BasicColorUtil.h")
#include "org/allbinary/graphics/color/BasicColorUtil.h"
#endif




void BasicColorUtilFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void BasicColorUtilFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("BasicColorUtilFactory", nullptr);
    java_register_method("BasicColorUtilFactory", "<new>", (void*) BasicColorUtilFactory_new);
}

void BasicColorUtilFactory_init(BasicColorUtilFactory* this) {
    BasicColorUtilFactory_register();
}

BasicColorUtilFactory* BasicColorUtilFactory_new(void) {
    BasicColorUtilFactory* this = java_object_alloc(sizeof(BasicColorUtilFactory), "BasicColorUtilFactory");
    BasicColorUtilFactory_init(this);
    return this;
}


BasicColorUtil* BasicColorUtilFactory_getInstance(void) {
        return BasicColorUtil_getInstance();
}

