// Generated Code Do Not Modify
#include "org/allbinary/emulator/device/TrueTypeFontUtil.h"
#include "javax/microedition/khronos/opengles/GL10.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "javax/microedition/lcdui/Image.h"
#include "org/eclipse/swt/SWT.h"
#include "org/eclipse/swt/graphics/ImageData.h"
#include "org/eclipse/swt/graphics/ImageLoader.h"
#include "org/eclipse/swt/graphics/PaletteData.h"
#include "org/allbinary/AvianUtil.h"
#include "org/allbinary/data/resource/ResourceUtil.h"
#include "org/allbinary/graphics/PointFactory.h"
#include "org/allbinary/graphics/Rectangle.h"
#include "org/allbinary/graphics/color/BasicColor.h"
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#include "org/allbinary/graphics/displayable/CanvasStrings.h"
#include "org/allbinary/graphics/opengles/OpenGLCapabilities.h"
#include "org/allbinary/image/PreResourceImageUtil.h"
#include "org/allbinary/image/opengles/OpenGLESImage.h"
#include "org/allbinary/logic/communication/log/PreLogUtil.h"
#include "org/allbinary/string/CommonSeps.h"
#include "org/allbinary/string/CommonStrings.h"
#if __has_include("org/allbinary/emulator/device/TrueTypeFontUtilBase.h")
#include "org/allbinary/emulator/device/TrueTypeFontUtilBase.h"
#endif
#if __has_include("org/allbinary/data/resource/ResourceUtil.h")
#include "org/allbinary/data/resource/ResourceUtil.h"
#endif
#if __has_include("org/allbinary/data/resource/ResourceUtil.h")
#include "org/allbinary/data/resource/ResourceUtil.h"
#endif
#if __has_include("org/allbinary/data/resource/ResourceUtil.h")
#include "org/allbinary/data/resource/ResourceUtil.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColorFactory.h")
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#endif
#if __has_include("org/allbinary/string/CommonSeps.h")
#include "org/allbinary/string/CommonSeps.h"
#endif
#if __has_include("org/allbinary/graphics/displayable/CanvasStrings.h")
#include "org/allbinary/graphics/displayable/CanvasStrings.h"
#endif
#if __has_include("org/allbinary/graphics/PointFactory.h")
#include "org/allbinary/graphics/PointFactory.h"
#endif
#if __has_include("org/allbinary/emulator/device/GPoint.h")
#include "org/allbinary/emulator/device/GPoint.h"
#endif
#if __has_include("javax/microedition/khronos/opengles/GPoint.h")
#include "javax/microedition/khronos/opengles/GPoint.h"
#endif
#if __has_include("javax/microedition/lcdui/GPoint.h")
#include "javax/microedition/lcdui/GPoint.h"
#endif
#if __has_include("javax/microedition/lcdui/GPoint.h")
#include "javax/microedition/lcdui/GPoint.h"
#endif
#if __has_include("org/eclipse/swt/GPoint.h")
#include "org/eclipse/swt/GPoint.h"
#endif
#if __has_include("org/eclipse/swt/graphics/GPoint.h")
#include "org/eclipse/swt/graphics/GPoint.h"
#endif
#if __has_include("org/eclipse/swt/graphics/GPoint.h")
#include "org/eclipse/swt/graphics/GPoint.h"
#endif
#if __has_include("org/eclipse/swt/graphics/GPoint.h")
#include "org/eclipse/swt/graphics/GPoint.h"
#endif
#if __has_include("org/allbinary/GPoint.h")
#include "org/allbinary/GPoint.h"
#endif
#if __has_include("org/allbinary/data/resource/GPoint.h")
#include "org/allbinary/data/resource/GPoint.h"
#endif
#if __has_include("org/allbinary/graphics/GPoint.h")
#include "org/allbinary/graphics/GPoint.h"
#endif
#if __has_include("org/allbinary/graphics/GPoint.h")
#include "org/allbinary/graphics/GPoint.h"
#endif
#if __has_include("org/allbinary/graphics/color/GPoint.h")
#include "org/allbinary/graphics/color/GPoint.h"
#endif
#if __has_include("org/allbinary/graphics/color/GPoint.h")
#include "org/allbinary/graphics/color/GPoint.h"
#endif
#if __has_include("org/allbinary/graphics/displayable/GPoint.h")
#include "org/allbinary/graphics/displayable/GPoint.h"
#endif
#if __has_include("org/allbinary/graphics/opengles/GPoint.h")
#include "org/allbinary/graphics/opengles/GPoint.h"
#endif
#if __has_include("org/allbinary/image/GPoint.h")
#include "org/allbinary/image/GPoint.h"
#endif
#if __has_include("org/allbinary/image/opengles/GPoint.h")
#include "org/allbinary/image/opengles/GPoint.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/GPoint.h")
#include "org/allbinary/logic/communication/log/GPoint.h"
#endif
#if __has_include("org/allbinary/string/GPoint.h")
#include "org/allbinary/string/GPoint.h"
#endif
#if __has_include("org/allbinary/string/GPoint.h")
#include "org/allbinary/string/GPoint.h"
#endif
#if __has_include("org/allbinary/graphics/GPoint.h")
#include "org/allbinary/graphics/GPoint.h"
#endif
#if __has_include("org/allbinary/emulator/device/GPoint.h")
#include "org/allbinary/emulator/device/GPoint.h"
#endif
#if __has_include("javax/microedition/khronos/opengles/GPoint.h")
#include "javax/microedition/khronos/opengles/GPoint.h"
#endif
#if __has_include("javax/microedition/lcdui/GPoint.h")
#include "javax/microedition/lcdui/GPoint.h"
#endif
#if __has_include("javax/microedition/lcdui/GPoint.h")
#include "javax/microedition/lcdui/GPoint.h"
#endif
#if __has_include("org/eclipse/swt/GPoint.h")
#include "org/eclipse/swt/GPoint.h"
#endif
#if __has_include("org/eclipse/swt/graphics/GPoint.h")
#include "org/eclipse/swt/graphics/GPoint.h"
#endif
#if __has_include("org/eclipse/swt/graphics/GPoint.h")
#include "org/eclipse/swt/graphics/GPoint.h"
#endif
#if __has_include("org/eclipse/swt/graphics/GPoint.h")
#include "org/eclipse/swt/graphics/GPoint.h"
#endif
#if __has_include("org/allbinary/GPoint.h")
#include "org/allbinary/GPoint.h"
#endif
#if __has_include("org/allbinary/data/resource/GPoint.h")
#include "org/allbinary/data/resource/GPoint.h"
#endif
#if __has_include("org/allbinary/graphics/GPoint.h")
#include "org/allbinary/graphics/GPoint.h"
#endif
#if __has_include("org/allbinary/graphics/GPoint.h")
#include "org/allbinary/graphics/GPoint.h"
#endif
#if __has_include("org/allbinary/graphics/color/GPoint.h")
#include "org/allbinary/graphics/color/GPoint.h"
#endif
#if __has_include("org/allbinary/graphics/color/GPoint.h")
#include "org/allbinary/graphics/color/GPoint.h"
#endif
#if __has_include("org/allbinary/graphics/displayable/GPoint.h")
#include "org/allbinary/graphics/displayable/GPoint.h"
#endif
#if __has_include("org/allbinary/graphics/opengles/GPoint.h")
#include "org/allbinary/graphics/opengles/GPoint.h"
#endif
#if __has_include("org/allbinary/image/GPoint.h")
#include "org/allbinary/image/GPoint.h"
#endif
#if __has_include("org/allbinary/image/opengles/GPoint.h")
#include "org/allbinary/image/opengles/GPoint.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/GPoint.h")
#include "org/allbinary/logic/communication/log/GPoint.h"
#endif
#if __has_include("org/allbinary/string/GPoint.h")
#include "org/allbinary/string/GPoint.h"
#endif
#if __has_include("org/allbinary/string/GPoint.h")
#include "org/allbinary/string/GPoint.h"
#endif
#if __has_include("org/allbinary/graphics/GPoint.h")
#include "org/allbinary/graphics/GPoint.h"
#endif


