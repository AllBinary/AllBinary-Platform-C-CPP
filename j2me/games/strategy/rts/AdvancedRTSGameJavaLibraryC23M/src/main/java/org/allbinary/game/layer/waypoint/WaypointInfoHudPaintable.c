// Generated Code Do Not Modify
#include "org/allbinary/game/layer/waypoint/WaypointInfoHudPaintable.h"
#include "javax/microedition/lcdui/Font.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "org/allbinary/game/layer/NullPathFindingLayer.h"
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#include "org/allbinary/game/layer/RTSLayer.h"
#include "org/allbinary/graphics/draw/KeyValueDrawString.h"
#if __has_include("org/allbinary/game/layer/PathFindingLayerInterface.h")
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/Animation.h")
#include "org/allbinary/game/layer/waypoint/Animation.h"
#endif
#if __has_include("javax/microedition/lcdui/Animation.h")
#include "javax/microedition/lcdui/Animation.h"
#endif
#if __has_include("javax/microedition/lcdui/Animation.h")
#include "javax/microedition/lcdui/Animation.h"
#endif
#if __has_include("org/allbinary/game/layer/Animation.h")
#include "org/allbinary/game/layer/Animation.h"
#endif
#if __has_include("org/allbinary/game/layer/Animation.h")
#include "org/allbinary/game/layer/Animation.h"
#endif
#if __has_include("org/allbinary/game/layer/Animation.h")
#include "org/allbinary/game/layer/Animation.h"
#endif
#if __has_include("org/allbinary/game/layer/Animation.h")
#include "org/allbinary/game/layer/Animation.h"
#endif
#if __has_include("org/allbinary/graphics/draw/Animation.h")
#include "org/allbinary/graphics/draw/Animation.h"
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









void WaypointInfoHudPaintable_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void WaypointInfoHudPaintable_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("WaypointInfoHudPaintable", "SelectionHudPaintable");
    java_register_method("WaypointInfoHudPaintable", "<new>", (void*) WaypointInfoHudPaintable_new);
    java_register_method("WaypointInfoHudPaintable", "updateMeasurement", (void*) WaypointInfoHudPaintable_updateMeasurement);
    java_register_method("WaypointInfoHudPaintable", "updateSelectionInfo", (void*) WaypointInfoHudPaintable_updateSelectionInfo);
    java_register_method("WaypointInfoHudPaintable", "setRtsLayer", (void*) WaypointInfoHudPaintable_setRtsLayer);
    java_register_method("WaypointInfoHudPaintable", "getRtsLayer", (void*) WaypointInfoHudPaintable_getRtsLayer);
    java_register_method("WaypointInfoHudPaintable", "paint", (void*) WaypointInfoHudPaintable_paint);
}

static void WaypointInfoHudPaintable_initFields(WaypointInfoHudPaintable* this) {
    
    this->rtsLayerP = (NullPathFindingLayer_staticInit(), NullPathFindingLayer_NULL_PATH_FINDING_LAYER);
    this->textLine2Y = 0;
}


void WaypointInfoHudPaintable_init(WaypointInfoHudPaintable* this) {
    WaypointInfoHudPaintable_register();
    SelectionHudPaintable_init(&this->base);
    WaypointInfoHudPaintable_initFields(this);
        this->keyvalueDrawString = KeyValueDrawString_new("Owner: ", this->base.textX);
}

WaypointInfoHudPaintable* WaypointInfoHudPaintable_new(void) {
    WaypointInfoHudPaintable* this = java_object_alloc(sizeof(WaypointInfoHudPaintable), "WaypointInfoHudPaintable");
    WaypointInfoHudPaintable_init(this);
    return this;
}


void WaypointInfoHudPaintable_updateMeasurement(WaypointInfoHudPaintable* this, Graphics* graphics) {
        SelectionHudPaintable_updateMeasurement((&this->base), graphics);
        Font* font = Graphics_getFont(graphics);
        this->textLine2Y = (this->base.y + Font_getHeight(font));
}


void WaypointInfoHudPaintable_updateSelectionInfo(WaypointInfoHudPaintable* this) {
        RTSLayer* rtsLayer = ((RTSLayer*) this->rtsLayerP);
        SelectionHudPaintable_setName((void*) this, MultiPlayerGameLayer_getName(rtsLayer));
        SelectionHudPaintable_setAnimationInterface((void*) this, RTSLayer_getVerticleBuildAnimationInterface(rtsLayer));
        KeyValueDrawString_update(this->keyvalueDrawString, PathFindingLayerInterface_getName(RTSLayer_getParentLayer(rtsLayer)));
}


void WaypointInfoHudPaintable_setRtsLayer(WaypointInfoHudPaintable* this, RTSLayer* rtsLayer) {
        this->rtsLayerP = rtsLayer;
}


PathFindingLayerInterface* WaypointInfoHudPaintable_getRtsLayer(WaypointInfoHudPaintable* this) {
        return this->rtsLayerP;
}


void WaypointInfoHudPaintable_paint(WaypointInfoHudPaintable* this, Graphics* graphics) {
        SelectionHudPaintable_paint((&this->base), graphics);
        KeyValueDrawString_paint(this->keyvalueDrawString, graphics, this->textLine2Y);
        Animation_paintXY(SelectionHudPaintable_getAnimationInterface((void*) this), graphics, this->base.imageX, this->base.y);
}

