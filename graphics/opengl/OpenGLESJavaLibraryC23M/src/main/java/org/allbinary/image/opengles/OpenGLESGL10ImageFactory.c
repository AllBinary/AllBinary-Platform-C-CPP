// Generated Code Do Not Modify
#include "org/allbinary/image/opengles/OpenGLESGL10ImageFactory.h"
#include "javax/microedition/lcdui/Image.h"
#include "org/allbinary/platform/graphics/PlatformBitmapBaseFactory.h"
#include "org/allbinary/platform/opengles/PlatformTextureBaseFactory.h"
#if __has_include("org/allbinary/image/opengles/OpenGLImageFactory.h")
#include "org/allbinary/image/opengles/OpenGLImageFactory.h"
#endif
#if __has_include("org/allbinary/image/opengles/OpenGLESGL10Image.h")
#include "org/allbinary/image/opengles/OpenGLESGL10Image.h"
#endif




void OpenGLESGL10ImageFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void OpenGLESGL10ImageFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("OpenGLESGL10ImageFactory", "OpenGLImageFactory");
    java_register_method("OpenGLESGL10ImageFactory", "<new>", (void*) OpenGLESGL10ImageFactory_new);
    java_register_method("OpenGLESGL10ImageFactory", "getInstance", (void*) OpenGLESGL10ImageFactory_getInstance);
}

void OpenGLESGL10ImageFactory_init(OpenGLESGL10ImageFactory* this) {
    OpenGLESGL10ImageFactory_register();
    OpenGLImageFactory_init(&this->base);
}

OpenGLESGL10ImageFactory* OpenGLESGL10ImageFactory_new(void) {
    OpenGLESGL10ImageFactory* this = java_object_alloc(sizeof(OpenGLESGL10ImageFactory), "OpenGLESGL10ImageFactory");
    OpenGLESGL10ImageFactory_init(this);
    return this;
}


Image* OpenGLESGL10ImageFactory_getInstance(OpenGLESGL10ImageFactory* this, Image* image, PlatformBitmapBaseFactory* bitmapFactory, PlatformTextureBaseFactory* textureFactory) {
        return OpenGLESGL10Image_new(image, bitmapFactory, textureFactory);
}

