// Generated Code Do Not Modify
#include "org/allbinary/game/layer/UpgradableRTSLayerHudPaintable.h"
#include "javax/microedition/lcdui/Font.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h"
#include "org/allbinary/logic/java/character/CharArrayFactory.h"
#include "org/allbinary/graphics/displayable/DisplayInfoSingleton.h"
#include "org/allbinary/graphics/font/MyFontProcessor.h"
#include "org/allbinary/input/motion/button/CommonButtons.h"
#include "org/allbinary/game/layer/SelectionHudPaintable.h"
#include "org/allbinary/game/layer/RTSLayerCompositePaintable.h"
#include "org/allbinary/game/layer/UpgradableWideRTSLayerPaintable.h"
#include "org/allbinary/game/layer/RTSLayer.h"
#if __has_include("org/allbinary/logic/java/character/CharArrayFactory.h")
#include "org/allbinary/logic/java/character/CharArrayFactory.h"
#endif
#if __has_include("org/allbinary/game/layer/PrimitiveLongUtil.h")
#include "org/allbinary/game/layer/PrimitiveLongUtil.h"
#endif
#if __has_include("javax/microedition/lcdui/PrimitiveLongUtil.h")
#include "javax/microedition/lcdui/PrimitiveLongUtil.h"
#endif
#if __has_include("javax/microedition/lcdui/PrimitiveLongUtil.h")
#include "javax/microedition/lcdui/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/game/layer/special/PrimitiveLongUtil.h")
#include "org/allbinary/game/layer/special/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/logic/java/character/PrimitiveLongUtil.h")
#include "org/allbinary/logic/java/character/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/graphics/displayable/PrimitiveLongUtil.h")
#include "org/allbinary/graphics/displayable/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/graphics/font/PrimitiveLongUtil.h")
#include "org/allbinary/graphics/font/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/input/motion/button/PrimitiveLongUtil.h")
#include "org/allbinary/input/motion/button/PrimitiveLongUtil.h"
#endif
#if __has_include("java/util/PrimitiveLongUtil.h")
#include "java/util/PrimitiveLongUtil.h"
#elif __has_include("java/io/PrimitiveLongUtil.h")
#include "java/io/PrimitiveLongUtil.h"
#elif __has_include("java/lang/reflect/PrimitiveLongUtil.h")
#include "java/lang/reflect/PrimitiveLongUtil.h"
#elif __has_include("java/net/PrimitiveLongUtil.h")
#include "java/net/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/game/layer/PrimitiveLongUtil.h")
#include "org/allbinary/game/layer/PrimitiveLongUtil.h"
#endif
#if __has_include("javax/microedition/lcdui/PrimitiveLongUtil.h")
#include "javax/microedition/lcdui/PrimitiveLongUtil.h"
#endif
#if __has_include("javax/microedition/lcdui/PrimitiveLongUtil.h")
#include "javax/microedition/lcdui/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/game/layer/special/PrimitiveLongUtil.h")
#include "org/allbinary/game/layer/special/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/logic/java/character/PrimitiveLongUtil.h")
#include "org/allbinary/logic/java/character/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/graphics/displayable/PrimitiveLongUtil.h")
#include "org/allbinary/graphics/displayable/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/graphics/font/PrimitiveLongUtil.h")
#include "org/allbinary/graphics/font/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/input/motion/button/PrimitiveLongUtil.h")
#include "org/allbinary/input/motion/button/PrimitiveLongUtil.h"
#endif
#if __has_include("java/util/PrimitiveLongUtil.h")
#include "java/util/PrimitiveLongUtil.h"
#elif __has_include("java/io/PrimitiveLongUtil.h")
#include "java/io/PrimitiveLongUtil.h"
#elif __has_include("java/lang/reflect/PrimitiveLongUtil.h")
#include "java/lang/reflect/PrimitiveLongUtil.h"
#elif __has_include("java/net/PrimitiveLongUtil.h")
#include "java/net/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/game/layer/Animation.h")
#include "org/allbinary/game/layer/Animation.h"
#endif
#if __has_include("javax/microedition/lcdui/Animation.h")
#include "javax/microedition/lcdui/Animation.h"
#endif
#if __has_include("javax/microedition/lcdui/Animation.h")
#include "javax/microedition/lcdui/Animation.h"
#endif
#if __has_include("org/allbinary/game/layer/special/Animation.h")
#include "org/allbinary/game/layer/special/Animation.h"
#endif
#if __has_include("org/allbinary/logic/java/character/Animation.h")
#include "org/allbinary/logic/java/character/Animation.h"
#endif
#if __has_include("org/allbinary/graphics/displayable/Animation.h")
#include "org/allbinary/graphics/displayable/Animation.h"
#endif
#if __has_include("org/allbinary/graphics/font/Animation.h")
#include "org/allbinary/graphics/font/Animation.h"
#endif
#if __has_include("org/allbinary/input/motion/button/Animation.h")
#include "org/allbinary/input/motion/button/Animation.h"
#endif
#if __has_include("java/util/Animation.h")
#include "java/util/Animation.h"
#elif __has_include("java/io/Animation.h")
#include "java/io/Animation.h"
#elif __has_include("java/lang/reflect/Animation.h")
#include "java/lang/reflect/Animation.h"
#elif __has_include("java/net/Animation.h")
#include "java/net/Animation.h"
#endif


