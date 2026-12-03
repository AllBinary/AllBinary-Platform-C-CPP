// Generated Code Do Not Modify
#include "org/allbinary/media/image/ImageSwtRotationUtil.h"
#include "org/allbinary/game/configuration/feature/Features.h"
#include "org/allbinary/game/configuration/feature/GameFeatureFactory.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/string/CommonStrings.h"
#include "org/eclipse/swt/SWT.h"
#include "org/eclipse/swt/graphics/GC.h"
#include "org/eclipse/swt/graphics/ImageData.h"
#include "org/eclipse/swt/graphics/EclipseImage.h"
#include "org/allbinary/media/image/ImageUtil.h"
#if __has_include("org/allbinary/media/image/EclipseRectangle.h")
#include "org/allbinary/media/image/EclipseRectangle.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/EclipseRectangle.h")
#include "org/allbinary/game/configuration/feature/EclipseRectangle.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/EclipseRectangle.h")
#include "org/allbinary/game/configuration/feature/EclipseRectangle.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/EclipseRectangle.h")
#include "org/allbinary/logic/communication/log/EclipseRectangle.h"
#endif
#if __has_include("org/allbinary/string/EclipseRectangle.h")
#include "org/allbinary/string/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/EclipseRectangle.h")
#include "org/eclipse/swt/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/graphics/EclipseRectangle.h")
#include "org/eclipse/swt/graphics/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/graphics/EclipseRectangle.h")
#include "org/eclipse/swt/graphics/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/graphics/EclipseRectangle.h")
#include "org/eclipse/swt/graphics/EclipseRectangle.h"
#endif
#if __has_include("java/util/EclipseRectangle.h")
#include "java/util/EclipseRectangle.h"
#elif __has_include("java/io/EclipseRectangle.h")
#include "java/io/EclipseRectangle.h"
#elif __has_include("java/lang/reflect/EclipseRectangle.h")
#include "java/lang/reflect/EclipseRectangle.h"
#elif __has_include("java/net/EclipseRectangle.h")
#include "java/net/EclipseRectangle.h"
#endif
#if __has_include("org/allbinary/media/image/EclipseRectangle.h")
#include "org/allbinary/media/image/EclipseRectangle.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/EclipseRectangle.h")
#include "org/allbinary/game/configuration/feature/EclipseRectangle.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/EclipseRectangle.h")
#include "org/allbinary/game/configuration/feature/EclipseRectangle.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/EclipseRectangle.h")
#include "org/allbinary/logic/communication/log/EclipseRectangle.h"
#endif
#if __has_include("org/allbinary/string/EclipseRectangle.h")
#include "org/allbinary/string/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/EclipseRectangle.h")
#include "org/eclipse/swt/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/graphics/EclipseRectangle.h")
#include "org/eclipse/swt/graphics/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/graphics/EclipseRectangle.h")
#include "org/eclipse/swt/graphics/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/graphics/EclipseRectangle.h")
#include "org/eclipse/swt/graphics/EclipseRectangle.h"
#endif
#if __has_include("java/util/EclipseRectangle.h")
#include "java/util/EclipseRectangle.h"
#elif __has_include("java/io/EclipseRectangle.h")
#include "java/io/EclipseRectangle.h"
#elif __has_include("java/lang/reflect/EclipseRectangle.h")
#include "java/lang/reflect/EclipseRectangle.h"
#elif __has_include("java/net/EclipseRectangle.h")
#include "java/net/EclipseRectangle.h"
#endif


static ImageSwtRotationUtil* ImageSwtRotationUtil_instance;




static EclipseImage* ImageSwtRotationUtil_getRotatedImage2(ImageSwtRotationUtil* this, EclipseImage* bufferedImage, EclipseImage* newBufferedImage, GC* gc, float angle);





void ImageSwtRotationUtil_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    ImageSwtRotationUtil_instance = ImageSwtRotationUtil_new();
}

void ImageSwtRotationUtil_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("ImageSwtRotationUtil", nullptr);
    java_register_method("ImageSwtRotationUtil", "<new>", (void*) ImageSwtRotationUtil_new);
    java_register_method("ImageSwtRotationUtil", "getRotatedImage", (void*) ImageSwtRotationUtil_getRotatedImage);
    java_register_method("ImageSwtRotationUtil", "getRotatedImage2", (void*) ImageSwtRotationUtil_getRotatedImage2);
    java_register_method("ImageSwtRotationUtil", "rotateImage", (void*) ImageSwtRotationUtil_rotateImage);
    java_register_method("ImageSwtRotationUtil", "getRotatedImageSWT", (void*) ImageSwtRotationUtil_getRotatedImageSWT);
    java_register_method("ImageSwtRotationUtil", "getRotatedImages", (void*) ImageSwtRotationUtil_getRotatedImages);
    java_register_method("ImageSwtRotationUtil", "createSpriteImage", (void*) ImageSwtRotationUtil_createSpriteImage);
}

