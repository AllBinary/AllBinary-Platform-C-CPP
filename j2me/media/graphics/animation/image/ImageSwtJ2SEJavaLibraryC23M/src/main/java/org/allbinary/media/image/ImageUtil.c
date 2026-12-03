// Generated Code Do Not Modify
#include "org/allbinary/media/image/ImageUtil.h"
#include "org/eclipse/swt/SWT.h"
#include "org/eclipse/swt/widgets/EclipseCanvas.h"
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
#include "org/eclipse/swt/widgets/EclipseDisplay.h"
#include "org/microemu/app/BareMain.h"
#include "org/eclipse/swt/graphics/EclipseImage.h"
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
#if __has_include("org/allbinary/media/image/EclipseRectangle.h")
#include "org/allbinary/media/image/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/EclipseRectangle.h")
#include "org/eclipse/swt/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/widgets/EclipseRectangle.h")
#include "org/eclipse/swt/widgets/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/widgets/EclipseRectangle.h")
#include "org/eclipse/swt/widgets/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/graphics/EclipseRectangle.h")
#include "org/eclipse/swt/graphics/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/graphics/EclipseRectangle.h")
#include "org/eclipse/swt/graphics/EclipseRectangle.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/EclipseRectangle.h")
#include "org/allbinary/logic/communication/log/EclipseRectangle.h"
#endif
#if __has_include("org/allbinary/string/EclipseRectangle.h")
#include "org/allbinary/string/EclipseRectangle.h"
#endif
#if __has_include("org/allbinary/string/EclipseRectangle.h")
#include "org/allbinary/string/EclipseRectangle.h"
#endif
#if __has_include("org/allbinary/logic/string/EclipseRectangle.h")
#include "org/allbinary/logic/string/EclipseRectangle.h"
#endif
#if __has_include("org/allbinary/string/EclipseRectangle.h")
#include "org/allbinary/string/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/events/EclipseRectangle.h")
#include "org/eclipse/swt/events/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/events/EclipseRectangle.h")
#include "org/eclipse/swt/events/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/graphics/EclipseRectangle.h")
#include "org/eclipse/swt/graphics/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/widgets/EclipseRectangle.h")
#include "org/eclipse/swt/widgets/EclipseRectangle.h"
#endif
#if __has_include("org/microemu/app/EclipseRectangle.h")
#include "org/microemu/app/EclipseRectangle.h"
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
#if __has_include("org/eclipse/swt/EclipseRectangle.h")
#include "org/eclipse/swt/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/widgets/EclipseRectangle.h")
#include "org/eclipse/swt/widgets/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/widgets/EclipseRectangle.h")
#include "org/eclipse/swt/widgets/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/graphics/EclipseRectangle.h")
#include "org/eclipse/swt/graphics/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/graphics/EclipseRectangle.h")
#include "org/eclipse/swt/graphics/EclipseRectangle.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/EclipseRectangle.h")
#include "org/allbinary/logic/communication/log/EclipseRectangle.h"
#endif
#if __has_include("org/allbinary/string/EclipseRectangle.h")
#include "org/allbinary/string/EclipseRectangle.h"
#endif
#if __has_include("org/allbinary/string/EclipseRectangle.h")
#include "org/allbinary/string/EclipseRectangle.h"
#endif
#if __has_include("org/allbinary/logic/string/EclipseRectangle.h")
#include "org/allbinary/logic/string/EclipseRectangle.h"
#endif
#if __has_include("org/allbinary/string/EclipseRectangle.h")
#include "org/allbinary/string/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/events/EclipseRectangle.h")
#include "org/eclipse/swt/events/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/events/EclipseRectangle.h")
#include "org/eclipse/swt/events/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/graphics/EclipseRectangle.h")
#include "org/eclipse/swt/graphics/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/widgets/EclipseRectangle.h")
#include "org/eclipse/swt/widgets/EclipseRectangle.h"
#endif
#if __has_include("org/microemu/app/EclipseRectangle.h")
#include "org/microemu/app/EclipseRectangle.h"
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
#if __has_include("org/eclipse/swt/EclipseRectangle.h")
#include "org/eclipse/swt/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/widgets/EclipseRectangle.h")
#include "org/eclipse/swt/widgets/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/widgets/EclipseRectangle.h")
#include "org/eclipse/swt/widgets/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/graphics/EclipseRectangle.h")
#include "org/eclipse/swt/graphics/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/graphics/EclipseRectangle.h")
#include "org/eclipse/swt/graphics/EclipseRectangle.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/EclipseRectangle.h")
#include "org/allbinary/logic/communication/log/EclipseRectangle.h"
#endif
#if __has_include("org/allbinary/string/EclipseRectangle.h")
#include "org/allbinary/string/EclipseRectangle.h"
#endif
#if __has_include("org/allbinary/string/EclipseRectangle.h")
#include "org/allbinary/string/EclipseRectangle.h"
#endif
#if __has_include("org/allbinary/logic/string/EclipseRectangle.h")
#include "org/allbinary/logic/string/EclipseRectangle.h"
#endif
#if __has_include("org/allbinary/string/EclipseRectangle.h")
#include "org/allbinary/string/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/events/EclipseRectangle.h")
#include "org/eclipse/swt/events/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/events/EclipseRectangle.h")
#include "org/eclipse/swt/events/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/graphics/EclipseRectangle.h")
#include "org/eclipse/swt/graphics/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/widgets/EclipseRectangle.h")
#include "org/eclipse/swt/widgets/EclipseRectangle.h"
#endif
#if __has_include("org/microemu/app/EclipseRectangle.h")
#include "org/microemu/app/EclipseRectangle.h"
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
#if __has_include("org/eclipse/swt/EclipseRectangle.h")
#include "org/eclipse/swt/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/widgets/EclipseRectangle.h")
#include "org/eclipse/swt/widgets/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/widgets/EclipseRectangle.h")
#include "org/eclipse/swt/widgets/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/graphics/EclipseRectangle.h")
#include "org/eclipse/swt/graphics/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/graphics/EclipseRectangle.h")
#include "org/eclipse/swt/graphics/EclipseRectangle.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/EclipseRectangle.h")
#include "org/allbinary/logic/communication/log/EclipseRectangle.h"
#endif
#if __has_include("org/allbinary/string/EclipseRectangle.h")
#include "org/allbinary/string/EclipseRectangle.h"
#endif
#if __has_include("org/allbinary/string/EclipseRectangle.h")
#include "org/allbinary/string/EclipseRectangle.h"
#endif
#if __has_include("org/allbinary/logic/string/EclipseRectangle.h")
#include "org/allbinary/logic/string/EclipseRectangle.h"
#endif
#if __has_include("org/allbinary/string/EclipseRectangle.h")
#include "org/allbinary/string/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/events/EclipseRectangle.h")
#include "org/eclipse/swt/events/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/events/EclipseRectangle.h")
#include "org/eclipse/swt/events/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/graphics/EclipseRectangle.h")
#include "org/eclipse/swt/graphics/EclipseRectangle.h"
#endif
#if __has_include("org/eclipse/swt/widgets/EclipseRectangle.h")
#include "org/eclipse/swt/widgets/EclipseRectangle.h"
#endif
#if __has_include("org/microemu/app/EclipseRectangle.h")
#include "org/microemu/app/EclipseRectangle.h"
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

