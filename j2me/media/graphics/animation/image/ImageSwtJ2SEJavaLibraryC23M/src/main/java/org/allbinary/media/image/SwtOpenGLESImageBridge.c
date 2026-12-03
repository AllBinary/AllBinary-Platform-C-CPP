// Generated Code Do Not Modify
#include "org/allbinary/media/image/SwtOpenGLESImageBridge.h"
#include "javax/microedition/lcdui/Image.h"
#include "org/allbinary/graphics/opengles/OpenGLUtil.h"
#include "org/allbinary/image/opengles/OpenGLESImage.h"
#include "org/allbinary/image/opengles/OpenGLESImageExclusionUtil.h"









void SwtOpenGLESImageBridge_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void SwtOpenGLESImageBridge_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("SwtOpenGLESImageBridge", nullptr);
    java_register_method("SwtOpenGLESImageBridge", "<new>", (void*) SwtOpenGLESImageBridge_new);
}


void SwtOpenGLESImageBridge_init(SwtOpenGLESImageBridge* this) {
    SwtOpenGLESImageBridge_register();
}

SwtOpenGLESImageBridge* SwtOpenGLESImageBridge_new(void) {
    SwtOpenGLESImageBridge* this = java_object_alloc(sizeof(SwtOpenGLESImageBridge), "SwtOpenGLESImageBridge");
    SwtOpenGLESImageBridge_init(this);
    return this;
}


Image* SwtOpenGLESImageBridge_addImage(OpenGLUtil* util, Image* image) {
        return OpenGLUtil_addImage(util, image);
}


bool SwtOpenGLESImageBridge_isCustomScaling(OpenGLESImageExclusionUtil* util, Image* image) {
        return OpenGLESImageExclusionUtil_isCustomScaling(util, image);
}


OpenGLESImage* SwtOpenGLESImageBridge_getOpenGLESImage(Image* image) {
        return ((OpenGLESImage*) image);
}


Image* SwtOpenGLESImageBridge_getBitmapImage(OpenGLESImage* image) {
        return PlatformBitmapBase_getImage(image->openGLBitmap);
}


Image* SwtOpenGLESImageBridge_asImage(OpenGLESImage* image) {
        return image;
}

