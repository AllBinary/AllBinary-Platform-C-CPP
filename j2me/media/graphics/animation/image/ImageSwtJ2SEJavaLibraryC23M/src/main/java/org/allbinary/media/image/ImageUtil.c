// Generated Code Do Not Modify
#include "org/allbinary/media/image/ImageUtil.h"
#include "org/eclipse/swt/SWT.h"
#include "org/eclipse/swt/widgets/Canvas.h"
#include "org/eclipse/swt/widgets/Composite.h"
#include "org/eclipse/swt/graphics/GC.h"
#include "org/eclipse/swt/graphics/ImageData.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/string/CommonSeps.h"
#include "org/allbinary/string/CommonStrings.h"
#include "org/allbinary/logic/string/StringMaker.h"
#include "org/allbinary/string/CommonLabels.h"
#include "org/eclipse/swt/events/PaintEvent.h"
#include "org/eclipse/swt/events/PaintListener.h"
#include "org/eclipse/swt/graphics/Transform.h"
#include "org/eclipse/swt/widgets/Display.h"
#include "org/microemu/app/BareMain.h"
#include "org/eclipse/swt/graphics/Image.h"
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif


static ImageUtil* ImageUtil_instance;












void ImageUtil_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    ImageUtil_instance = ImageUtil_new();
}

void ImageUtil_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("ImageUtil", nullptr);
    java_register_method("ImageUtil", "<new>", (void*) ImageUtil_new);
    java_register_method("ImageUtil", "create", (void*) ImageUtil_create);
    java_register_method("ImageUtil", "createBufferedImage", (void*) ImageUtil_createBufferedImage);
    java_register_method("ImageUtil", "createBufferedImage2", (void*) ImageUtil_createBufferedImage2);
    java_register_method("ImageUtil", "createBufferedImage3", (void*) ImageUtil_createBufferedImage3);
    java_register_method("ImageUtil", "createBufferedImage4", (void*) ImageUtil_createBufferedImage4);
    java_register_method("ImageUtil", "createBufferedImage5", (void*) ImageUtil_createBufferedImage5);
    java_register_method("ImageUtil", "createBufferedImage6", (void*) ImageUtil_createBufferedImage6);
    java_register_method("ImageUtil", "drawTransformedImage", (void*) ImageUtil_drawTransformedImage);
    java_register_method("ImageUtil", "toString", (void*) ImageUtil_toString);
}

static void ImageUtil_initFields(ImageUtil* this) {
    this->logUtil = LogUtil_getInstance();
    this->commonStrings = CommonStrings_getInstance();
    this->commonSeps = CommonSeps_getInstance();
    this->IIOIMAGE_POOL_NAME = "IIOIMAGE_POOL_NAME";
    this->CREATE_BUFFERED_IMAGE = "createBufferedImage";
}


ImageUtil* ImageUtil_getInstance(void) {
        return (ImageUtil_staticInit(), ImageUtil_instance);
}


void ImageUtil_init(ImageUtil* this) {
    ImageUtil_register();
    ImageUtil_initFields(this);
        JAVA_TRY {
            LogUtil_putF(this->logUtil, this->commonStrings->START, this, this->commonStrings->CONSTRUCTOR);
        } JAVA_CATCH(Exception, e) {
            LogUtil_put(this->logUtil, this->commonStrings->EXCEPTION, this, this->commonStrings->CONSTRUCTOR, e);
        } JAVA_END_TRY;
}

ImageUtil* ImageUtil_new(void) {
    ImageUtil* this = java_object_alloc(sizeof(ImageUtil), "ImageUtil");
    ImageUtil_init(this);
    return this;
}


Image* ImageUtil_create(ImageUtil* this, int32_t width, int32_t height) {
        Display* display = JAVA_CALL((BareMain_staticInit(), BareMain_shell), getDisplay);
        return Image_new(display, width, height);
}


// throws Exception
Image** ImageUtil_createBufferedImage(ImageUtil* this, Image** bufferedImageArray, int32_t percent, bool scale) {
        int32_t size = java_array_length(bufferedImageArray);
        Image** scaledBufferedImageArray = ((Image**) java_array_new(sizeof(Image*), size));
        Image* bufferedImage = nullptr;
        ImageData* imageData = nullptr;
        for (int32_t index = 0; index < size; index++) {
            bufferedImage = bufferedImageArray[index];
            imageData = Image_getImageData(bufferedImage);
            int32_t newWidth = (imageData->width * percent / 100);
            int32_t newHeight = (imageData->height * percent / 100);
            scaledBufferedImageArray[index] = ImageUtil_createBufferedImage5(this, bufferedImage, newWidth, newHeight, scale);
        }
        return scaledBufferedImageArray;
}


// throws Exception
Image** ImageUtil_createBufferedImage2(ImageUtil* this, Image** bufferedImageArray, float percent, bool scale) {
        int32_t size = java_array_length(bufferedImageArray);
        Image** scaledBufferedImageArray = ((Image**) java_array_new(sizeof(Image*), size));
        Image* bufferedImage = nullptr;
        ImageData* imageData = nullptr;
        for (int32_t index = 0; index < size; index++) {
            bufferedImage = bufferedImageArray[index];
            imageData = Image_getImageData(bufferedImage);
            int32_t newWidth = ((int32_t) (((float) imageData->width) * percent));
            int32_t newHeight = ((int32_t) (((float) imageData->height) * percent));
            scaledBufferedImageArray[index] = ImageUtil_createBufferedImage5(this, bufferedImage, newWidth, newHeight, scale);
        }
        return scaledBufferedImageArray;
}