static TrueTypeFontUtil* TrueTypeFontUtil_instance;







void TrueTypeFontUtil_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    TrueTypeFontUtil_instance = TrueTypeFontUtil_new();
}

void TrueTypeFontUtil_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("TrueTypeFontUtil", "TrueTypeFontUtilBase");
    java_register_method("TrueTypeFontUtil", "<new>", (void*) TrueTypeFontUtil_new);
    java_register_method("TrueTypeFontUtil", "getFontBitmapGL", (void*) TrueTypeFontUtil_getFontBitmapGL);
    java_register_method("TrueTypeFontUtil", "saveFontAtlasAsFile", (void*) TrueTypeFontUtil_saveFontAtlasAsFile);
    java_register_method("TrueTypeFontUtil", "getFontBitmap", (void*) TrueTypeFontUtil_getFontBitmap);
    java_register_method("TrueTypeFontUtil", "getFontWidths", (void*) TrueTypeFontUtil_getFontWidths);
}

static void TrueTypeFontUtil_initFields(TrueTypeFontUtil* this) {
    this->preResourceImageUtil = PreResourceImageUtil_getInstance();
    this->widthFloatArray = nullptr;
    this->fontImage = (OpenGLESImage_staticInit(), OpenGLESImage_NULL_OPENGL_IMAGE);
    
}