static void ImageSwtRotationUtil_initFields(ImageSwtRotationUtil* this) {
    this->logUtil = LogUtil_getInstance();
    this->commonStrings = CommonStrings_getInstance();
    this->imageUtil = ImageUtil_getInstance();
    this->gameFeatureFactory = GameFeatureFactory_getInstance();
    this->features = Features_getInstance();
    this->NO_COPY = "SWT should not copy images after initial loading as the alpha is not honored";
}


ImageSwtRotationUtil* ImageSwtRotationUtil_getInstance(void) {
        return (ImageSwtRotationUtil_staticInit(), ImageSwtRotationUtil_instance);
}


void ImageSwtRotationUtil_init(ImageSwtRotationUtil* this) {
    ImageSwtRotationUtil_register();
    ImageSwtRotationUtil_initFields(this);
}

ImageSwtRotationUtil* ImageSwtRotationUtil_new(void) {
    ImageSwtRotationUtil* this = java_object_alloc(sizeof(ImageSwtRotationUtil), "ImageSwtRotationUtil");
    ImageSwtRotationUtil_init(this);
    return this;
}


EclipseImage* ImageSwtRotationUtil_getRotatedImage(ImageSwtRotationUtil* this, EclipseImage* bufferedImage, int32_t totalAngle) {
        if (!Features_isFeature(this->features, this->gameFeatureFactory->POST_IMAGE_LOADING_MODIFICATION)) {
            LogUtil_putF(this->logUtil, this->NO_COPY, this, this->commonStrings->CONSTRUCTOR);
            return bufferedImage;
        }
        return bufferedImage;
}


static EclipseImage* ImageSwtRotationUtil_getRotatedImage2(ImageSwtRotationUtil* this, EclipseImage* bufferedImage, EclipseImage* newBufferedImage, GC* gc, float angle) {
        if (!Features_isFeature(this->features, this->gameFeatureFactory->POST_IMAGE_LOADING_MODIFICATION)) {
            LogUtil_putF(this->logUtil, this->NO_COPY, this, this->commonStrings->CONSTRUCTOR);
            return bufferedImage;
        }
        return bufferedImage;
}


EclipseImage* ImageSwtRotationUtil_rotateImage(ImageSwtRotationUtil* this, EclipseImage* originalSwtImage, EclipseImage* newSwtImage, GC* gc, int32_t totalAngle) {
        return ImageSwtRotationUtil_getRotatedImage2(this, originalSwtImage, newSwtImage, gc, totalAngle);
}


EclipseImage* ImageSwtRotationUtil_getRotatedImageSWT(ImageSwtRotationUtil* this, EclipseImage* bufferedImage, EclipseImage* newSwtImage, GC* gc, int32_t totalAngle) {
        return ImageSwtRotationUtil_getRotatedImage2(this, bufferedImage, newSwtImage, gc, totalAngle);
}


EclipseImage** ImageSwtRotationUtil_getRotatedImages(ImageSwtRotationUtil* this, EclipseImage* bufferedImage, int32_t numberOfFrames, int32_t totalAngle) {
        EclipseImage** bufferedImageArray = ((EclipseImage**) java_array_new(sizeof(EclipseImage*), numberOfFrames));
        int32_t angle = 0;
        int32_t size = java_array_length(bufferedImageArray);
        for (int32_t index = 0; index < size; index++) {
            angle = (totalAngle / size) * index;
            bufferedImageArray[index] = ImageSwtRotationUtil_getRotatedImage(this, bufferedImage, angle);
        }
        return bufferedImageArray;
}


EclipseImage* ImageSwtRotationUtil_createSpriteImage(ImageSwtRotationUtil* this, EclipseImage** bufferedImageArray) {
        int32_t columns = 9;
        int32_t rows = 0;
        int32_t size = java_array_length(bufferedImageArray);
        if (size < columns) {
            columns = size;
        }
        rows = (size / columns);
        if (size % columns != 0) {
            rows++;
        }
        EclipseImage* firstBufferedImage = bufferedImageArray[0];
        ImageData* imageData = EclipseImage_getImageData(firstBufferedImage);
        EclipseImage* bufferedImage = ImageUtil_create(this->imageUtil, imageData->width * columns, imageData->height * rows);
        GC* gc = GC_new1(bufferedImage);
        GC_setAntialias(gc, (SWT_staticInit(), SWT_ON));
        GC_setInterpolation(gc, (SWT_staticInit(), SWT_HIGH));
        int32_t columnIndex = 0;
        int32_t rowIndex = 0;
        EclipseImage* nextBufferedImage = nullptr;
        for (int32_t index = 0; index < size; index++) {
            if (index / 9 != 0 && index % 9 == 0) {
                rowIndex++;
                columnIndex = 0;
            }
            nextBufferedImage = bufferedImageArray[index];
            imageData = EclipseImage_getImageData(nextBufferedImage);
            GC_drawImage(gc, bufferedImage, 0, 0, EclipseImage_getBounds(bufferedImage)->width, EclipseImage_getBounds(bufferedImage)->height, imageData->width * columnIndex, imageData->height * rowIndex, imageData->width, imageData->height);
            columnIndex++;
        }
        Resource_dispose(gc);
        return bufferedImage;
}