static UpgradableRTSLayerHudPaintable* UpgradableRTSLayerHudPaintable_instance;










void UpgradableRTSLayerHudPaintable_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    UpgradableRTSLayerHudPaintable_instance = UpgradableRTSLayerHudPaintable_new();
}

void UpgradableRTSLayerHudPaintable_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("UpgradableRTSLayerHudPaintable", "SelectionHudPaintable");
    java_register_method("UpgradableRTSLayerHudPaintable", "<new>", (void*) UpgradableRTSLayerHudPaintable_new);
    java_register_method("UpgradableRTSLayerHudPaintable", "updateMeasurement", (void*) UpgradableRTSLayerHudPaintable_updateMeasurement);
    java_register_method("UpgradableRTSLayerHudPaintable", "update", (void*) UpgradableRTSLayerHudPaintable_update);
    java_register_method("UpgradableRTSLayerHudPaintable", "updateSelectionInfo", (void*) UpgradableRTSLayerHudPaintable_updateSelectionInfo);
    java_register_method("UpgradableRTSLayerHudPaintable", "updateInfo", (void*) UpgradableRTSLayerHudPaintable_updateInfo);
    java_register_method("UpgradableRTSLayerHudPaintable", "paint", (void*) UpgradableRTSLayerHudPaintable_paint);
    java_register_method("UpgradableRTSLayerHudPaintable", "setRtsLayer", (void*) UpgradableRTSLayerHudPaintable_setRtsLayer);
    java_register_method("UpgradableRTSLayerHudPaintable", "getRtsLayer", (void*) UpgradableRTSLayerHudPaintable_getRtsLayer);
}

static void UpgradableRTSLayerHudPaintable_initFields(UpgradableRTSLayerHudPaintable* this) {
    this->PERCENT = "%";
    this->rtsLayer = CollidableDestroyableDamageableLayer_getNullInstance();
    this->costY = 0;
    this->costY1 = 0;
    this->percentCompleteX2 = 0;
    this->rtsLayerCompositePaintableLateInit = nullptr;
    this->charHeight = 0;
    this->charWidth = 0;
    this->percentComplete = 0;
    this->percentCompleteX = 0;
    this->percentCompleteArray = CharArrayFactory_getZeroCharArray(CharArrayFactory_getInstance());
    this->currentTotalDigits = 0;
}


UpgradableRTSLayerHudPaintable* UpgradableRTSLayerHudPaintable_getInstance(void) {
        return (UpgradableRTSLayerHudPaintable_staticInit(), UpgradableRTSLayerHudPaintable_instance);
}


void UpgradableRTSLayerHudPaintable_init(UpgradableRTSLayerHudPaintable* this) {
    UpgradableRTSLayerHudPaintable_register();
    SelectionHudPaintable_init(&this->base);
    UpgradableRTSLayerHudPaintable_initFields(this);
}

UpgradableRTSLayerHudPaintable* UpgradableRTSLayerHudPaintable_new(void) {
    UpgradableRTSLayerHudPaintable* this = java_object_alloc(sizeof(UpgradableRTSLayerHudPaintable), "UpgradableRTSLayerHudPaintable");
    UpgradableRTSLayerHudPaintable_init(this);
    return this;
}


