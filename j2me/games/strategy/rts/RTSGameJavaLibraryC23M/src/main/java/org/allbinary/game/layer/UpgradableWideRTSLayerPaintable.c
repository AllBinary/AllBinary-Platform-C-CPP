// Generated Code Do Not Modify
#include "org/allbinary/game/layer/UpgradableWideRTSLayerPaintable.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "org/allbinary/string/CommonSeps.h"
#include "org/allbinary/logic/string/StringMaker.h"
#include "org/allbinary/logic/string/StringUtil.h"
#if __has_include("org/allbinary/game/layer/RTSLayerCompositePaintable.h")
#include "org/allbinary/game/layer/RTSLayerCompositePaintable.h"
#endif
#if __has_include("org/allbinary/game/layer/UpgradableRTSLayerHudPaintable.h")
#include "org/allbinary/game/layer/UpgradableRTSLayerHudPaintable.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSLayer.h")
#include "org/allbinary/game/layer/RTSLayer.h"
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
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/string/CommonSeps.h")
#include "org/allbinary/string/CommonSeps.h"
#endif








void UpgradableWideRTSLayerPaintable_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void UpgradableWideRTSLayerPaintable_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("UpgradableWideRTSLayerPaintable", "RTSLayerCompositePaintable");
    java_register_method("UpgradableWideRTSLayerPaintable", "update", (void*) UpgradableWideRTSLayerPaintable_update);
    java_register_method("UpgradableWideRTSLayerPaintable", "paint", (void*) UpgradableWideRTSLayerPaintable_paint);
    java_register_method("UpgradableWideRTSLayerPaintable", "setCost", (void*) UpgradableWideRTSLayerPaintable_setCost);
    java_register_method("UpgradableWideRTSLayerPaintable", "getCost", (void*) UpgradableWideRTSLayerPaintable_getCost);
}

static void UpgradableWideRTSLayerPaintable_initFields(UpgradableWideRTSLayerPaintable* this) {
    this->cost = StringUtil_getInstance()->EMPTY_STRING;
}


void UpgradableWideRTSLayerPaintable_init(UpgradableWideRTSLayerPaintable* this, UpgradableRTSLayerHudPaintable* upgradableRTSLayerHudPaintable) {
    UpgradableWideRTSLayerPaintable_register();
        RTSLayerCompositePaintable_init(&this->base, upgradableRTSLayerHudPaintable);
        UpgradableWideRTSLayerPaintable_initFields(this);
}

UpgradableWideRTSLayerPaintable* UpgradableWideRTSLayerPaintable_new(UpgradableRTSLayerHudPaintable* upgradableRTSLayerHudPaintable) {
    UpgradableWideRTSLayerPaintable* this = java_object_alloc(sizeof(UpgradableWideRTSLayerPaintable), "UpgradableWideRTSLayerPaintable");
    UpgradableWideRTSLayerPaintable_init(this, upgradableRTSLayerHudPaintable);
    return this;
}


void UpgradableWideRTSLayerPaintable_update(UpgradableWideRTSLayerPaintable* this, RTSLayer* rtsLayer) {
        RTSLayerCompositePaintable_update((&this->base), rtsLayer);
        UpgradableWideRTSLayerPaintable_setCost(this, java_string_of(StringMaker_append(StringMaker_append(StringMaker_append(StringMaker_new(), RTSLayerCompositePaintable_getUpgradeCost((void*) this)), CommonSeps_getInstance()->SPACE), RTSLayerCompositePaintable_getDownGradeCost((void*) this))));
}


void UpgradableWideRTSLayerPaintable_paint(UpgradableWideRTSLayerPaintable* this, Graphics* graphics) {
        Graphics_drawString(graphics, UpgradableWideRTSLayerPaintable_getCost(this), this->base.upgradableRTSLayerHudPaintable->base.textX, this->base.upgradableRTSLayerHudPaintable->costY, 0);
}


void UpgradableWideRTSLayerPaintable_setCost(UpgradableWideRTSLayerPaintable* this, const char* cost) {
        this->cost = cost;
}


const char* UpgradableWideRTSLayerPaintable_getCost(UpgradableWideRTSLayerPaintable* this) {
        return this->cost;
}

