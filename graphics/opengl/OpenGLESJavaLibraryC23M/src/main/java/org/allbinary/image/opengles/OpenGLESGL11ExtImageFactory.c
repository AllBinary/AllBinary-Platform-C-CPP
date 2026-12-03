// Generated Code Do Not Modify
#include "org/allbinary/image/opengles/OpenGLESGL11ExtImageFactory.h"
#include "javax/microedition/lcdui/Image.h"
#include "org/allbinary/platform/graphics/PlatformBitmapBaseFactory.h"
#include "org/allbinary/platform/opengles/PlatformTextureBaseFactory.h"
#if __has_include("org/allbinary/image/opengles/OpenGLImageFactory.h")
#include "org/allbinary/image/opengles/OpenGLImageFactory.h"
#endif
#if __has_include("org/allbinary/image/opengles/OpenGLESGL11ExtImage.h")
#include "org/allbinary/image/opengles/OpenGLESGL11ExtImage.h"
#endif




void OpenGLESGL11ExtImageFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void OpenGLESGL11ExtImageFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("OpenGLESGL11ExtImageFactory", "OpenGLImageFactory");
    java_register_method("OpenGLESGL11ExtImageFactory", "<new>", (void*) OpenGLESGL11ExtImageFactory_new);
    java_register_method("OpenGLESGL11ExtImageFactory", "getInstance", (void*) OpenGLESGL11ExtImageFactory_getInstance);
}

void OpenGLESGL11ExtImageFactory_init(OpenGLESGL11ExtImageFactory* this) {
    OpenGLESGL11ExtImageFactory_register();
    OpenGLImageFactory_init(&this->base);
}

OpenGLESGL11ExtImageFactory* OpenGLESGL11ExtImageFactory_new(void) {
    OpenGLESGL11ExtImageFactory* this = java_object_alloc(sizeof(OpenGLESGL11ExtImageFactory), "OpenGLESGL11ExtImageFactory");
    OpenGLESGL11ExtImageFactory_init(this);
    return this;
}


Image* OpenGLESGL11ExtImageFactory_getInstance(OpenGLESGL11ExtImageFactory* this, Image* image, PlatformBitmapBaseFactory* bitmapFactory, PlatformTextureBaseFactory* textureFactory) {
        return OpenGLESGL11ExtImage_new(image, bitmapFactory, textureFactory);
}

