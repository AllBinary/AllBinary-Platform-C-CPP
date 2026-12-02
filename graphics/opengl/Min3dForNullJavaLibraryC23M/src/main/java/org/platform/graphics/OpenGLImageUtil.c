// Generated Code Do Not Modify
#include "org/platform/graphics/OpenGLImageUtil.h"


static OpenGLImageUtil* OpenGLImageUtil_instance;


void OpenGLImageUtil_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    OpenGLImageUtil_instance = OpenGLImageUtil_new();
}

void OpenGLImageUtil_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("OpenGLImageUtil", "OpenGLImageUtilBase");
    java_register_method("OpenGLImageUtil", "<new>", (void*) OpenGLImageUtil_new);
}

void OpenGLImageUtil_init(OpenGLImageUtil* this) {
    OpenGLImageUtil_register();
    OpenGLImageUtilBase_init(&this->base);
}

OpenGLImageUtil* OpenGLImageUtil_new(void) {
    OpenGLImageUtil* this = java_object_alloc(sizeof(OpenGLImageUtil), "OpenGLImageUtil");
    OpenGLImageUtil_init(this);
    return this;
}


OpenGLImageUtil* OpenGLImageUtil_getInstance(void) {
        return (OpenGLImageUtil_staticInit(), OpenGLImageUtil_instance);
}