// Java anonymous class new PaintListener() { ... }
typedef struct ImageUtil_Anon1 ImageUtil_Anon1;
static void* ImageUtil_Anon1_alloc(void* outer_this, EclipseImage* image, int32_t dx, int32_t dy, int32_t width, int32_t height);
static void* ImageUtil_Anon1_initFields(void* java_self);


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


EclipseImage* ImageUtil_create(ImageUtil* this, int32_t width, int32_t height) {
        EclipseDisplay* display = JAVA_CALL((BareMain_staticInit(), BareMain_shell), getDisplay);
        return EclipseImage_new3(display, width, height);
}


// throws Exception
EclipseImage** ImageUtil_createBufferedImage(ImageUtil* this, EclipseImage** bufferedImageArray, int32_t percent, bool scale) {
        int32_t size = java_array_length(bufferedImageArray);
        EclipseImage** scaledBufferedImageArray = ((EclipseImage**) java_array_new(sizeof(EclipseImage*), size));
        EclipseImage* bufferedImage = nullptr;
        ImageData* imageData = nullptr;
        for (int32_t index = 0; index < size; index++) {
            bufferedImage = bufferedImageArray[index];
            imageData = EclipseImage_getImageData(bufferedImage);
            int32_t newWidth = (imageData->width * percent / 100);
            int32_t newHeight = (imageData->height * percent / 100);
            scaledBufferedImageArray[index] = ImageUtil_createBufferedImage5(this, bufferedImage, newWidth, newHeight, scale);
        }
        return scaledBufferedImageArray;
}