TrueTypeFontUtil* TrueTypeFontUtil_getInstance(void) {
        return (TrueTypeFontUtil_staticInit(), TrueTypeFontUtil_instance);
}


void TrueTypeFontUtil_init(TrueTypeFontUtil* this) {
    TrueTypeFontUtil_register();
        TrueTypeFontUtilBase_init(&this->base, 2);
        TrueTypeFontUtil_initFields(this);
        if (AvianUtil_isAvian()) {
            this->widthFloatArray = ((float*) java_array_from(sizeof(float), sizeof((float[]){ 1504.0f, 967.0f, 527.0f, 961.0f, 957.0f, 1087.0f, 920.0f, 954.0f, 973.0f, 961.0f, 955.0f, 1296.0f, 1013.0f, 1106.0f, 1167.0f, 815.0f, 815.0f, 1216.0f, 1110.0f, 170.0f, 520.0f, 1056.0f, 815.0f, 1448.0f, 1142.0f, 1345.0f, 927.0f, 1345.0f, 1030.0f, 920.0f, 1096.0f, 1119.0f, 1219.0f, 1841.0f, 1166.0f, 1147.0f, 1005.0f, 879.0f, 965.0f, 792.0f, 964.0f, 927.0f, 753.0f, 1034.0f, 916.0f, 196.0f, 469.0f, 877.0f, 166.0f, 1563.0f, 916.0f, 1007.0f, 965.0f, 964.0f, 631.0f, 777.0f, 649.0f, 917.0f, 1026.0f, 1548.0f, 993.0f, 1028.0f, 795.0f, 241.0f, 798.0f, 241.0f, 905.0f, 1477.0f, 393.0f, 961.0f, 961.0f, 961.0f, 961.0f, 555.0f, 1029.0f, 1010.0f, 1378.0f, 952.0f, 952.0f, 952.0f, 952.0f, 463.0f, 463.0f, 926.0f, 961.0f, 491.0f, 930.0f, 457.0f, 457.0f, 644.0f, 643.0f, 326.0f, 186.0f, 1219.0f, 241.0f, 1599.0f, 961.0f, 302.0f, 711.0f, 961.0f, 961.0f, 710.0f, 141.0f, 1504.0f, 1504.0f, 1504.0f, 1504.0f, 1504.0f, 1504.0f, 1504.0f, 1504.0f }) / sizeof(float), (float[]){ 1504.0f, 967.0f, 527.0f, 961.0f, 957.0f, 1087.0f, 920.0f, 954.0f, 973.0f, 961.0f, 955.0f, 1296.0f, 1013.0f, 1106.0f, 1167.0f, 815.0f, 815.0f, 1216.0f, 1110.0f, 170.0f, 520.0f, 1056.0f, 815.0f, 1448.0f, 1142.0f, 1345.0f, 927.0f, 1345.0f, 1030.0f, 920.0f, 1096.0f, 1119.0f, 1219.0f, 1841.0f, 1166.0f, 1147.0f, 1005.0f, 879.0f, 965.0f, 792.0f, 964.0f, 927.0f, 753.0f, 1034.0f, 916.0f, 196.0f, 469.0f, 877.0f, 166.0f, 1563.0f, 916.0f, 1007.0f, 965.0f, 964.0f, 631.0f, 777.0f, 649.0f, 917.0f, 1026.0f, 1548.0f, 993.0f, 1028.0f, 795.0f, 241.0f, 798.0f, 241.0f, 905.0f, 1477.0f, 393.0f, 961.0f, 961.0f, 961.0f, 961.0f, 555.0f, 1029.0f, 1010.0f, 1378.0f, 952.0f, 952.0f, 952.0f, 952.0f, 463.0f, 463.0f, 926.0f, 961.0f, 491.0f, 930.0f, 457.0f, 457.0f, 644.0f, 643.0f, 326.0f, 186.0f, 1219.0f, 241.0f, 1599.0f, 961.0f, 302.0f, 711.0f, 961.0f, 961.0f, 710.0f, 141.0f, 1504.0f, 1504.0f, 1504.0f, 1504.0f, 1504.0f, 1504.0f, 1504.0f, 1504.0f }));
        } else {
            this->widthFloatArray = ((float*) java_array_from(sizeof(float), sizeof((float[]){ 1504.0f, 967.0f, 527.0f, 961.0f, 957.0f, 1087.0f, 920.0f, 954.0f, 973.0f, 961.0f, 955.0f, 1296.0f, 1013.0f, 1106.0f, 1167.0f, 815.0f, 815.0f, 1216.0f, 1110.0f, 170.0f, 520.0f, 1056.0f, 815.0f, 1448.0f, 1142.0f, 1345.0f, 927.0f, 1345.0f, 1030.0f, 920.0f, 1096.0f, 1119.0f, 1219.0f, 1841.0f, 1166.0f, 1147.0f, 1005.0f, 879.0f, 965.0f, 792.0f, 964.0f, 927.0f, 753.0f, 1034.0f, 916.0f, 196.0f, 469.0f, 877.0f, 166.0f, 1563.0f, 916.0f, 1007.0f, 965.0f, 964.0f, 631.0f, 777.0f, 649.0f, 917.0f, 1026.0f, 1548.0f, 993.0f, 1028.0f, 795.0f, 241.0f, 798.0f, 241.0f, 905.0f, 1477.0f, 393.0f, 961.0f, 555.0f, 1029.0f, 1010.0f, 1378.0f, 952.0f, 463.0f, 463.0f, 926.0f, 961.0f, 491.0f, 930.0f, 457.0f, 457.0f, 644.0f, 643.0f, 326.0f, 186.0f, 1219.0f, 241.0f, 1599.0f, 961.0f, 302.0f, 711.0f, 961.0f, 961.0f, 710.0f, 141.0f, 1504.0f, 1504.0f }) / sizeof(float), (float[]){ 1504.0f, 967.0f, 527.0f, 961.0f, 957.0f, 1087.0f, 920.0f, 954.0f, 973.0f, 961.0f, 955.0f, 1296.0f, 1013.0f, 1106.0f, 1167.0f, 815.0f, 815.0f, 1216.0f, 1110.0f, 170.0f, 520.0f, 1056.0f, 815.0f, 1448.0f, 1142.0f, 1345.0f, 927.0f, 1345.0f, 1030.0f, 920.0f, 1096.0f, 1119.0f, 1219.0f, 1841.0f, 1166.0f, 1147.0f, 1005.0f, 879.0f, 965.0f, 792.0f, 964.0f, 927.0f, 753.0f, 1034.0f, 916.0f, 196.0f, 469.0f, 877.0f, 166.0f, 1563.0f, 916.0f, 1007.0f, 965.0f, 964.0f, 631.0f, 777.0f, 649.0f, 917.0f, 1026.0f, 1548.0f, 993.0f, 1028.0f, 795.0f, 241.0f, 798.0f, 241.0f, 905.0f, 1477.0f, 393.0f, 961.0f, 555.0f, 1029.0f, 1010.0f, 1378.0f, 952.0f, 463.0f, 463.0f, 926.0f, 961.0f, 491.0f, 930.0f, 457.0f, 457.0f, 644.0f, 643.0f, 326.0f, 186.0f, 1219.0f, 241.0f, 1599.0f, 961.0f, 302.0f, 711.0f, 961.0f, 961.0f, 710.0f, 141.0f, 1504.0f, 1504.0f }));
        }
        this->widthScale = ((this->base.scale == 2) ? 1.2f : 1.0f);
}

