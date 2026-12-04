// Generated Code Do Not Modify
#include "org/allbinary/media/image/ImageCopyUtil.h"
#include "javax/microedition/lcdui/Image.h"
#include "org/allbinary/game/configuration/feature/Features.h"
#include "org/allbinary/game/configuration/feature/GameFeatureFactory.h"
#include "org/allbinary/graphics/displayable/DisplayInfoSingleton.h"
#include "org/allbinary/graphics/opengles/OpenGLFeatureFactory.h"
#include "org/allbinary/graphics/opengles/OpenGLUtil.h"
#include "org/allbinary/image/opengles/OpenGLESDeviceImageTranslate.h"
#include "org/allbinary/image/opengles/OpenGLESImage.h"
#include "org/allbinary/image/opengles/OpenGLESImageExclusionUtil.h"
#include "org/allbinary/image/opengles/OpenGLESImageProperties.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/string/CommonStrings.h"
#include "org/eclipse/swt/graphics/ImageData.h"
#include "org/microemu/app/ui/swt/SwtDeviceComponent.h"
#include "org/microemu/device/swt/PostLoadSwtImmutableImageProcessor.h"
#include "org/microemu/device/swt/PostLoadSwtMutableImageProcessor.h"
#include "org/microemu/device/swt/SwtImmutableImage.h"
#include "org/microemu/device/swt/SwtMutableImage.h"
#if __has_include("org/allbinary/media/image/SwtOpenGLESImageBridge.h")
#include "org/allbinary/media/image/SwtOpenGLESImageBridge.h"
#endif
#if __has_include("org/eclipse/swt/graphics/ImageData.h")
#include "org/eclipse/swt/graphics/ImageData.h"
#endif
#if __has_include("org/eclipse/swt/graphics/ImageData.h")
#include "org/eclipse/swt/graphics/ImageData.h"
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

static ImageCopyUtil* ImageCopyUtil_instance;








void ImageCopyUtil_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    ImageCopyUtil_instance = ImageCopyUtil_new();
}

void ImageCopyUtil_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("ImageCopyUtil", nullptr);
    java_register_method("ImageCopyUtil", "<new>", (void*) ImageCopyUtil_new);
    java_register_method("ImageCopyUtil", "createImageForRotation", (void*) ImageCopyUtil_createImageForRotation);
    java_register_method("ImageCopyUtil", "createImage", (void*) ImageCopyUtil_createImage);
    java_register_method("ImageCopyUtil", "createImageWH", (void*) ImageCopyUtil_createImageWH);
    java_register_method("ImageCopyUtil", "createImage2", (void*) ImageCopyUtil_createImage2);
    java_register_method("ImageCopyUtil", "createImageScale", (void*) ImageCopyUtil_createImageScale);
}

static void ImageCopyUtil_initFields(ImageCopyUtil* this) {
    this->logUtil = LogUtil_getInstance();
    this->commonStrings = CommonStrings_getInstance();
    this->gameFeatureFactory = GameFeatureFactory_getInstance();
    this->features = Features_getInstance();
    this->openGLFeatureFactory = OpenGLFeatureFactory_getInstance();
    this->openGLUtil = OpenGLUtil_getInstance();
    this->openGLESImageExclusionUtil = OpenGLESImageExclusionUtil_getInstance();
    this->NO_COPY = "SWT should not copy images after initial loading as the alpha is not honored";
    this->UNABLE = "Unable to scale image without dimensions";
    this->INFORMATION = "about_";
    this->LEADERBOARD = "leaderboard";
}


ImageCopyUtil* ImageCopyUtil_getInstance(void) {
        return (ImageCopyUtil_staticInit(), ImageCopyUtil_instance);
}


void ImageCopyUtil_init(ImageCopyUtil* this) {
    ImageCopyUtil_register();
    ImageCopyUtil_initFields(this);
}

