// Generated Code Do Not Modify
#include "org/allbinary/game/layer/RTSLayerHudPaintable.h"
#include "javax/microedition/lcdui/Font.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "org/allbinary/logic/string/StringUtil.h"
#include "org/allbinary/AndroidUtil.h"
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h"
#include "org/allbinary/game/part/weapon/BasicWeaponPart.h"
#if __has_include("org/allbinary/game/layer/SelectionHudPaintable.h")
#include "org/allbinary/game/layer/SelectionHudPaintable.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSLayer.h")
#include "org/allbinary/game/layer/RTSLayer.h"
#endif
#if __has_include("org/allbinary/logic/string/StringUtil.h")
#include "org/allbinary/logic/string/StringUtil.h"
#endif
#if __has_include("org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h")
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h")
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/WeaponProperties.h")
#include "org/allbinary/game/layer/WeaponProperties.h"
#endif
#if __has_include("javax/microedition/lcdui/WeaponProperties.h")
#include "javax/microedition/lcdui/WeaponProperties.h"
#endif
#if __has_include("javax/microedition/lcdui/WeaponProperties.h")
#include "javax/microedition/lcdui/WeaponProperties.h"
#endif
#if __has_include("org/allbinary/logic/string/WeaponProperties.h")
#include "org/allbinary/logic/string/WeaponProperties.h"
#endif
#if __has_include("org/allbinary/WeaponProperties.h")
#include "org/allbinary/WeaponProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/special/WeaponProperties.h")
#include "org/allbinary/game/layer/special/WeaponProperties.h"
#endif
#if __has_include("org/allbinary/game/part/weapon/WeaponProperties.h")
#include "org/allbinary/game/part/weapon/WeaponProperties.h"
#endif
#if __has_include("org/allbinary/graphics/font/WeaponProperties.h")
#include "org/allbinary/graphics/font/WeaponProperties.h"
#endif
#if __has_include("org/allbinary/game/combat/weapon/WeaponProperties.h")
#include "org/allbinary/game/combat/weapon/WeaponProperties.h"
#endif


static RTSLayerHudPaintable* RTSLayerHudPaintable_instance;







static CollidableDestroyableDamageableLayer* RTSLayerHudPaintable_getRtsLayer(RTSLayerHudPaintable* this);

void RTSLayerHudPaintable_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    RTSLayerHudPaintable_instance = RTSLayerHudPaintable_new();
}

void RTSLayerHudPaintable_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RTSLayerHudPaintable", "SelectionHudPaintable");
    java_register_method("RTSLayerHudPaintable", "<new>", (void*) RTSLayerHudPaintable_new);
    java_register_method("RTSLayerHudPaintable", "updateMeasurement", (void*) RTSLayerHudPaintable_updateMeasurement);
    java_register_method("RTSLayerHudPaintable", "updateSelectionInfo", (void*) RTSLayerHudPaintable_updateSelectionInfo);
    java_register_method("RTSLayerHudPaintable", "paint", (void*) RTSLayerHudPaintable_paint);
    java_register_method("RTSLayerHudPaintable", "setRtsLayer", (void*) RTSLayerHudPaintable_setRtsLayer);
    java_register_method("RTSLayerHudPaintable", "getRtsLayer", (void*) RTSLayerHudPaintable_getRtsLayer);
}

static void RTSLayerHudPaintable_initFields(RTSLayerHudPaintable* this) {
    this->weaponProperties = StringUtil_getArrayInstance(StringUtil_getInstance());
    this->rtsLayer = CollidableDestroyableDamageableLayer_getNullInstance();
    this->costY = 0;
    this->costY1 = 0;
    this->fontHeight = 0;
}


RTSLayerHudPaintable* RTSLayerHudPaintable_getInstance(void) {
        return (RTSLayerHudPaintable_staticInit(), RTSLayerHudPaintable_instance);
}


void RTSLayerHudPaintable_init(RTSLayerHudPaintable* this) {
    RTSLayerHudPaintable_register();
    SelectionHudPaintable_init(&this->base);
    RTSLayerHudPaintable_initFields(this);
}

RTSLayerHudPaintable* RTSLayerHudPaintable_new(void) {
    RTSLayerHudPaintable* this = java_object_alloc(sizeof(RTSLayerHudPaintable), "RTSLayerHudPaintable");
    RTSLayerHudPaintable_init(this);
    return this;
}


void RTSLayerHudPaintable_updateMeasurement(RTSLayerHudPaintable* this, Graphics* graphics) {
        SelectionHudPaintable_updateMeasurement((&this->base), graphics);
        Font* font = Graphics_getFont(graphics);
        this->fontHeight = Font_getHeight(font);
        this->costY1 = (this->base.y + ((java_array_length(this->weaponProperties) + 1) * this->fontHeight));
        if (!AndroidUtil_isAndroid()) {
            this->costY = this->costY1;
        } else {
            this->costY = (this->base.y + ((java_array_length(this->weaponProperties) + 2) * this->fontHeight));
        }
}


void RTSLayerHudPaintable_updateSelectionInfo(RTSLayerHudPaintable* this) {
        SelectionHudPaintable_setName((void*) this, AllBinaryLayer_getName(RTSLayerHudPaintable_getRtsLayer(this)));
        BasicWeaponPart* partInterface = ((BasicWeaponPart*) CollidableDestroyableDamageableLayer_getPartInterfaceArray(RTSLayerHudPaintable_getRtsLayer(this))[0]);
        this->weaponProperties = WeaponProperties_toStringArray(BasicWeaponPart_getWeaponProperties(partInterface));
        this->base.myFontProcessor = this->base.updateMyFontProcessor;
}


void RTSLayerHudPaintable_paint(RTSLayerHudPaintable* this, Graphics* graphics) {
        SelectionHudPaintable_paint((&this->base), graphics);
        int32_t size = java_array_length(this->weaponProperties);
        for (int32_t index = 0; index < size; index++) {
            Graphics_drawString(graphics, this->weaponProperties[index], this->base.textX, this->base.y + ((index + 1) * this->fontHeight), 0);
        }
}


void RTSLayerHudPaintable_setRtsLayer(RTSLayerHudPaintable* this, RTSLayer* rtsLayer) {
        this->rtsLayer = rtsLayer;
}


static CollidableDestroyableDamageableLayer* RTSLayerHudPaintable_getRtsLayer(RTSLayerHudPaintable* this) {
        return this->rtsLayer;
}