void UpgradableRTSLayerHudPaintable_updateMeasurement(UpgradableRTSLayerHudPaintable* this, Graphics* graphics) {
        SelectionHudPaintable_updateMeasurement((&this->base), graphics);
        Font* font = Graphics_getFont(graphics);
        this->charHeight = Font_getHeight(font);
        this->charWidth = MyFontProcessor_defaultCharWidth(font);
}


void UpgradableRTSLayerHudPaintable_update(UpgradableRTSLayerHudPaintable* this) {
        SelectionHudPaintable_update((&this->base));
        CommonButtons* commonButtons = CommonButtons_getInstance();
        this->costY = (this->base.y + commonButtons->STANDARD_BUTTON_SIZE);
        this->costY1 = (this->base.y + commonButtons->STANDARD_BUTTON_SIZE - this->charHeight);
        this->percentCompleteX2 = this->base.imageX + commonButtons->STANDARD_BUTTON_SIZE - this->charWidth;
        DisplayInfoSingleton* displayInfoSingleton = DisplayInfoSingleton_getInstance();
        if (DisplayInfoSingleton_getLastWidth(displayInfoSingleton) > 320) {
            this->rtsLayerCompositePaintableLateInit = UpgradableWideRTSLayerPaintable_new(this);
        } else {
            this->rtsLayerCompositePaintableLateInit = RTSLayerCompositePaintable_new(this);
        }
}


void UpgradableRTSLayerHudPaintable_updateSelectionInfo(UpgradableRTSLayerHudPaintable* this) {
        RTSLayer* rtsLayer = ((RTSLayer*) UpgradableRTSLayerHudPaintable_getRtsLayer(this));
        RTSLayerCompositePaintable_update(this->rtsLayerCompositePaintableLateInit, rtsLayer);
        SelectionHudPaintable_setAnimationInterface((void*) this, RTSLayer_getVerticleBuildAnimationInterface(rtsLayer));
        SelectionHudPaintable_setName((void*) this, MultiPlayerGameLayer_getName(rtsLayer));
}


void UpgradableRTSLayerHudPaintable_updateInfo(UpgradableRTSLayerHudPaintable* this) {
        RTSLayer* rtsLayer = ((RTSLayer*) UpgradableRTSLayerHudPaintable_getRtsLayer(this));
        this->percentComplete = RTSLayer_getPercentComplete(rtsLayer);
        if (this->percentComplete < 10) {
            this->percentCompleteX = 32;
        } else if (this->percentComplete < 100) {
            this->percentCompleteX = 24;
        } else {
            this->percentCompleteX = 16;
        }
        this->percentCompleteArray = PrimitiveLongUtil_getCharArray(SelectionHudPaintable_getPrimitiveLongUtil((void*) this), this->percentComplete);
        this->currentTotalDigits = PrimitiveLongUtil_getCurrentTotalDigits(SelectionHudPaintable_getPrimitiveLongUtil((void*) this));
}


void UpgradableRTSLayerHudPaintable_paint(UpgradableRTSLayerHudPaintable* this, Graphics* graphics) {
        SelectionHudPaintable_paint((&this->base), graphics);
        RTSLayerCompositePaintable_paint(this->rtsLayerCompositePaintableLateInit, graphics);
        Graphics_drawChars(graphics, this->percentCompleteArray, 0, this->currentTotalDigits, this->base.imageX + this->percentCompleteX, this->costY, 0);
        Graphics_drawString(graphics, this->PERCENT, this->percentCompleteX2, this->costY, 0);
        Animation_paintXY(SelectionHudPaintable_getAnimationInterface((void*) this), graphics, this->base.imageX, this->base.y);
}


void UpgradableRTSLayerHudPaintable_setRtsLayer(UpgradableRTSLayerHudPaintable* this, RTSLayer* rtsLayer) {
        this->rtsLayer = rtsLayer;
}


CollidableDestroyableDamageableLayer* UpgradableRTSLayerHudPaintable_getRtsLayer(UpgradableRTSLayerHudPaintable* this) {
        return this->rtsLayer;
}

