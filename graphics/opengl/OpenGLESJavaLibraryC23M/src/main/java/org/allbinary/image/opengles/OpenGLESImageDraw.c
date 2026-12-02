// Generated Code Do Not Modify
#include "org/allbinary/image/opengles/OpenGLESImageDraw.h"
#include "javax/microedition/khronos/opengles/GL10.h"


static OpenGLESImageDraw* OpenGLESImageDraw_instance;




void OpenGLESImageDraw_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    OpenGLESImageDraw_instance = OpenGLESImageDraw_new();
}

void OpenGLESImageDraw_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("OpenGLESImageDraw", nullptr);
    java_register_method("OpenGLESImageDraw", "<new>", (void*) OpenGLESImageDraw_new);
    java_register_method("OpenGLESImageDraw", "drawRegion", (void*) OpenGLESImageDraw_drawRegion);
    java_register_method("OpenGLESImageDraw", "draw", (void*) OpenGLESImageDraw_draw);
}

void OpenGLESImageDraw_init(OpenGLESImageDraw* this) {
    OpenGLESImageDraw_register();
}

OpenGLESImageDraw* OpenGLESImageDraw_new(void) {
    OpenGLESImageDraw* this = java_object_alloc(sizeof(OpenGLESImageDraw), "OpenGLESImageDraw");
    OpenGLESImageDraw_init(this);
    return this;
}


OpenGLESImageDraw* OpenGLESImageDraw_getInstance(void) {
        return (OpenGLESImageDraw_staticInit(), OpenGLESImageDraw_instance);
}


void OpenGLESImageDraw_drawRegion(OpenGLESImageDraw* this, GL10* gl, int32_t viewHeight, float x_src, float y_src, float width, float height, int32_t x, int32_t y, int32_t z) {
}


void OpenGLESImageDraw_draw(OpenGLESImageDraw* this, GL10* gl, int32_t x, int32_t y, int32_t z) {
}

