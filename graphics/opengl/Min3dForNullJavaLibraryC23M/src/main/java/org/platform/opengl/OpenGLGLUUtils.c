// Generated Code Do Not Modify
#include "org/platform/opengl/OpenGLGLUUtils.h"
#include "javax/microedition/khronos/opengles/GL10.h"
#include "org/allbinary/graphics/OpenGLBitmap.h"
#include "org/allbinary/image/opengles/OpenGLESImage.h"


static OpenGLGLUUtils* OpenGLGLUUtils_instance;





void OpenGLGLUUtils_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    OpenGLGLUUtils_instance = OpenGLGLUUtils_new();
}

void OpenGLGLUUtils_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("OpenGLGLUUtils", nullptr);
    java_register_method("OpenGLGLUUtils", "<new>", (void*) OpenGLGLUUtils_new);
    java_register_method("OpenGLGLUUtils", "makeByteBuffer", (void*) OpenGLGLUUtils_makeByteBuffer);
    java_register_method("OpenGLGLUUtils", "texImage2D", (void*) OpenGLGLUUtils_texImage2D9_1);
    java_register_method("OpenGLGLUUtils", "texImage2D@9_1", (void*) OpenGLGLUUtils_texImage2D9_1);
    java_register_method("OpenGLGLUUtils", "texImage2D@9_2", (void*) OpenGLGLUUtils_texImage2D9_2);
}

void OpenGLGLUUtils_init(OpenGLGLUUtils* this) {
    OpenGLGLUUtils_register();
}

OpenGLGLUUtils* OpenGLGLUUtils_new(void) {
    OpenGLGLUUtils* this = java_object_alloc(sizeof(OpenGLGLUUtils), "OpenGLGLUUtils");
    OpenGLGLUUtils_init(this);
    return this;
}


OpenGLGLUUtils* OpenGLGLUUtils_getInstance(void) {
        return (OpenGLGLUUtils_staticInit(), OpenGLGLUUtils_instance);
}


ByteBuffer* OpenGLGLUUtils_makeByteBuffer(OpenGLGLUUtils* this, OpenGLBitmap* bmp, bool flip) {
        java_throw(java_exception_new("RuntimeException", ""));
}


void OpenGLGLUUtils_texImage2D9_1(OpenGLGLUUtils* this, GL10* gl, const char* glVersion, int32_t target, int32_t level, bool generateMipMap, OpenGLESImage* openGLESImage, int32_t border, bool flip) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// Java overloaded method: C needs a different name
void OpenGLGLUUtils_texImage2D9_2(OpenGLGLUUtils* this, GL10* gl, const char* glVersion, int32_t target, int32_t level, bool generateMipMap, OpenGLBitmap* bitmap, int32_t border, bool flip) {
        java_throw(java_exception_new("RuntimeException", ""));
}