ImageCopyUtil* ImageCopyUtil_new(void) {
    ImageCopyUtil* this = java_object_alloc(sizeof(ImageCopyUtil), "ImageCopyUtil");
    ImageCopyUtil_init(this);
    return this;
}


// throws Exception
Image* ImageCopyUtil_createImageForRotation(ImageCopyUtil* this, Image* originalImage) {
        if (Features_isFeature(this->features, this->openGLFeatureFactory->OPENGL)) {
            Image* image = originalImage;
            image = SwtOpenGLESImageBridge_addImage(this->openGLUtil, image);
            return image;
        } else {
            return ImageCopyUtil_createImage(this, originalImage);
        }
}


// throws Exception
Image* ImageCopyUtil_createImage(ImageCopyUtil* this, Image* originalImage) {
        if (!Features_isFeature(this->features, this->gameFeatureFactory->POST_IMAGE_LOADING_MODIFICATION)) {
            LogUtil_putF(this->logUtil, this->NO_COPY, this, this->commonStrings->CONSTRUCTOR);
            return originalImage;
        }
        Image* originalImage2 = originalImage;
        if (Features_isFeature(this->features, this->openGLFeatureFactory->OPENGL)) {
            if (Image_getType(originalImage) >= (OpenGLESImage_staticInit(), OpenGLESImage_TYPE)) {
                OpenGLESImage* openGLESImage = SwtOpenGLESImageBridge_getOpenGLESImage(originalImage);
                originalImage2 = SwtOpenGLESImageBridge_getBitmapImage(openGLESImage);
            }
        }
        Image* image = nullptr;
        if (Image_isMutable(originalImage2)) {
            SwtMutableImage* originalMutableImage = ((SwtMutableImage*) originalImage2);
            image = SwtMutableImage_new1(SwtDeviceComponent_createImage(EclipseImage_getImageData(originalMutableImage->image)));
        } else {
            SwtImmutableImage* originalImmutableImage = ((SwtImmutableImage*) originalImage2);
            image = SwtMutableImage_new1(SwtDeviceComponent_createImage(EclipseImage_getImageData(originalImmutableImage->image)));
        }
        image = SwtOpenGLESImageBridge_addImage(this->openGLUtil, image);
        return image;
}


// throws Exception
Image* ImageCopyUtil_createImageWH(ImageCopyUtil* this, Image* originalImage, int32_t width, int32_t height, bool mutable) {
        Image* originalImage2 = originalImage;
        if (!Features_isFeature(this->features, this->gameFeatureFactory->POST_IMAGE_LOADING_MODIFICATION)) {
            LogUtil_putF(this->logUtil, this->NO_COPY, this, this->commonStrings->CONSTRUCTOR);
            return originalImage;
        }
        if (Features_isFeature(this->features, this->openGLFeatureFactory->OPENGL)) {
            if (SwtOpenGLESImageBridge_isCustomScaling(this->openGLESImageExclusionUtil, originalImage)) {
                return ImageCopyUtil_createImage2(this, originalImage, width, height, mutable);
            }
            if (Image_getType(originalImage) >= (OpenGLESImage_staticInit(), OpenGLESImage_TYPE)) {
                OpenGLESImage* openGLESImage = SwtOpenGLESImageBridge_getOpenGLESImage(originalImage);
                originalImage2 = SwtOpenGLESImageBridge_getBitmapImage(openGLESImage);
            }
        }
        Image* image = nullptr;
        if (Image_isMutable(originalImage2) && mutable) {
            SwtMutableImage* originalMutableImage = ((SwtMutableImage*) originalImage2);
            if (SwtMutableImage_getImage(originalMutableImage) != nullptr) {
                ImageData* imageData2 = EclipseImage_getImageData(originalMutableImage->image);
                ImageData* imageData = ImageData_scaledTo(imageData2, width, height);
                image = SwtMutableImage_new1(SwtDeviceComponent_createImage(imageData));
            } else {
                image = SwtMutableImage_new2(Image_getName(originalMutableImage), PostLoadSwtMutableImageProcessor_new(originalMutableImage));
            }
        } else {
            SwtImmutableImage* originalImmutableImage = ((SwtImmutableImage*) originalImage2);
            if (SwtImmutableImage_getImage(originalImmutableImage) != nullptr) {
                ImageData* imageData2 = EclipseImage_getImageData(originalImmutableImage->image);
                if (width > 0 && height > 0) {
                    ImageData* imageData = ImageData_scaledTo(imageData2, width, height);
                    image = SwtImmutableImage_new2(Image_getName(originalImage), SwtDeviceComponent_createImage(imageData));
                } else {
                    LogUtil_putF(this->logUtil, this->UNABLE, this, this->commonStrings->CONSTRUCTOR);
                    image = SwtImmutableImage_new2(Image_getName(originalImmutableImage), PostLoadSwtImmutableImageProcessor_new(originalImmutableImage));
                }
            } else {
                image = SwtImmutableImage_new2(Image_getName(originalImmutableImage), PostLoadSwtImmutableImageProcessor_new(originalImmutableImage));
            }
        }
        image = SwtOpenGLESImageBridge_addImage(this->openGLUtil, image);
        return image;
}