TrueTypeFontUtil* TrueTypeFontUtil_new(void) {
    TrueTypeFontUtil* this = java_object_alloc(sizeof(TrueTypeFontUtil), "TrueTypeFontUtil");
    TrueTypeFontUtil_init(this);
    return this;
}


Image* TrueTypeFontUtil_getFontBitmapGL(TrueTypeFontUtil* this, GL10* gl, const char* filename, int32_t cellSize, BasicColor* basicColor) {
        JAVA_TRY {
            if (this->fontImage == (OpenGLESImage_staticInit(), OpenGLESImage_NULL_OPENGL_IMAGE)) {
                CanvasStrings* canvasStrings = CanvasStrings_getInstance();
                OpenGLCapabilities* openGLCapabilities = OpenGLCapabilities_getInstance();
                if (OpenGLCapabilities_isTextureSizeValid(openGLCapabilities, 1024) && this->base.scale == 2) {
                    const char* FONT_ATLAS_1024 = "/font_1024.png";
                    Image* image = Image_createImageFromInputStream(ResourceUtil_getResourceAsStream(ResourceUtil_getInstance(), FONT_ATLAS_1024));
                    Image_setName(image, canvasStrings->FONT_ATLAS);
                    this->fontImage = ((OpenGLESImage*) PreResourceImageUtil_encapsulate(this->preResourceImageUtil, image));
                } else if (OpenGLCapabilities_isTextureSizeValid(openGLCapabilities, 512)) {
                    const char* FONT_ATLAS_512 = "/font_512.png";
                    Image* image = Image_createImageFromInputStream(ResourceUtil_getResourceAsStream(ResourceUtil_getInstance(), FONT_ATLAS_512));
                    Image_setName(image, canvasStrings->FONT_ATLAS);
                    this->fontImage = ((OpenGLESImage*) PreResourceImageUtil_encapsulate(this->preResourceImageUtil, image));
                } else {
                    const char* FONT_ATLAS_512 = "/font_512.png";
                    Image* image = Image_createImageFromInputStream(ResourceUtil_getResourceAsStream(ResourceUtil_getInstance(), FONT_ATLAS_512));
                    Image_setName(image, canvasStrings->FONT_ATLAS);
                    this->fontImage = ((OpenGLESImage*) PreResourceImageUtil_encapsulate(this->preResourceImageUtil, image));
                }
                return this->fontImage;
            } else {
                return this->fontImage;
            }
        } JAVA_CATCH(Exception, e) {
            CommonStrings* commonStrings = CommonStrings_getInstance();
            PreLogUtil_putOE(commonStrings->EXCEPTION, this, commonStrings->EXCEPTION, e);
            java_throw(java_exception_new("RuntimeException", ""));
        } JAVA_END_TRY;
}


