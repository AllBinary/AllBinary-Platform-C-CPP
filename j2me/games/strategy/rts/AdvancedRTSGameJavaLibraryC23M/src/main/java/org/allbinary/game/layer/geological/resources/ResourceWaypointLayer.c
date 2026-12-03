// Generated Code Do Not Modify
#include "org/allbinary/game/layer/geological/resources/ResourceWaypointLayer.h"
#include "org/allbinary/game/layer/SelectionHudPaintable.h"
#include "org/allbinary/animation/AnimationInterfaceFactoryInterface.h"
#include "org/allbinary/animation/ProceduralAnimationInterfaceFactoryInterface.h"
#include "org/allbinary/game/identification/Group.h"
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#include "org/allbinary/graphics/Rectangle.h"
#include "org/allbinary/game/multiplayer/layer/RemoteInfo.h"
#if __has_include("org/allbinary/game/layer/geological/resources/GeologicalResourceInfoHudPaintableSingleton.h")
#include "org/allbinary/game/layer/geological/resources/GeologicalResourceInfoHudPaintableSingleton.h"
#endif
#if __has_include("org/allbinary/game/layer/geological/resources/GeologicalResourceInfoHudPaintable.h")
#include "org/allbinary/game/layer/geological/resources/GeologicalResourceInfoHudPaintable.h"
#endif






void ResourceWaypointLayer_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void ResourceWaypointLayer_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("ResourceWaypointLayer", "WaypointLayer");
    java_register_method("ResourceWaypointLayer", "createHudPaintable", (void*) ResourceWaypointLayer_createHudPaintable);
    java_register_method("ResourceWaypointLayer", "getHudPaintable", (void*) ResourceWaypointLayer_getHudPaintable);
}


void ResourceWaypointLayer_init(ResourceWaypointLayer* this, RemoteInfo* remoteInfo, PathFindingLayerInterface* parentLayer, Group** groupInterface, const char* rootName, const char* name, AnimationInterfaceFactoryInterface* animationInterfaceFactoryInterface, ProceduralAnimationInterfaceFactoryInterface* proceduralAnimationInterfaceFactoryInterface, Rectangle* rectangle, int32_t x, int32_t y) {
    ResourceWaypointLayer_register();
        WaypointLayer_init(&this->base, remoteInfo, parentLayer, groupInterface, rootName, name, animationInterfaceFactoryInterface, proceduralAnimationInterfaceFactoryInterface, rectangle, x, y);
}

ResourceWaypointLayer* ResourceWaypointLayer_new(RemoteInfo* remoteInfo, PathFindingLayerInterface* parentLayer, Group** groupInterface, const char* rootName, const char* name, AnimationInterfaceFactoryInterface* animationInterfaceFactoryInterface, ProceduralAnimationInterfaceFactoryInterface* proceduralAnimationInterfaceFactoryInterface, Rectangle* rectangle, int32_t x, int32_t y) {
    ResourceWaypointLayer* this = java_object_alloc(sizeof(ResourceWaypointLayer), "ResourceWaypointLayer");
    ResourceWaypointLayer_init(this, remoteInfo, parentLayer, groupInterface, rootName, name, animationInterfaceFactoryInterface, proceduralAnimationInterfaceFactoryInterface, rectangle, x, y);
    return this;
}


SelectionHudPaintable* ResourceWaypointLayer_createHudPaintable(ResourceWaypointLayer* this) {
        GeologicalResourceInfoHudPaintable* rtsLayerHudPaintable = GeologicalResourceInfoHudPaintableSingleton_getInstance();
        SelectionHudPaintable_setBasicColorP(rtsLayerHudPaintable, AllBinaryGameLayerManager_getForegroundBasicColor(this->base.base.base.base.base.allBinaryGameLayerManagerP));
        WaypointInfoHudPaintable_setRtsLayer(rtsLayerHudPaintable, this);
        return rtsLayerHudPaintable;
}


SelectionHudPaintable* ResourceWaypointLayer_getHudPaintable(ResourceWaypointLayer* this) {
        GeologicalResourceInfoHudPaintable* rtsLayerHudPaintable = GeologicalResourceInfoHudPaintableSingleton_getInstance();
        return rtsLayerHudPaintable;
}