// throws Exception
Image* ImageCopyUtil_createImage2(ImageCopyUtil* this, Image* originalImage, int32_t width, int32_t height, bool mutable) {
        Image* originalImage2 = originalImage;
        if (!Features_isFeature(this->features, this->gameFeatureFactory->POST_IMAGE_LOADING_MODIFICATION)) {
            LogUtil_putF(this->logUtil, this->NO_COPY, this, this->commonStrings->CONSTRUCTOR);
            return originalImage;
        }
        Image* image = nullptr;
        if (Features_isFeature(this->features, this->openGLFeatureFactory->OPENGL)) {
            DisplayInfoSingleton* displayInfoSingleton = DisplayInfoSingleton_getInstance();
            if (Image_getType(originalImage) >= (OpenGLESImage_staticInit(), OpenGLESImage_TYPE)) {
                OpenGLESImage* openGLESImage = SwtOpenGLESImageBridge_getOpenGLESImage(originalImage);
                OpenGLESImageProperties* openGLESImageProperties = openGLESImage->openGLESImageProperties;
                int32_t openGLWidth = PlatformBitmapBase_getWidth(openGLESImage->openGLBitmap);
                int32_t openGLHeight = PlatformBitmapBase_getHeight(openGLESImage->openGLBitmap);
                openGLESImageProperties->scaleX2 = ((((float) width)) / ((float) openGLWidth));
                openGLESImageProperties->scaleX = openGLESImageProperties->scaleX2;
                openGLESImageProperties->scaleY2 = ((((float) height)) / ((float) openGLHeight));
                openGLESImageProperties->scaleY = openGLESImageProperties->scaleY2;
                openGLESImageProperties->scaleX = openGLESImageProperties->scaleX * 0.75f;
                openGLESImageProperties->scaleY = openGLESImageProperties->scaleY * 0.75f;
                if (Image_getHeight(originalImage) % 2 != 0) {
                    openGLESImageProperties->scaleX2 += 1.0f / ((float) openGLWidth);
                    openGLESImageProperties->scaleY2 += 1.0f / ((float) openGLHeight);
                }
                image = SwtOpenGLESImageBridge_asImage(openGLESImage);
            } else {
                image = originalImage;
                OpenGLESImage* openGLESImage = SwtOpenGLESImageBridge_getOpenGLESImage(SwtOpenGLESImageBridge_addImage(this->openGLUtil, image));
                OpenGLESImageProperties* openGLESImageProperties = openGLESImage->openGLESImageProperties;
                openGLESImageProperties->scaleX2 = ((((float) width)) / ((float) Image_getWidth(openGLESImage)));
                openGLESImageProperties->scaleX = openGLESImageProperties->scaleX2;
                openGLESImageProperties->scaleY2 = ((((float) height)) / ((float) Image_getHeight(openGLESImage)));
                openGLESImageProperties->scaleY = openGLESImageProperties->scaleY2;
                if (((bool (*)(const void*, ...)) java_method_of((Image_getName(image)), "startsWith"))((Image_getName(image)), this->INFORMATION)) {
                    openGLESImage->openGLESImageTranslate = OpenGLESDeviceImageTranslate_new();
                    OpenGLESDeviceImageTranslate* openGLESDeviceImageTranslate = ((OpenGLESDeviceImageTranslate*) openGLESImage->openGLESImageTranslate);
                    openGLESDeviceImageTranslate->translateX = ((float) DisplayInfoSingleton_getLastWidth(displayInfoSingleton)) / 1.4f / openGLESImageProperties->scaleX;
                    openGLESDeviceImageTranslate->translateY = ((float) (DisplayInfoSingleton_getLastHeight(displayInfoSingleton) / 4)) / openGLESImageProperties->scaleY;
                    openGLESImageProperties->scaleX = openGLESImageProperties->scaleX * 0.25f;
                    openGLESImageProperties->scaleY = openGLESImageProperties->scaleY * 0.25f;
                } else {
                    openGLESImageProperties->scaleX = openGLESImageProperties->scaleX * 0.75f;
                    openGLESImageProperties->scaleY = openGLESImageProperties->scaleY * 0.75f;
                    if (((bool (*)(const void*, ...)) java_method_of((Image_getName(image)), "startsWith"))((Image_getName(image)), this->LEADERBOARD)) {
                        openGLESImage->openGLESImageTranslate = OpenGLESDeviceImageTranslate_new();
                        OpenGLESDeviceImageTranslate* openGLESDeviceImageTranslate = ((OpenGLESDeviceImageTranslate*) openGLESImage->openGLESImageTranslate);
                        openGLESDeviceImageTranslate->translateX = ((float) (-DisplayInfoSingleton_getLastWidth(displayInfoSingleton) / 40)) / openGLESImageProperties->scaleX;
                    }
                    if (((bool (*)(const void*, ...)) java_method_of((Image_getName(image)), "startsWith"))((Image_getName(image)), this->LEADERBOARD)) {
                    } else {
                        openGLESImageProperties->scaleX = 1.0f;
                        openGLESImageProperties->scaleY = 1.0f;
                    }
                }
                image = SwtOpenGLESImageBridge_asImage(openGLESImage);
            }
        } else {
            if (Image_isMutable(originalImage2) && mutable) {
                SwtMutableImage* originalMutableImage = ((SwtMutableImage*) originalImage2);
                if (SwtMutableImage_getImage(originalMutableImage) != nullptr) {
                    ImageData* imageData2 = EclipseImage_getImageData(originalMutableImage->image);
                    ImageData* imageData = ImageData_scaledTo(imageData2, width, height);
                    image = SwtMutableImage_new1(SwtDeviceComponent_createImage(imageData));
                } else {
                    image = SwtMutableImage_new2(Image_getName(originalMutableImage), PostLoadSwtMutableImageProcessor_new(originalMutableImage));
                }
            } else {
                SwtImmutableImage* originalImmutableImage = ((SwtImmutableImage*) originalImage2);
                if (SwtImmutableImage_getImage(originalImmutableImage) != nullptr) {
                    ImageData* imageData2 = EclipseImage_getImageData(originalImmutableImage->image);
                    ImageData* imageData = ImageData_scaledTo(imageData2, width, height);
                    image = SwtImmutableImage_new2(Image_getName(originalImage), SwtDeviceComponent_createImage(imageData));
                } else {
                    image = SwtImmutableImage_new2(Image_getName(originalImmutableImage), PostLoadSwtImmutableImageProcessor_new(originalImmutableImage));
                }
            }
            image = SwtOpenGLESImageBridge_addImage(this->openGLUtil, image);
        }
        return image;
}


