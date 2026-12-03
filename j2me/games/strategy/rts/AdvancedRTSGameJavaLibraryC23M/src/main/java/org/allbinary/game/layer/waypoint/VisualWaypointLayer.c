// Generated Code Do Not Modify
#include "org/allbinary/game/layer/waypoint/VisualWaypointLayer.h"
#include "org/allbinary/game/layer/SelectionHudPaintable.h"
#include "org/allbinary/animation/AnimationInterfaceFactoryInterface.h"
#include "org/allbinary/animation/ProceduralAnimationInterfaceFactoryInterface.h"
#include "org/allbinary/game/identification/Group.h"
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#include "org/allbinary/graphics/Rectangle.h"
#include "org/allbinary/game/multiplayer/layer/RemoteInfo.h"
#if __has_include("org/allbinary/game/layer/waypoint/WaypointLayer.h")
#include "org/allbinary/game/layer/waypoint/WaypointLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointInfoHudPaintableSingleton.h")
#include "org/allbinary/game/layer/waypoint/WaypointInfoHudPaintableSingleton.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointInfoHudPaintable.h")
#include "org/allbinary/game/layer/waypoint/WaypointInfoHudPaintable.h"
#endif






void VisualWaypointLayer_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void VisualWaypointLayer_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("VisualWaypointLayer", "WaypointLayer");
    java_register_method("VisualWaypointLayer", "createHudPaintable", (void*) VisualWaypointLayer_createHudPaintable);
    java_register_method("VisualWaypointLayer", "getHudPaintable", (void*) VisualWaypointLayer_getHudPaintable);
}


void VisualWaypointLayer_init(VisualWaypointLayer* this, RemoteInfo* remoteInfo, PathFindingLayerInterface* parentLayer, Group** groupInterface, const char* rootName, const char* name, AnimationInterfaceFactoryInterface* animationInterfaceFactoryInterface, ProceduralAnimationInterfaceFactoryInterface* proceduralAnimationInterfaceFactoryInterface, Rectangle* rectangle, int32_t x, int32_t y) {
    VisualWaypointLayer_register();
        WaypointLayer_init(&this->base, remoteInfo, parentLayer, groupInterface, rootName, name, animationInterfaceFactoryInterface, proceduralAnimationInterfaceFactoryInterface, rectangle, x, y);
}

VisualWaypointLayer* VisualWaypointLayer_new(RemoteInfo* remoteInfo, PathFindingLayerInterface* parentLayer, Group** groupInterface, const char* rootName, const char* name, AnimationInterfaceFactoryInterface* animationInterfaceFactoryInterface, ProceduralAnimationInterfaceFactoryInterface* proceduralAnimationInterfaceFactoryInterface, Rectangle* rectangle, int32_t x, int32_t y) {
    VisualWaypointLayer* this = java_object_alloc(sizeof(VisualWaypointLayer), "VisualWaypointLayer");
    VisualWaypointLayer_init(this, remoteInfo, parentLayer, groupInterface, rootName, name, animationInterfaceFactoryInterface, proceduralAnimationInterfaceFactoryInterface, rectangle, x, y);
    return this;
}


SelectionHudPaintable* VisualWaypointLayer_createHudPaintable(VisualWaypointLayer* this) {
        WaypointInfoHudPaintable* rtsLayerHudPaintable = WaypointInfoHudPaintableSingleton_getInstance();
        SelectionHudPaintable_setBasicColorP(rtsLayerHudPaintable, AllBinaryGameLayerManager_getForegroundBasicColor(this->base.base.base.base.base.allBinaryGameLayerManagerP));
        WaypointInfoHudPaintable_setRtsLayer(rtsLayerHudPaintable, this);
        return rtsLayerHudPaintable;
}


SelectionHudPaintable* VisualWaypointLayer_getHudPaintable(VisualWaypointLayer* this) {
        WaypointInfoHudPaintable* rtsLayerHudPaintable = WaypointInfoHudPaintableSingleton_getInstance();
        return rtsLayerHudPaintable;
}