// throws Exception
EclipseImage** ImageUtil_createBufferedImage2(ImageUtil* this, EclipseImage** bufferedImageArray, float percent, bool scale) {
        int32_t size = java_array_length(bufferedImageArray);
        EclipseImage** scaledBufferedImageArray = ((EclipseImage**) java_array_new(sizeof(EclipseImage*), size));
        EclipseImage* bufferedImage = nullptr;
        ImageData* imageData = nullptr;
        for (int32_t index = 0; index < size; index++) {
            bufferedImage = bufferedImageArray[index];
            imageData = EclipseImage_getImageData(bufferedImage);
            int32_t newWidth = ((int32_t) (((float) imageData->width) * percent));
            int32_t newHeight = ((int32_t) (((float) imageData->height) * percent));
            scaledBufferedImageArray[index] = ImageUtil_createBufferedImage5(this, bufferedImage, newWidth, newHeight, scale);
        }
        return scaledBufferedImageArray;
}


// throws Exception
EclipseImage** ImageUtil_createBufferedImage3(ImageUtil* this, EclipseImage** bufferedImageArray, int32_t width, int32_t height, bool scale) {
        int32_t size = java_array_length(bufferedImageArray);
        EclipseImage** scaledBufferedImageArray = ((EclipseImage**) java_array_new(sizeof(EclipseImage*), size));
        for (int32_t index = 0; index < size; index++) {
            scaledBufferedImageArray[index] = ImageUtil_createBufferedImage5(this, bufferedImageArray[index], width, height, scale);
        }
        return scaledBufferedImageArray;
}


// throws Exception
EclipseImage* ImageUtil_createBufferedImage4(ImageUtil* this, EclipseImage* bufferedImage, int32_t newWidth, int32_t newHeight) {
        return ImageUtil_createBufferedImage5(this, bufferedImage, newWidth, newHeight, true);
}


// throws Exception
EclipseImage* ImageUtil_createBufferedImage5(ImageUtil* this, EclipseImage* bufferedImage, int32_t newWidth, int32_t newHeight, bool scale) {
        return ImageUtil_createBufferedImage6(this, bufferedImage, newWidth, newHeight, scale, false);
}


// throws Exception
EclipseImage* ImageUtil_createBufferedImage6(ImageUtil* this, EclipseImage* bufferedImage, int32_t newWidth, int32_t newHeight, bool scale, bool allowTranslate) {
        ImageData* imageData = EclipseImage_getImageData(bufferedImage);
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
        EclipseImage* newBufferedImage = EclipseImage_new3(JAVA_CALL((BareMain_staticInit(), BareMain_shell), getDisplay), newWidth, newHeight);
        GC* gc = GC_new1(newBufferedImage);
        Transform* affineTransform = Transform_new(Resource_getDevice(gc));
        Transform_scale(affineTransform, ratioX, ratioY);
        Transform_translate(affineTransform, dx, dy);
        GC_setTransform(gc, affineTransform);
        GC_setAntialias(gc, (SWT_staticInit(), SWT_ON));
        GC_setInterpolation(gc, (SWT_staticInit(), SWT_HIGH));
        GC_drawImage(gc, bufferedImage, 0, 0, EclipseImage_getBounds(bufferedImage)->width, EclipseImage_getBounds(bufferedImage)->height, 0, 0, newWidth, newHeight);
        Resource_dispose(gc);
        return newBufferedImage;
}