// throws Exception
Image* ImageCopyUtil_createImageScale(ImageCopyUtil* this, Image* originalImage, float canvasScale, bool resize) {
        if (!Features_isFeature(this->features, this->gameFeatureFactory->POST_IMAGE_LOADING_MODIFICATION)) {
            LogUtil_putF(this->logUtil, this->NO_COPY, this, this->commonStrings->CONSTRUCTOR);
            return originalImage;
        }
        int32_t newWidth = ((int32_t) (((float) Image_getWidth(originalImage)) * canvasScale));
        int32_t newHeight = ((int32_t) (((float) Image_getHeight(originalImage)) * canvasScale));
        if (resize) {
            if (newWidth < newHeight) {
                newWidth = newHeight;
            }
            if (newHeight < newWidth) {
                newHeight = newWidth;
            }
        }
        Image* image = ImageCopyUtil_createImageWH(this, originalImage, newWidth, newHeight, true);
        if (Image_isMutable(image)) {
            ImageData* originalImageData = EclipseImage_getImageData((((EclipseImage*) Image_getImage(originalImage))));
            SwtMutableImage* mutableImage2 = ((SwtMutableImage*) image);
            int32_t halfWidthDelta = (newWidth - Image_getWidth(originalImage)) / 2;
            int32_t halfHeightDelta = (newHeight - Image_getHeight(originalImage)) / 2;
            int32_t* originalPixelArray = ((int32_t*) java_array_new(sizeof(int32_t), Image_getWidth(originalImage) * Image_getHeight(originalImage)));
            int32_t* newPixelArray = ((int32_t*) java_array_new(sizeof(int32_t), Image_getWidth(image) * Image_getHeight(image)));
            int32_t width = Image_getWidth(originalImage);
            int32_t height = Image_getHeight(originalImage);
            for (int32_t i = 0; i < height; i++) {
                ImageData_getPixels(originalImageData, 0, i, width, originalPixelArray, (i * width));
            }
            for (int32_t index = halfWidthDelta; index < width; index++) {
                for (int32_t index2 = halfHeightDelta; index2 < height; index2++) {
                    newPixelArray[index + (index2 * width)] = originalPixelArray[(index - halfWidthDelta) + ((index2 - halfHeightDelta) * width)];
                }
            }
            ImageData_setPixels(EclipseImage_getImageData((((EclipseImage*) SwtMutableImage_getImage(mutableImage2)))), 0, 0, Image_getWidth(image), newPixelArray, 0);
            return image;
        } else {
            SwtImmutableImage* originalImmutableImage = ((SwtImmutableImage*) image);
            ImageData* originalImageData = EclipseImage_getImageData((((EclipseImage*) Image_getImage(originalImage))));
            int32_t halfWidthDelta = (newWidth - Image_getWidth(originalImage)) / 2;
            int32_t halfHeightDelta = (newHeight - Image_getHeight(originalImage)) / 2;
            int32_t* originalPixelArray = ((int32_t*) java_array_new(sizeof(int32_t), Image_getWidth(originalImage) * Image_getHeight(originalImage)));
            int32_t* newPixelArray = ((int32_t*) java_array_new(sizeof(int32_t), Image_getWidth(image) * Image_getHeight(image)));
            int32_t width = Image_getWidth(originalImage);
            int32_t height = Image_getHeight(originalImage);
            for (int32_t i = 0; i < height; i++) {
                ImageData_getPixels(originalImageData, 0, i, width, originalPixelArray, (i * width));
            }
            for (int32_t index = halfWidthDelta; index < width; index++) {
                for (int32_t index2 = halfHeightDelta; index2 < height; index2++) {
                    newPixelArray[index + (index2 * width)] = originalPixelArray[(index - halfWidthDelta) + ((index2 - halfHeightDelta) * width)];
                }
            }
            ImageData_setPixels(EclipseImage_getImageData((((EclipseImage*) SwtImmutableImage_getImage(originalImmutableImage)))), 0, 0, Image_getWidth(image), newPixelArray, 0);
            return image;
        }
}

