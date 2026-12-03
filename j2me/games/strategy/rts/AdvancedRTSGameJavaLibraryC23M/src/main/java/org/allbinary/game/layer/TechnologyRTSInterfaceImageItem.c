// Generated Code Do Not Modify
#include "org/allbinary/game/layer/TechnologyRTSInterfaceImageItem.h"
#include "javax/microedition/lcdui/Font.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "javax/microedition/lcdui/Image.h"
#include "javax/microedition/lcdui/NullImage.h"
#include "org/allbinary/logic/java/character/CharArrayFactory.h"
#include "org/allbinary/graphics/color/BasicColor.h"
#include "org/allbinary/graphics/font/MyFontProcessor.h"
#include "org/allbinary/graphics/font/UpdateMyFontProcessor.h"
#include "org/allbinary/logic/math/PrimitiveLongUtil.h"
#if __has_include("org/allbinary/game/layer/RTSInterface.h")
#include "org/allbinary/game/layer/RTSInterface.h"
#endif
#if __has_include("org/allbinary/logic/java/character/CharArrayFactory.h")
#include "org/allbinary/logic/java/character/CharArrayFactory.h"
#endif
#if __has_include("org/allbinary/logic/java/character/CharArrayFactory.h")
#include "org/allbinary/logic/java/character/CharArrayFactory.h"
#endif








void TechnologyRTSInterfaceImageItem_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void TechnologyRTSInterfaceImageItem_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("TechnologyRTSInterfaceImageItem", "ABCustomImageItem");
    java_register_method("TechnologyRTSInterfaceImageItem", "updateMeasurement", (void*) TechnologyRTSInterfaceImageItem_updateMeasurement);
    java_register_method("TechnologyRTSInterfaceImageItem", "getRtsInterface", (void*) TechnologyRTSInterfaceImageItem_getRtsInterface);
    java_register_method("TechnologyRTSInterfaceImageItem", "update", (void*) TechnologyRTSInterfaceImageItem_update);
    java_register_method("TechnologyRTSInterfaceImageItem", "paintXY", (void*) TechnologyRTSInterfaceImageItem_paintXY);
}

static void TechnologyRTSInterfaceImageItem_initFields(TechnologyRTSInterfaceImageItem* this) {
    
    this->primitiveLongUtil = PrimitiveLongUtil_createPowerOfTen(10000);
    this->LEVEL = "Level";
    this->COST = "Cost";
    this->DOLLAR = "$";
    this->myFontProcessor = UpdateMyFontProcessor_new(this);
    this->costString = CharArrayFactory_getZeroCharArray(CharArrayFactory_getInstance());
    this->costLength = 0;
    this->levelString = CharArrayFactory_getZeroCharArray(CharArrayFactory_getInstance());
    this->levelLength = 0;
    this->adjustedCostLabelY = 0;
    this->adjustedCostX = 0;
    this->adjustedCostY = 0;
    this->adjustedLevelX = 0;
    this->adjustedLevelY = 0;
}


void TechnologyRTSInterfaceImageItem_init(TechnologyRTSInterfaceImageItem* this, const char* label, Image* img, int32_t layout, const char* altText, BasicColor* basicColor, RTSInterface* rtsInterface) {
    TechnologyRTSInterfaceImageItem_register();
        ABCustomImageItem_init(&this->base, label, img, layout, altText, basicColor, 0);
        TechnologyRTSInterfaceImageItem_initFields(this);
        this->rtsInterface = rtsInterface;
        TechnologyRTSInterfaceImageItem_update(this);
}

TechnologyRTSInterfaceImageItem* TechnologyRTSInterfaceImageItem_new(const char* label, Image* img, int32_t layout, const char* altText, BasicColor* basicColor, RTSInterface* rtsInterface) {
    TechnologyRTSInterfaceImageItem* this = java_object_alloc(sizeof(TechnologyRTSInterfaceImageItem), "TechnologyRTSInterfaceImageItem");
    TechnologyRTSInterfaceImageItem_init(this, label, img, layout, altText, basicColor, rtsInterface);
    return this;
}


void TechnologyRTSInterfaceImageItem_updateMeasurement(TechnologyRTSInterfaceImageItem* this, Graphics* graphics) {
        Font* font = Graphics_getFont(graphics);
        int32_t fontHeight = Font_getHeight(font);
        int32_t imageHeight = 0;
        Image* image = ABCustomImageItem_getImage((void*) this);
        if (image != (NullImage_staticInit(), NullImage_NULL_IMAGE)) {
            imageHeight = Image_getHeight(image);
        }
        this->adjustedCostLabelY = -this->base.yOffset + imageHeight - (3 * fontHeight);
        this->adjustedCostY = -this->base.yOffset + imageHeight - (2 * fontHeight);
        this->adjustedCostX = 2 + (((int32_t) strlen(this->DOLLAR)) * (fontHeight - 1));
        this->adjustedLevelY = -this->base.yOffset + imageHeight - fontHeight;
        this->adjustedLevelX = 2 + (((int32_t) strlen(this->LEVEL)) * (fontHeight - 1));
        this->myFontProcessor = MyFontProcessor_getInstance();
}


RTSInterface* TechnologyRTSInterfaceImageItem_getRtsInterface(TechnologyRTSInterfaceImageItem* this) {
        return this->rtsInterface;
}


void TechnologyRTSInterfaceImageItem_update(TechnologyRTSInterfaceImageItem* this) {
        this->costString = PrimitiveLongUtil_getCharArray(this->primitiveLongUtil, RTSInterface_getUpgradeCost(TechnologyRTSInterfaceImageItem_getRtsInterface(this)));
        this->levelString = PrimitiveLongUtil_getCharArray(this->primitiveLongUtil, RTSInterface_getLevel(TechnologyRTSInterfaceImageItem_getRtsInterface(this)));
}


void TechnologyRTSInterfaceImageItem_paintXY(TechnologyRTSInterfaceImageItem* this, Graphics* graphics, int32_t x, int32_t y) {
        MyFontProcessor_process(this->myFontProcessor, graphics);
        ABCustomItem_paintXY((void*) (&this->base), graphics, x, y);
        int32_t xa = x + 2;
        Graphics_drawString(graphics, this->COST, xa, y + this->adjustedCostLabelY, 0);
        Graphics_drawString(graphics, this->DOLLAR, xa, y + this->adjustedCostY, 0);
        Graphics_drawChars(graphics, this->costString, 0, this->costLength, x + this->adjustedCostX, y + this->adjustedCostY, 0);
        Graphics_drawString(graphics, this->LEVEL, xa, y + this->adjustedLevelY, 0);
        Graphics_drawChars(graphics, this->levelString, 0, this->levelLength, x + this->adjustedLevelX, y + this->adjustedLevelY, 0);
}