EclipseCanvas* ImageUtil_drawTransformedImage(ImageUtil* this, EclipseImage* image, Composite* parent, int32_t dx, int32_t dy, int32_t width, int32_t height) {
        EclipseCanvas* imageCanvas = EclipseCanvas_new2(parent, (SWT_staticInit(), SWT_NONE));
        Control_addPaintListener(imageCanvas, ImageUtil_Anon1_initFields(ImageUtil_Anon1_alloc(this, image, dx, dy, width, height)));
        return imageCanvas;
}


const char* ImageUtil_toString(ImageUtil* this, EclipseImage* bufferedImage) {
        CommonLabels* commonLabels = CommonLabels_getInstance();
        StringMaker* stringBuffer = StringMaker_new();
        ImageData* imageData = EclipseImage_getImageData(bufferedImage);
        StringMaker_append(stringBuffer, " org.eclipse.swt.graphics.Image: ");
        StringMaker_append(stringBuffer, commonLabels->WIDTH_LABEL);
        StringMaker_appendint(stringBuffer, imageData->width);
        StringMaker_append(stringBuffer, commonLabels->HEIGHT_LABEL);
        StringMaker_appendint(stringBuffer, imageData->height);
        StringMaker_append(stringBuffer, " Type: ");
        StringMaker_appendint(stringBuffer, imageData->type);
        return java_string_of(stringBuffer);
}

struct ImageUtil_Anon1 {
    void* outer_this;
    EclipseImage* image;
    int32_t dx;
    int32_t dy;
    int32_t width;
    int32_t height;
};

static void ImageUtil_Anon1_paintControl(void* java_self, PaintEvent* event);

static void ImageUtil_Anon1_paintControl(void* java_self, PaintEvent* event) {
    ImageUtil_Anon1* java_anon = java_self;
    (void) java_anon;
    ImageUtil* this = java_anon->outer_this;
    (void) this;
    EclipseImage* image = java_anon->image;
    (void) image;
    int32_t dx = java_anon->dx;
    (void) dx;
    int32_t dy = java_anon->dy;
    (void) dy;
    int32_t width = java_anon->width;
    (void) width;
    int32_t height = java_anon->height;
    (void) height;
                GC* gc = event->gc;
                Transform* affineTransform = Transform_new(Resource_getDevice(gc));
                Transform_translate(affineTransform, dx, dy);
                GC_setAntialias(gc, (SWT_staticInit(), SWT_ON));
                GC_setInterpolation(gc, (SWT_staticInit(), SWT_HIGH));
                GC_drawImage(gc, image, 0, 0, EclipseImage_getBounds(image)->width, EclipseImage_getBounds(image)->height, 0, 0, width, height);
}

static void ImageUtil_Anon1_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("ImageUtil_Anon1", nullptr);
    java_register_method("ImageUtil_Anon1", "paintControl", (void*) ImageUtil_Anon1_paintControl);
}

static void* ImageUtil_Anon1_alloc(void* outer_this, EclipseImage* image, int32_t dx, int32_t dy, int32_t width, int32_t height) {
    ImageUtil_Anon1_register();
    ImageUtil_Anon1* java_anon = java_object_alloc(sizeof(ImageUtil_Anon1), "ImageUtil_Anon1");
    java_anon->outer_this = outer_this;
    java_anon->image = image;
    java_anon->dx = dx;
    java_anon->dy = dy;
    java_anon->width = width;
    java_anon->height = height;
    return java_anon;
}

static void* ImageUtil_Anon1_initFields(void* java_self) {
    ImageUtil_Anon1* java_anon = java_self;
    (void) java_anon;
    ImageUtil* this = java_anon->outer_this;
    (void) this;
    EclipseImage* image = java_anon->image;
    (void) image;
    int32_t dx = java_anon->dx;
    (void) dx;
    int32_t dy = java_anon->dy;
    (void) dy;
    int32_t width = java_anon->width;
    (void) width;
    int32_t height = java_anon->height;
    (void) height;
    return java_anon;
}

