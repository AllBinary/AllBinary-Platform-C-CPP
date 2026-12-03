// Generated Code Do Not Modify
#include "org/allbinary/media/image/ImageScaleUtil.h"
#include "javax/microedition/lcdui/Image.h"
#include "org/allbinary/game/configuration/feature/Features.h"
#include "org/allbinary/game/configuration/feature/GameFeatureFactory.h"
#include "org/allbinary/image/ImageCache.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/string/CommonStrings.h"
#if __has_include("org/allbinary/media/image/ImageCopyUtil.h")
#include "org/allbinary/media/image/ImageCopyUtil.h"
#endif


static ImageScaleUtil* ImageScaleUtil_instance;







void ImageScaleUtil_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    ImageScaleUtil_instance = ImageScaleUtil_new();
}

void ImageScaleUtil_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("ImageScaleUtil", nullptr);
    java_register_method("ImageScaleUtil", "<new>", (void*) ImageScaleUtil_new);
    java_register_method("ImageScaleUtil", "createImage2", (void*) ImageScaleUtil_createImage2);
    java_register_method("ImageScaleUtil", "createImage3", (void*) ImageScaleUtil_createImage3);
    java_register_method("ImageScaleUtil", "scale2", (void*) ImageScaleUtil_scale2);
    java_register_method("ImageScaleUtil", "scale", (void*) ImageScaleUtil_scale);
}

static void ImageScaleUtil_initFields(ImageScaleUtil* this) {
    this->logUtil = LogUtil_getInstance();
    this->commonStrings = CommonStrings_getInstance();
    this->imageCopyUtil = ImageCopyUtil_getInstance();
    this->gameFeatureFactory = GameFeatureFactory_getInstance();
    this->features = Features_getInstance();
    this->NO_COPY = "SWT should not copy images after initial loading as the alpha is not honored";
}


ImageScaleUtil* ImageScaleUtil_getInstance(void) {
        return (ImageScaleUtil_staticInit(), ImageScaleUtil_instance);
}


void ImageScaleUtil_init(ImageScaleUtil* this) {
    ImageScaleUtil_register();
    ImageScaleUtil_initFields(this);
}

ImageScaleUtil* ImageScaleUtil_new(void) {
    ImageScaleUtil* this = java_object_alloc(sizeof(ImageScaleUtil), "ImageScaleUtil");
    ImageScaleUtil_init(this);
    return this;
}


// throws Exception
Image* ImageScaleUtil_createImage2(ImageScaleUtil* this, ImageCache* imageCache, Image* originalImage, float scaleNominatorX, float scaleDenominatorX, float scaleNominatorY, float scaleDenominatorY, bool cached) {
        return ImageScaleUtil_createImage3(this, imageCache, originalImage, scaleNominatorX, scaleDenominatorX, scaleNominatorY, scaleDenominatorY, cached, true);
}


// throws Exception
Image* ImageScaleUtil_createImage3(ImageScaleUtil* this, ImageCache* imageCache, Image* originalImage, float scaleNominatorX, float scaleDenominatorX, float scaleNominatorY, float scaleDenominatorY, bool cached, bool mutable) {
        if (!Features_isFeature(this->features, this->gameFeatureFactory->POST_IMAGE_LOADING_MODIFICATION)) {
            LogUtil_putF(this->logUtil, this->NO_COPY, this, this->commonStrings->CONSTRUCTOR);
            return originalImage;
        }
        int32_t width = Image_getWidth(originalImage);
        int32_t height = Image_getHeight(originalImage);
        float scaleX = scaleNominatorX / scaleDenominatorX;
        float scaleY = scaleNominatorY / scaleDenominatorY;
        Image* scaledImage = ImageCopyUtil_createImageWH(this->imageCopyUtil, originalImage, ((int32_t) (scaleX * ((float) width))), ((int32_t) (scaleY * ((float) height))), mutable);
        return scaledImage;
}


// throws Exception
void ImageScaleUtil_scale2(ImageScaleUtil* this, Image* originalImage, Image** originalImageArray, Image** ximageToShowArray, int32_t unused, float scaleX, float scaleY, float maxScaleX, float maxScaleY) {
        ImageScaleUtil_scale(this, originalImage, originalImageArray, ximageToShowArray, unused, scaleX, scaleY, maxScaleX, maxScaleY, true);
}


// throws Exception
void ImageScaleUtil_scale(ImageScaleUtil* this, Image* originalImage, Image** originalImageArray, Image** ximageToShowArray, int32_t unused, float scaleX, float scaleY, float maxScaleX, float maxScaleY, bool mutable) {
        int32_t width = Image_getWidth(originalImage);
        int32_t height = Image_getHeight(originalImage);
        Image* scaledImage = ImageCopyUtil_createImageWH(this->imageCopyUtil, originalImage, ((int32_t) (scaleX * ((float) width))), ((int32_t) (scaleY * ((float) height))), mutable);
        originalImageArray[0] = scaledImage;
}