void TrueTypeFontUtil_saveFontAtlasAsFile(TrueTypeFontUtil* this) {
        Image* image = TrueTypeFontUtil_getFontBitmap(this, nullptr, this->base.cellSize, BasicColorFactory_getInstance()->WHITE);
        ImageLoader* imageLoader = ImageLoader_new();
        int32_t width = Image_getWidth(image);
        int32_t height = Image_getHeight(image);
        int32_t* pixels = ((int32_t*) java_array_new(sizeof(int32_t), width * height));
        Image_getRGB(image, pixels, 0, width, 0, 0, width, height);
        ImageData* imageData = ImageData_new(width, height, 32, PaletteData_new3(0xFF0000, 0xFF00, 0xFF));
        for (int32_t index = 0; index < java_array_length(pixels); index++) {
            pixels[index] &= 0xFFFFFF;
        }
        for (int32_t row = 0; row < height; row++) {
            ImageData_setPixels(imageData, 0, row, width, pixels, row * width);
        }
        imageData->transparentPixel = ImageData_getPixel(imageData, 0, 0);
        imageLoader->data = ((ImageData**) java_array_from(sizeof(ImageData*), sizeof((ImageData*[]){ imageData }) / sizeof(ImageData*), (ImageData*[]){ imageData }));
        ImageLoader_save(imageLoader, java_concat(CommonSeps_getInstance()->PERIOD, CanvasStrings_getInstance()->FONT_ATLAS), (SWT_staticInit(), SWT_IMAGE_PNG));
}


