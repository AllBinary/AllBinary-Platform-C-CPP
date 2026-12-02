// Generated Code Do Not Modify
#include "org/allbinary/media/image/ImageSwtUtil.h"


static ImageSwtUtil* ImageSwtUtil_instance;


void ImageSwtUtil_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    ImageSwtUtil_instance = ImageSwtUtil_new();
}

void ImageSwtUtil_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("ImageSwtUtil", nullptr);
    java_register_method("ImageSwtUtil", "<new>", (void*) ImageSwtUtil_new);
}

void ImageSwtUtil_init(ImageSwtUtil* this) {
    ImageSwtUtil_register();
}

ImageSwtUtil* ImageSwtUtil_new(void) {
    ImageSwtUtil* this = java_object_alloc(sizeof(ImageSwtUtil), "ImageSwtUtil");
    ImageSwtUtil_init(this);
    return this;
}


ImageSwtUtil* ImageSwtUtil_getInstance(void) {
        return (ImageSwtUtil_staticInit(), ImageSwtUtil_instance);
}

