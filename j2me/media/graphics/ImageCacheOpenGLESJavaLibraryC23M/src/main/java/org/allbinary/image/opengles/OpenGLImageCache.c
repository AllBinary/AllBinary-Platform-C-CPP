// Generated Code Do Not Modify
#include "org/allbinary/image/opengles/OpenGLImageCache.h"
#include "javax/microedition/khronos/opengles/GL10.h"
#include "javax/microedition/lcdui/Image.h"
#include "javax/microedition/lcdui/NullImage.h"
#include "org/allbinary/device/NullGL10.h"
#include "org/allbinary/graphics/opengles/renderer/AllBinaryRendererBase3.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListD.h"
#include "org/allbinary/image/ImageCacheFactory.h"
#include "org/allbinary/image/PreResourceImageUtil.h"
#include "org/allbinary/thread/SynchObject.h"
#if __has_include("org/allbinary/image/opengles/OpenGLESImage.h")
#include "org/allbinary/image/opengles/OpenGLESImage.h"
#endif










void OpenGLImageCache_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void OpenGLImageCache_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("OpenGLImageCache", "ImageCache");
    java_register_method("OpenGLImageCache", "<new>", (void*) OpenGLImageCache_new);
    java_register_method("OpenGLImageCache", "addListener", (void*) OpenGLImageCache_addListener);
    java_register_method("OpenGLImageCache", "update", (void*) OpenGLImageCache_update);
    java_register_method("OpenGLImageCache", "createImage", (void*) OpenGLImageCache_createImage);
    java_register_method("OpenGLImageCache", "createImageFromInputStream", (void*) OpenGLImageCache_createImageFromInputStream);
    java_register_method("OpenGLImageCache", "getGlP", (void*) OpenGLImageCache_getGlP);
    java_register_method("OpenGLImageCache", "init", (void*) OpenGLImageCache_initMethod);
}

static void OpenGLImageCache_initFields(OpenGLImageCache* this) {
    this->imageCache = ImageCacheFactory_getInstance();
    this->preResourceImageUtil = PreResourceImageUtil_getInstance();
    this->gl = (NullGL10_staticInit(), NullGL10_NULL_GL10);
    this->lock = SynchObject_new();
    this->list = BasicArrayListD_new();
    this->renderer = AllBinaryRendererBase3_new();
}


void OpenGLImageCache_init(OpenGLImageCache* this) {
    OpenGLImageCache_register();
    ImageCache_init(&this->base);
    OpenGLImageCache_initFields(this);
}

OpenGLImageCache* OpenGLImageCache_new(void) {
    OpenGLImageCache* this = java_object_alloc(sizeof(OpenGLImageCache), "OpenGLImageCache");
    OpenGLImageCache_init(this);
    return this;
}


void OpenGLImageCache_addListener(OpenGLImageCache* this, void* renderer) {
        this->renderer = ((AllBinaryRendererBase3*) renderer);
}


// throws Exception
void OpenGLImageCache_update(OpenGLImageCache* this, GL10* gl) {
        this->gl = gl;
        java_monitor_enter(this->lock);
        {
            for (int32_t index = BasicArrayList_size(this->list) - 1; index >= 0; index--) {
                OpenGLESImage* openGLESImage = (((OpenGLESImage*) this->list->objectArray[index]));
                if (openGLESImage != (OpenGLESImage_staticInit(), OpenGLESImage_NULL_OPENGL_IMAGE)) {
                    OpenGLESImage_set(openGLESImage, gl);
                }
            }
        }
        java_monitor_exit(this->lock);
}


// throws Exception
Image* OpenGLImageCache_createImage(OpenGLImageCache* this, const char* caller, int32_t width, int32_t height) {
        int32_t textureSize = width;
        if (height > width) {
            textureSize = height;
        }
        while ((textureSize % 4) != 0) {
            textureSize++;
        }
        width = textureSize;
        height = textureSize;
        Image* image2 = ImageCache_get(this->imageCache, caller, width, height);
        Image* image = PreResourceImageUtil_encapsulate(this->preResourceImageUtil, image2);
        java_monitor_enter(this->lock);
        {
            if (image != (NullImage_staticInit(), NullImage_NULL_IMAGE)) {
                BasicArrayList_add(this->list, image);
            }
        }
        java_monitor_exit(this->lock);
        return image;
}


// throws Exception
Image* OpenGLImageCache_createImageFromInputStream(OpenGLImageCache* this, void* key, InputStream* inputStream) {
        Image* cachedImage = ImageCache_getWithKey(this->imageCache, key);
        Image* image = PreResourceImageUtil_encapsulate(this->preResourceImageUtil, cachedImage);
        java_monitor_enter(this->lock);
        {
            if (image != (NullImage_staticInit(), NullImage_NULL_IMAGE)) {
                BasicArrayList_add(this->list, image);
            }
        }
        java_monitor_exit(this->lock);
        return image;
}


GL10* OpenGLImageCache_getGlP(OpenGLImageCache* this) {
        return this->gl;
}


void OpenGLImageCache_initMethod(OpenGLImageCache* this, Image* image) {
        JAVA_TRY {
            java_monitor_enter(this->lock);
            {
                if (BasicArrayList_contains(this->list, image)) {
                    java_throw(java_exception_new("RuntimeException", ""));
                }
                BasicArrayList_add(this->list, image);
            }
            java_monitor_exit(this->lock);
            AllBinaryRendererBase3_add(this->renderer, image);
        } JAVA_CATCH(Exception, e) {
            LogUtil_put(this->base.base.logUtil, this->base.commonStrings->EXCEPTION, this, this->base.commonStrings->INIT, e);
        } JAVA_END_TRY;
}

