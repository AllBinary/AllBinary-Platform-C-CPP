// Generated Code Do Not Modify
#include "org/allbinary/media/image/ImageJ2MEScaleUtil.h"
#include "javax/microedition/lcdui/Image.h"
#if __has_include("org/allbinary/media/image/ImageCopyUtil.h")
#include "org/allbinary/media/image/ImageCopyUtil.h"
#endif


static ImageJ2MEScaleUtil* ImageJ2MEScaleUtil_instance;





void ImageJ2MEScaleUtil_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    ImageJ2MEScaleUtil_instance = ImageJ2MEScaleUtil_new();
}

void ImageJ2MEScaleUtil_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("ImageJ2MEScaleUtil", nullptr);
    java_register_method("ImageJ2MEScaleUtil", "<new>", (void*) ImageJ2MEScaleUtil_new);
    java_register_method("ImageJ2MEScaleUtil", "scaleArray", (void*) ImageJ2MEScaleUtil_scaleArray);
    java_register_method("ImageJ2MEScaleUtil", "scale", (void*) ImageJ2MEScaleUtil_scale);
}


ImageJ2MEScaleUtil* ImageJ2MEScaleUtil_getInstance(void) {
        return (ImageJ2MEScaleUtil_staticInit(), ImageJ2MEScaleUtil_instance);
}


void ImageJ2MEScaleUtil_init(ImageJ2MEScaleUtil* this) {
    ImageJ2MEScaleUtil_register();
}

ImageJ2MEScaleUtil* ImageJ2MEScaleUtil_new(void) {
    ImageJ2MEScaleUtil* this = java_object_alloc(sizeof(ImageJ2MEScaleUtil), "ImageJ2MEScaleUtil");
    ImageJ2MEScaleUtil_init(this);
    return this;
}


// throws Exception
Image** ImageJ2MEScaleUtil_scaleArray(ImageJ2MEScaleUtil* this, Image** images, int32_t width, int32_t height) {
        Image** scaledImages = ((Image**) java_array_new(sizeof(Image*), java_array_length(images)));
        for (int32_t index = java_array_length(images); --index >= 0; ) {
            scaledImages[index] = ImageJ2MEScaleUtil_scale(this, images[index], width, height);
        }
        return scaledImages;
}


// throws Exception
Image* ImageJ2MEScaleUtil_scale(ImageJ2MEScaleUtil* this, Image* image, int32_t width, int32_t height) {
        Image* scaledImage = ImageCopyUtil_createImageWH(ImageCopyUtil_getInstance(), image, width, height, true);
        return scaledImage;
}

