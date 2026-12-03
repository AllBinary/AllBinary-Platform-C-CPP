// Generated Code Do Not Modify
#include "org/allbinary/image/opengles/OpenGLESGL11ExtImage.h"
#include "javax/microedition/khronos/opengles/GL.h"
#include "javax/microedition/khronos/opengles/GL10.h"
#include "javax/microedition/khronos/opengles/GL11.h"
#include "javax/microedition/khronos/opengles/GL11Ext.h"
#include "javax/microedition/lcdui/Image.h"
#include "org/allbinary/graphics/displayable/DisplayInfoSingleton.h"
#include "org/allbinary/graphics/displayable/event/DisplayChangeEvent.h"
#include "org/allbinary/graphics/opengles/OpenGLLogUtil.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/platform/graphics/PlatformBitmapBaseFactory.h"
#include "org/allbinary/platform/opengles/PlatformTextureBaseFactory.h"
#if __has_include("org/allbinary/image/opengles/OpenGLESImage.h")
#include "org/allbinary/image/opengles/OpenGLESImage.h"
#endif
#if __has_include("org/allbinary/graphics/displayable/DisplayInfoSingleton.h")
#include "org/allbinary/graphics/displayable/DisplayInfoSingleton.h"
#endif
#if __has_include("org/allbinary/graphics/displayable/DisplayInfoSingleton.h")
#include "org/allbinary/graphics/displayable/DisplayInfoSingleton.h"
#endif
#if __has_include("org/allbinary/graphics/displayable/DisplayInfoSingleton.h")
#include "org/allbinary/graphics/displayable/DisplayInfoSingleton.h"
#endif
#if __has_include("org/allbinary/graphics/opengles/OpenGLLogUtil.h")
#include "org/allbinary/graphics/opengles/OpenGLLogUtil.h"
#endif







void OpenGLESGL11ExtImage_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void OpenGLESGL11ExtImage_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("OpenGLESGL11ExtImage", "OpenGLESImage");
    java_register_method("OpenGLESGL11ExtImage", "onDisplayChangeEvent", (void*) OpenGLESGL11ExtImage_onDisplayChangeEvent);
    java_register_method("OpenGLESGL11ExtImage", "set", (void*) OpenGLESGL11ExtImage_set);
    java_register_method("OpenGLESGL11ExtImage", "draw", (void*) OpenGLESGL11ExtImage_draw);
}

static void OpenGLESGL11ExtImage_initFields(OpenGLESGL11ExtImage* this) {
    this->logUtil = LogUtil_getInstance();
    this->a = 0;
    
}


void OpenGLESGL11ExtImage_init(OpenGLESGL11ExtImage* this, Image* image, PlatformBitmapBaseFactory* bitmapFactory, PlatformTextureBaseFactory* textureFactory) {
    OpenGLESGL11ExtImage_register();
        OpenGLESImage_init(&this->base, image, bitmapFactory, textureFactory);
        OpenGLESGL11ExtImage_initFields(this);
        OpenGLESGL11ExtImage_onDisplayChangeEvent(this, DisplayInfoSingleton_getInstance()->displayChangeEvent);
        this->rectangle = ((int32_t*) java_array_from(sizeof(int32_t), sizeof((int32_t[]){ 0, Image_getHeight((void*) this), Image_getWidth((void*) this), -Image_getHeight((void*) this) }) / sizeof(int32_t), (int32_t[]){ 0, Image_getHeight((void*) this), Image_getWidth((void*) this), -Image_getHeight((void*) this) }));
}

OpenGLESGL11ExtImage* OpenGLESGL11ExtImage_new(Image* image, PlatformBitmapBaseFactory* bitmapFactory, PlatformTextureBaseFactory* textureFactory) {
    OpenGLESGL11ExtImage* this = java_object_alloc(sizeof(OpenGLESGL11ExtImage), "OpenGLESGL11ExtImage");
    OpenGLESGL11ExtImage_init(this, image, bitmapFactory, textureFactory);
    return this;
}


void OpenGLESGL11ExtImage_onDisplayChangeEvent(OpenGLESGL11ExtImage* this, DisplayChangeEvent* displayChangeEvent) {
        JAVA_TRY {
            LogUtil_putF(this->logUtil, this->base.commonStrings->START, this, "onResize");
            this->a = DisplayInfoSingleton_getLastHeight(DisplayInfoSingleton_getInstance()) - Image_getHeight((void*) this);
        } JAVA_CATCH(Exception, e) {
            LogUtil_put(this->logUtil, this->base.commonStrings->EXCEPTION, this, "onResize", e);
        } JAVA_END_TRY;
}


void OpenGLESGL11ExtImage_set(OpenGLESGL11ExtImage* this, GL* gl) {
        OpenGLESGL11ExtImage_onDisplayChangeEvent(this, DisplayInfoSingleton_getInstance()->displayChangeEvent);
        GL11* gl11 = ((GL11*) gl);
        if (OpenGLESImage_initTexture((&this->base), gl11)) {
            PlatformTextureBaseFactory_load(this->base.textureFactory, gl11, (GL10_staticInit(), GL10_GL_TEXTURE_2D), 0, this, 0, true);
            GL11_glTexParameteriv(gl11, (GL10_staticInit(), GL10_GL_TEXTURE_2D), (GL11Ext_staticInit(), GL11Ext_GL_TEXTURE_CROP_RECT_OES), this->rectangle, 0);
            GL10_glDisable(gl11, (GL10_staticInit(), GL10_GL_TEXTURE_2D));
            OpenGLLogUtil_logError(OpenGLLogUtil_getInstance(), gl11, this);
        }
}


void OpenGLESGL11ExtImage_draw(OpenGLESGL11ExtImage* this, GL10* gl, int32_t x, int32_t y, int32_t z) {
        GL10_glEnable(gl, (GL10_staticInit(), GL10_GL_TEXTURE_2D));
        GL10_glBindTexture(gl, (GL10_staticInit(), GL10_GL_TEXTURE_2D), this->base.openGLESImageProperties->textureID);
        GL11Ext* gl11Ext = ((GL11Ext*) gl);
        GL11Ext_glDrawTexfOES(gl11Ext, ((float) x), ((float) (this->a - y)), ((float) z), ((float) Image_getWidth((void*) this)), ((float) Image_getHeight((void*) this)));
        GL10_glDisable(gl, (GL10_staticInit(), GL10_GL_TEXTURE_2D));
}

