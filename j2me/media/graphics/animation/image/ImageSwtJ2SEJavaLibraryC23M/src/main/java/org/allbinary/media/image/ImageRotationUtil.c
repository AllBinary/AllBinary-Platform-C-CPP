// Generated Code Do Not Modify
#include "org/allbinary/media/image/ImageRotationUtil.h"
#include "javax/microedition/lcdui/Image.h"
#include "org/allbinary/game/configuration/feature/Features.h"
#include "org/allbinary/graphics/opengles/OpenGLFeatureFactory.h"
#include "org/allbinary/image/opengles/OpenGLESImage.h"
#include "org/allbinary/logic/communication/log/PreLogUtil.h"
#include "org/eclipse/swt/graphics/GC.h"
#include "org/microemu/device/swt/SwtMutableImage.h"
#if __has_include("org/allbinary/media/image/ImageSwtRotationUtil.h")
#include "org/allbinary/media/image/ImageSwtRotationUtil.h"
#endif
#if __has_include("org/allbinary/media/image/SwtOpenGLESImageBridge.h")
#include "org/allbinary/media/image/SwtOpenGLESImageBridge.h"
#endif
#if __has_include("org/allbinary/graphics/opengles/OpenGLFeatureFactory.h")
#include "org/allbinary/graphics/opengles/OpenGLFeatureFactory.h"
#endif

#if __has_include("org/eclipse/swt/graphics/EclipseImage.h")
#include "org/eclipse/swt/graphics/EclipseImage.h"
#endif
#if __has_include("org/eclipse/swt/graphics/EclipseImage.h")
#include "org/eclipse/swt/graphics/EclipseImage.h"
#endif
#if __has_include("org/eclipse/swt/graphics/EclipseImage.h")
#include "org/eclipse/swt/graphics/EclipseImage.h"
#endif
#if __has_include("org/eclipse/swt/graphics/EclipseImage.h")
#include "org/eclipse/swt/graphics/EclipseImage.h"
#endif
#if __has_include("org/allbinary/media/image/org.h")
#include "org/allbinary/media/image/org.h"
#endif
#if __has_include("org/allbinary/media/image/org.h")
#include "org/allbinary/media/image/org.h"
#endif
#if __has_include("org/allbinary/media/image/org.h")
#include "org/allbinary/media/image/org.h"
#endif
#if __has_include("org/allbinary/media/image/org.h")
#include "org/allbinary/media/image/org.h"
#endif

static ImageRotationUtil* ImageRotationUtil_instance;





void ImageRotationUtil_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    ImageRotationUtil_instance = ImageRotationUtil_new();
}

void ImageRotationUtil_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("ImageRotationUtil", nullptr);
    java_register_method("ImageRotationUtil", "<new>", (void*) ImageRotationUtil_new);
    java_register_method("ImageRotationUtil", "rotateImage", (void*) ImageRotationUtil_rotateImage);
    java_register_method("ImageRotationUtil", "createRotatedImage", (void*) ImageRotationUtil_createRotatedImage);
}

static void ImageRotationUtil_initFields(ImageRotationUtil* this) {
    this->imageSwtRotationUtil = ImageSwtRotationUtil_getInstance();
    this->features = Features_getInstance();
}


ImageRotationUtil* ImageRotationUtil_getInstance(void) {
        return (ImageRotationUtil_staticInit(), ImageRotationUtil_instance);
}


void ImageRotationUtil_init(ImageRotationUtil* this) {
    ImageRotationUtil_register();
    ImageRotationUtil_initFields(this);
}

ImageRotationUtil* ImageRotationUtil_new(void) {
    ImageRotationUtil* this = java_object_alloc(sizeof(ImageRotationUtil), "ImageRotationUtil");
    ImageRotationUtil_init(this);
    return this;
}


void ImageRotationUtil_rotateImage(ImageRotationUtil* this, Image* originalImage, Image* image, int32_t totalAngle) {
        Image* originalImage2 = originalImage;
        if (Features_isFeature(this->features, OpenGLFeatureFactory_getInstance()->OPENGL)) {
            if (Image_getType(image) >= (OpenGLESImage_staticInit(), OpenGLESImage_TYPE)) {
                OpenGLESImage* openGLESImage = SwtOpenGLESImageBridge_getOpenGLESImage(image);
                openGLESImage->openGLESImageProperties->angle = totalAngle;
                return;
            } else {
                PreLogUtil_put(java_concat(java_concat(java_concat("OpenGL but image is: ", java_string_of(image)), " type: "), java_string_of(Image_getType(image))), this, "rotateImage");
            }
        }
        EclipseImage* originalSwtImage = (((EclipseImage*) Image_getImage(originalImage2)));
        GC* gc = nullptr;
        EclipseImage* copySwtImage = nullptr;
        if (Image_isMutable(image)) {
            SwtMutableImage* swtImage = ((SwtMutableImage*) image);
            copySwtImage = ((EclipseImage*) SwtMutableImage_getImage(swtImage));
            gc = SwtMutableImage_getGc(swtImage);
            ImageSwtRotationUtil_rotateImage(this->imageSwtRotationUtil, originalSwtImage, copySwtImage, gc, totalAngle);
        } else {
            PreLogUtil_put(java_concat("No rotation for: ", java_string_of(image)), this, "rotateImage");
        }
}


// throws Exception
Image* ImageRotationUtil_createRotatedImage(ImageRotationUtil* this, Image* originalImage, int32_t rotationInDegrees) {
        return originalImage;
}

