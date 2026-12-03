// Generated Code Do Not Modify
#include "org/allbinary/image/opengles/OpenGLESGL11VBOImageFactory.h"
#include "javax/microedition/lcdui/Image.h"
#include "org/allbinary/platform/graphics/PlatformBitmapBaseFactory.h"
#include "org/allbinary/platform/opengles/PlatformTextureBaseFactory.h"
#if __has_include("org/allbinary/image/opengles/OpenGLImageFactory.h")
#include "org/allbinary/image/opengles/OpenGLImageFactory.h"
#endif
#if __has_include("org/allbinary/image/opengles/OpenGLESGL10Image.h")
#include "org/allbinary/image/opengles/OpenGLESGL10Image.h"
#endif




void OpenGLESGL11VBOImageFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void OpenGLESGL11VBOImageFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("OpenGLESGL11VBOImageFactory", "OpenGLImageFactory");
    java_register_method("OpenGLESGL11VBOImageFactory", "<new>", (void*) OpenGLESGL11VBOImageFactory_new);
    java_register_method("OpenGLESGL11VBOImageFactory", "getInstance", (void*) OpenGLESGL11VBOImageFactory_getInstance);
}

void OpenGLESGL11VBOImageFactory_init(OpenGLESGL11VBOImageFactory* this) {
    OpenGLESGL11VBOImageFactory_register();
    OpenGLImageFactory_init(&this->base);
}

OpenGLESGL11VBOImageFactory* OpenGLESGL11VBOImageFactory_new(void) {
    OpenGLESGL11VBOImageFactory* this = java_object_alloc(sizeof(OpenGLESGL11VBOImageFactory), "OpenGLESGL11VBOImageFactory");
    OpenGLESGL11VBOImageFactory_init(this);
    return this;
}


Image* OpenGLESGL11VBOImageFactory_getInstance(OpenGLESGL11VBOImageFactory* this, Image* image, PlatformBitmapBaseFactory* bitmapFactory, PlatformTextureBaseFactory* textureFactory) {
        return OpenGLESGL10Image_new(image, bitmapFactory, textureFactory);
}

