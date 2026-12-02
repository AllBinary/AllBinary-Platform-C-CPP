// Generated Code Do Not Modify
#include "org/allbinary/game/layer/item/RTSLayerCostAnimation.h"
#include "javax/microedition/lcdui/Font.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "javax/microedition/lcdui/Image.h"
#include "org/allbinary/game/layer/CostLayerInterfaceFactoryInterface.h"
#include "org/allbinary/string/CommonStrings.h"
#include "org/allbinary/logic/communication/log/ForcedLogUtil.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/graphics/font/MyFontProcessor.h"
#include "org/allbinary/graphics/font/UpdateMyFontProcessor.h"
#include "org/allbinary/logic/NullUtil.h"
#include "org/allbinary/logic/util/event/AllBinaryEventObject.h"
#include "org/allbinary/logic/math/PrimitiveLongUtil.h"
#include "org/allbinary/logic/util/event/EventStrings.h"
#if __has_include("org/allbinary/logic/NullUtil.h")
#include "org/allbinary/logic/NullUtil.h"
#endif
#if __has_include("org/allbinary/logic/util/event/EventStrings.h")
#include "org/allbinary/logic/util/event/EventStrings.h"
#endif









void RTSLayerCostAnimation_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void RTSLayerCostAnimation_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RTSLayerCostAnimation", "Animation");
    java_register_method("RTSLayerCostAnimation", "updateMeasurement", (void*) RTSLayerCostAnimation_updateMeasurement);
    java_register_method("RTSLayerCostAnimation", "onEvent", (void*) RTSLayerCostAnimation_onEvent);
    java_register_method("RTSLayerCostAnimation", "onTechEvent", (void*) RTSLayerCostAnimation_onTechEvent);
    java_register_method("RTSLayerCostAnimation", "update", (void*) RTSLayerCostAnimation_update);
    java_register_method("RTSLayerCostAnimation", "paintXY", (void*) RTSLayerCostAnimation_paintXY);
}

static void RTSLayerCostAnimation_initFields(RTSLayerCostAnimation* this) {
    this->logUtil = LogUtil_getInstance();
    this->primitiveLongUtil = PrimitiveLongUtil_createPowerOfTen(10000);
    this->DOLLAR = "$";
    
    
    this->myFontProcessor = UpdateMyFontProcessor_new(this);
    this->costString = NullUtil_getInstance()->NULL_CHAR_ARRAY;
    this->len = 0;
    this->adjustedCostX = 0;
    this->fontHeight = 0;
}


void RTSLayerCostAnimation_init(RTSLayerCostAnimation* this, Image* image, CostLayerInterfaceFactoryInterface* layerInterfaceFactoryInterface) {
    RTSLayerCostAnimation_register();
    Animation_init(&this->base);
    RTSLayerCostAnimation_initFields(this);
        this->image = image;
        this->layerInterfaceFactoryInterface = layerInterfaceFactoryInterface;
        RTSLayerCostAnimation_update(this);
}

RTSLayerCostAnimation* RTSLayerCostAnimation_new(Image* image, CostLayerInterfaceFactoryInterface* layerInterfaceFactoryInterface) {
    RTSLayerCostAnimation* this = java_object_alloc(sizeof(RTSLayerCostAnimation), "RTSLayerCostAnimation");
    RTSLayerCostAnimation_init(this, image, layerInterfaceFactoryInterface);
    return this;
}


void RTSLayerCostAnimation_updateMeasurement(RTSLayerCostAnimation* this, Graphics* graphics) {
        Font* font = Graphics_getFont(graphics);
        this->fontHeight = Font_getHeight(font);
        this->adjustedCostX = Font_stringWidth(font, this->DOLLAR);
        this->myFontProcessor = MyFontProcessor_getInstance();
}


void RTSLayerCostAnimation_onEvent(RTSLayerCostAnimation* this, AllBinaryEventObject* event) {
        ForcedLogUtil_log(EventStrings_getInstance()->PERFORMANCE_MESSAGE, this);
}


void RTSLayerCostAnimation_onTechEvent(RTSLayerCostAnimation* this, AllBinaryEventObject* event) {
        JAVA_TRY {
            RTSLayerCostAnimation_update(this);
        } JAVA_CATCH(Exception, e) {
            CommonStrings* commonStrings = CommonStrings_getInstance();
            LogUtil_put(this->logUtil, commonStrings->EXCEPTION, this, "onTechEvent", e);
        } JAVA_END_TRY;
}


// throws Exception
void RTSLayerCostAnimation_update(RTSLayerCostAnimation* this) {
        this->len = 0;
        this->costString = PrimitiveLongUtil_getCharArray(this->primitiveLongUtil, CostLayerInterfaceFactoryInterface_getCost(this->layerInterfaceFactoryInterface));
        this->len = PrimitiveLongUtil_getCurrentTotalDigits(this->primitiveLongUtil);
}


void RTSLayerCostAnimation_paintXY(RTSLayerCostAnimation* this, Graphics* graphics, int32_t x, int32_t y) {
        MyFontProcessor_process(this->myFontProcessor, graphics);
        Animation_paintXY((&this->base), graphics, x, y);
        int32_t adjustedCostY = Image_getHeight(this->image) - this->fontHeight;
        int32_t xa = x + 2;
        Graphics_drawString(graphics, this->DOLLAR, xa, y + adjustedCostY, 0);
        Graphics_drawChars(graphics, this->costString, 0, this->len, x + this->adjustedCostX, y + adjustedCostY, 0);
}