// throws Exception
Image** ImageUtil_createBufferedImage3(ImageUtil* this, Image** bufferedImageArray, int32_t width, int32_t height, bool scale) {
        int32_t size = java_array_length(bufferedImageArray);
        Image** scaledBufferedImageArray = ((Image**) java_array_new(sizeof(Image*), size));
        for (int32_t index = 0; index < size; index++) {
            scaledBufferedImageArray[index] = ImageUtil_createBufferedImage5(this, bufferedImageArray[index], width, height, scale);
        }
        return scaledBufferedImageArray;
}


// throws Exception
Image* ImageUtil_createBufferedImage4(ImageUtil* this, Image* bufferedImage, int32_t newWidth, int32_t newHeight) {
        return ImageUtil_createBufferedImage5(this, bufferedImage, newWidth, newHeight, true);
}


// throws Exception
Image* ImageUtil_createBufferedImage5(ImageUtil* this, Image* bufferedImage, int32_t newWidth, int32_t newHeight, bool scale) {
        return ImageUtil_createBufferedImage6(this, bufferedImage, newWidth, newHeight, scale, false);
}


// throws Exception
Image* ImageUtil_createBufferedImage6(ImageUtil* this, Image* bufferedImage, int32_t newWidth, int32_t newHeight, bool scale, bool allowTranslate) {
        ImageData* imageData = Image_getImageData(bufferedImage);
        float width = ((float) imageData->width);
        float height = ((float) imageData->height);
        float d_newWidth = ((float) newWidth);
        float d_newHeight = ((float) newHeight);
        float widthRatio = d_newWidth / width;
        float heightRatio = d_newHeight / height;
        float ratioX = 1.0f;
        float ratioY = 1.0f;
        if (scale) {
            ratioX = widthRatio;
            ratioY = heightRatio;
        }
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_appendfloat(StringMaker_append(StringMaker_appendfloat(StringMaker_append(StringMaker_appendint(StringMaker_append(StringMaker_appendint(StringMaker_append(StringMaker_appendfloat(StringMaker_append(StringMaker_appendfloat(StringMaker_new(), width), this->commonSeps->FORWARD_SLASH), height), this->commonSeps->COLON), newWidth), this->commonSeps->FORWARD_SLASH), newHeight), this->commonSeps->COLON), widthRatio), this->commonSeps->FORWARD_SLASH), heightRatio)), this, this->CREATE_BUFFERED_IMAGE);
        float dx = 0.0f;
        float dy = 0.0f;
        if (!scale && allowTranslate) {
            dx = (((float) newWidth) - width) / 2.0f;
            dy = (((float) newHeight) - height) / 2.0f;
            LogUtil_putF(this->logUtil, java_string_of(StringMaker_appendfloat(StringMaker_append(StringMaker_appendfloat(StringMaker_append(StringMaker_new(), "Translate dx: "), dx), " dy: "), dy)), this, this->CREATE_BUFFERED_IMAGE);
        }
        Image* newBufferedImage = Image_new(JAVA_CALL((BareMain_staticInit(), BareMain_shell), getDisplay), newWidth, newHeight);
        GC* gc = GC_new(newBufferedImage);
        Transform* affineTransform = Transform_new(JAVA_CALL(gc, getDevice));
        Transform_scale(affineTransform, ratioX, ratioY);
        Transform_translate(affineTransform, dx, dy);
        JAVA_CALL(gc, setTransform, affineTransform);
        JAVA_CALL(gc, setAntialias, (SWT_staticInit(), SWT_ON));
        JAVA_CALL(gc, setInterpolation, (SWT_staticInit(), SWT_HIGH));
        JAVA_CALL(gc, drawImage, bufferedImage, 0, 0, Image_getBounds(bufferedImage)->width, Image_getBounds(bufferedImage)->height, 0, 0, newWidth, newHeight);
        JAVA_CALL(gc, dispose);
        return newBufferedImage;
}


Canvas* ImageUtil_drawTransformedImage(ImageUtil* this, Image* image, Composite* parent, int32_t dx, int32_t dy, int32_t width, int32_t height) {
        Canvas* imageCanvas = Canvas_new(parent, (SWT_staticInit(), SWT_NONE));
        Canvas_addPaintListener(imageCanvas, PaintListener_new()
#if 0 /* Java anonymous class body: implement it as a named struct */
            

        void ImageUtil_paintControl(ImageUtil* this, PaintEvent* event) {
                GC* gc = event->base.gc;
                Transform* affineTransform = Transform_new(JAVA_CALL(gc, getDevice));
                Transform_translate(affineTransform, dx, dy);
                JAVA_CALL(gc, setAntialias, (SWT_staticInit(), SWT_ON));
                JAVA_CALL(gc, setInterpolation, (SWT_staticInit(), SWT_HIGH));
                JAVA_CALL(gc, drawImage, image, 0, 0, Image_getBounds(image)->width, Image_getBounds(image)->height, 0, 0, width, height);
        }
#endif
);
        return imageCanvas;
}


const char* ImageUtil_toString(ImageUtil* this, Image* bufferedImage) {
        CommonLabels* commonLabels = CommonLabels_getInstance();
        StringMaker* stringBuffer = StringMaker_new();
        ImageData* imageData = Image_getImageData(bufferedImage);
        StringMaker_append(stringBuffer, " org.eclipse.swt.graphics.Image: ");
        StringMaker_append(stringBuffer, commonLabels->WIDTH_LABEL);
        StringMaker_appendint(stringBuffer, imageData->width);
        StringMaker_append(stringBuffer, commonLabels->HEIGHT_LABEL);
        StringMaker_appendint(stringBuffer, imageData->height);
        StringMaker_append(stringBuffer, " Type: ");
        StringMaker_appendint(stringBuffer, ((int32_t) imageData->type));
        return java_string_of(stringBuffer);
}

