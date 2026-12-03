// Generated Code Do Not Modify
#include "org/allbinary/graphics/opengles/OpenGLVUtil.h"
#if __has_include("org/allbinary/graphics/opengles/OpenGLVUtilBase.h")
#include "org/allbinary/graphics/opengles/OpenGLVUtilBase.h"
#endif


static OpenGLVUtil* OpenGLVUtil_instance;


void OpenGLVUtil_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    OpenGLVUtil_instance = OpenGLVUtil_new();
}

void OpenGLVUtil_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("OpenGLVUtil", "OpenGLVUtilBase");
    java_register_method("OpenGLVUtil", "<new>", (void*) OpenGLVUtil_new);
}

void OpenGLVUtil_init(OpenGLVUtil* this) {
    OpenGLVUtil_register();
    OpenGLVUtilBase_init(&this->base);
}

OpenGLVUtil* OpenGLVUtil_new(void) {
    OpenGLVUtil* this = java_object_alloc(sizeof(OpenGLVUtil), "OpenGLVUtil");
    OpenGLVUtil_init(this);
    return this;
}


OpenGLVUtil* OpenGLVUtil_getInstance(void) {
        return (OpenGLVUtil_staticInit(), OpenGLVUtil_instance);
}

