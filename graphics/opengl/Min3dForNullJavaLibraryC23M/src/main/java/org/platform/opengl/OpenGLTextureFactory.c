// Generated Code Do Not Modify
#include "org/platform/opengl/OpenGLTextureFactory.h"
#include "javax/microedition/khronos/opengles/GL10.h"
#include "javax/microedition/lcdui/Image.h"
#if __has_include("org/platform/opengl/OpenGLGLUUtils.h")
#include "org/platform/opengl/OpenGLGLUUtils.h"
#endif


static OpenGLTextureFactory* OpenGLTextureFactory_instance;




void OpenGLTextureFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    OpenGLTextureFactory_instance = OpenGLTextureFactory_new();
}

void OpenGLTextureFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("OpenGLTextureFactory", "PlatformTextureBaseFactory");
    java_register_method("OpenGLTextureFactory", "<new>", (void*) OpenGLTextureFactory_new);
    java_register_method("OpenGLTextureFactory", "load", (void*) OpenGLTextureFactory_load);
}

static void OpenGLTextureFactory_initFields(OpenGLTextureFactory* this) {
    this->gluUtils = OpenGLGLUUtils_getInstance();
}


OpenGLTextureFactory* OpenGLTextureFactory_getInstance(void) {
        return (OpenGLTextureFactory_staticInit(), OpenGLTextureFactory_instance);
}


void OpenGLTextureFactory_init(OpenGLTextureFactory* this) {
    OpenGLTextureFactory_register();
    PlatformTextureBaseFactory_init(&this->base);
    OpenGLTextureFactory_initFields(this);
}

OpenGLTextureFactory* OpenGLTextureFactory_new(void) {
    OpenGLTextureFactory* this = java_object_alloc(sizeof(OpenGLTextureFactory), "OpenGLTextureFactory");
    OpenGLTextureFactory_init(this);
    return this;
}


void OpenGLTextureFactory_load(OpenGLTextureFactory* this, GL10* gl, int32_t target, int32_t level, Image* image, int32_t border, bool flip) {
        java_throw(java_exception_new("RuntimeException", ""));
}