Image* TrueTypeFontUtil_getFontBitmap(TrueTypeFontUtil* this, const char* filename, int32_t cellSize, BasicColor* basicColor) {
        int32_t cellsPerRow2 = this->base.CELLS_PER_ROW * 2;
        int32_t cellsPerRow3 = this->base.CELLS_PER_ROW * 3;
        int32_t cellsPerRow4 = this->base.CELLS_PER_ROW * 4;
        int32_t cellsPerRow5 = this->base.CELLS_PER_ROW * 5;
        int32_t cellsPerRow6 = this->base.CELLS_PER_ROW * 6;
        int32_t cellsPerRow7 = this->base.CELLS_PER_ROW * 7;
        Image* image = Image_createImageWH(this->base.textureSize, this->base.textureSize);
        Graphics* graphics = Image_getGraphics(image);
        Graphics_setColor(graphics, BasicColor_intValue(basicColor));
        int32_t biggestHeight = 0;
        Rectangle* bounds = Rectangle_new(PointFactory_createXY(PointFactory_getInstance(), 0, 0), cellSize, cellSize);
        int32_t x = 0;
        int32_t y = 0;
        for (int32_t index = 0; index < this->base.size; index++) {
            this->base.characterArray[0] = ((uint16_t (*)(const void*, ...)) java_method_of((this->base.pattern), "charAt"))((this->base.pattern), index);
            this->base._characterWidth[index] = Rectangle_getMaxX(bounds);
            if (Rectangle_getMaxY(bounds) - GPoint_getX(Rectangle_getPoint(bounds)) > biggestHeight) {
                biggestHeight = Rectangle_getMaxY(bounds) - GPoint_getX(Rectangle_getPoint(bounds));
            }
            x = (index % this->base.CELLS_PER_ROW) * cellSize;
            x += (cellSize >> 1);
            x -= (this->base._characterWidth[index] >> 1);
            y = -(cellSize >> 1);
            if (index >= this->base.CELLS_PER_ROW) {
                y += cellSize;
            }
            if (index >= cellsPerRow2) {
                y += cellSize;
            }
            if (index >= cellsPerRow3) {
                y += cellSize;
            }
            if (index >= cellsPerRow4) {
                y += cellSize;
            }
            if (index >= cellsPerRow5) {
                y += cellSize;
            }
            if (index >= cellsPerRow6) {
                y += cellSize;
            }
            if (index >= cellsPerRow7) {
                y += cellSize;
            }
            y += cellSize;
            y -= (cellSize >> 2);
            Graphics_drawChar(graphics, this->base.characterArray[0], x, y, 0);
        }
        return image;
}


int32_t* TrueTypeFontUtil_getFontWidths(TrueTypeFontUtil* this, const char* filename, int32_t fontSize) {
        CommonStrings* commonStrings = CommonStrings_getInstance();
        for (int32_t index = 0; index < this->base.size; index++) {
            this->base.characterArray[0] = ((uint16_t (*)(const void*, ...)) java_method_of((this->base.pattern), "charAt"))((this->base.pattern), index);
            if (this->base.characterArray[0] == u' ') {
                this->base._characterWidth[index] = (fontSize / 4);
            } else {
                int32_t shortPatternIndex = java_string_indexOf(this->base.shortPattern, this->base.characterArray[0]);
                int32_t w = ((int32_t) (this->widthFloatArray[shortPatternIndex] / 75.0f)) + 19;
                this->base._characterWidth[index] = w;
                if (this->base.characterArray[0] == u'.' || this->base.characterArray[0] == u'1') {
                    this->base._characterWidth[index] += 4;
                }
                if (this->base.characterArray[0] >= u'a' && this->base.characterArray[0] < u'k') {
                    this->base._characterWidth[index] -= 2;
                }
                if (this->base.characterArray[0] >= u'k' && this->base.characterArray[0] < u'v') {
                    this->base._characterWidth[index] -= 4;
                }
                if (this->base.characterArray[0] >= u'v' && this->base.characterArray[0] < u'z') {
                    this->base._characterWidth[index] -= 8;
                }
                if (this->base.characterArray[0] == u'D') {
                    this->base._characterWidth[index] -= 4;
                }
                if (this->base.characterArray[0] >= u'A' && this->base.characterArray[0] <= u'Z') {
                    this->base._characterWidth[index] -= 2;
                }
            }
            this->base._characterWidth[index] = ((int32_t) (this->base._characterWidth[index] * this->widthScale));
        }
        return this->base._characterWidth;
}

