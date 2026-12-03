// Generated Code Do Not Modify
#include "org/allbinary/game/layer/RTSLayerCompositePaintable.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "org/allbinary/logic/string/StringUtil.h"
#include "org/allbinary/logic/string/StringMaker.h"
#if __has_include("org/allbinary/game/layer/UpgradableRTSLayerHudPaintable.h")
#include "org/allbinary/game/layer/UpgradableRTSLayerHudPaintable.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSLayer.h")
#include "org/allbinary/game/layer/RTSLayer.h"
#endif
#if __has_include("org/allbinary/logic/string/StringUtil.h")
#include "org/allbinary/logic/string/StringUtil.h"
#endif
#if __has_include("org/allbinary/logic/string/StringUtil.h")
#include "org/allbinary/logic/string/StringUtil.h"
#endif
#if __has_include("org/allbinary/logic/string/StringUtil.h")
#include "org/allbinary/logic/string/StringUtil.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringUtil.h")
#include "org/allbinary/logic/string/StringUtil.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif










void RTSLayerCompositePaintable_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void RTSLayerCompositePaintable_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RTSLayerCompositePaintable", "Paintable");
    java_register_method("RTSLayerCompositePaintable", "update", (void*) RTSLayerCompositePaintable_update);
    java_register_method("RTSLayerCompositePaintable", "paint", (void*) RTSLayerCompositePaintable_paint);
    java_register_method("RTSLayerCompositePaintable", "setUpgradeCost", (void*) RTSLayerCompositePaintable_setUpgradeCost);
    java_register_method("RTSLayerCompositePaintable", "getUpgradeCost", (void*) RTSLayerCompositePaintable_getUpgradeCost);
    java_register_method("RTSLayerCompositePaintable", "setDownGradeCost", (void*) RTSLayerCompositePaintable_setDownGradeCost);
    java_register_method("RTSLayerCompositePaintable", "getDownGradeCost", (void*) RTSLayerCompositePaintable_getDownGradeCost);
}

static void RTSLayerCompositePaintable_initFields(RTSLayerCompositePaintable* this) {
    this->upgradeCost = StringUtil_getInstance()->EMPTY_STRING;
    this->downGradeCost = StringUtil_getInstance()->EMPTY_STRING;
    this->UPGRADE = "Up: $";
    this->DOWNGRADE = "Down: $-";
    
}


void RTSLayerCompositePaintable_init(RTSLayerCompositePaintable* this, UpgradableRTSLayerHudPaintable* upgradableRTSLayerHudPaintable) {
    RTSLayerCompositePaintable_register();
    Paintable_init(&this->base);
    RTSLayerCompositePaintable_initFields(this);
        this->upgradableRTSLayerHudPaintable = upgradableRTSLayerHudPaintable;
}

RTSLayerCompositePaintable* RTSLayerCompositePaintable_new(UpgradableRTSLayerHudPaintable* upgradableRTSLayerHudPaintable) {
    RTSLayerCompositePaintable* this = java_object_alloc(sizeof(RTSLayerCompositePaintable), "RTSLayerCompositePaintable");
    RTSLayerCompositePaintable_init(this, upgradableRTSLayerHudPaintable);
    return this;
}


void RTSLayerCompositePaintable_update(RTSLayerCompositePaintable* this, RTSLayer* rtsLayer) {
        if (RTSLayer_isUpgradeable(rtsLayer)) {
            RTSLayerCompositePaintable_setUpgradeCost(this, java_string_of(StringMaker_appendint(StringMaker_append(StringMaker_new(), this->UPGRADE), ((int32_t) RTSLayer_getUpgradeCost(rtsLayer)))));
        } else {
            RTSLayerCompositePaintable_setUpgradeCost(this, StringUtil_getInstance()->EMPTY_STRING);
        }
        if (RTSLayer_isDowngradeable(rtsLayer)) {
            RTSLayerCompositePaintable_setDownGradeCost(this, java_string_of(StringMaker_appendint(StringMaker_append(StringMaker_new(), this->DOWNGRADE), RTSLayer_getDowngradeCost(rtsLayer))));
        } else {
            RTSLayerCompositePaintable_setDownGradeCost(this, StringUtil_getInstance()->EMPTY_STRING);
        }
}


void RTSLayerCompositePaintable_paint(RTSLayerCompositePaintable* this, Graphics* graphics) {
        Graphics_drawString(graphics, RTSLayerCompositePaintable_getDownGradeCost(this), this->upgradableRTSLayerHudPaintable->base.textX, this->upgradableRTSLayerHudPaintable->costY1, 0);
        Graphics_drawString(graphics, RTSLayerCompositePaintable_getUpgradeCost(this), this->upgradableRTSLayerHudPaintable->base.textX, this->upgradableRTSLayerHudPaintable->costY, 0);
}


void RTSLayerCompositePaintable_setUpgradeCost(RTSLayerCompositePaintable* this, const char* upgradeCost) {
        this->upgradeCost = upgradeCost;
}


const char* RTSLayerCompositePaintable_getUpgradeCost(RTSLayerCompositePaintable* this) {
        return this->upgradeCost;
}


void RTSLayerCompositePaintable_setDownGradeCost(RTSLayerCompositePaintable* this, const char* downGradeCost) {
        this->downGradeCost = downGradeCost;
}


const char* RTSLayerCompositePaintable_getDownGradeCost(RTSLayerCompositePaintable* this) {
        return this->downGradeCost;
}

