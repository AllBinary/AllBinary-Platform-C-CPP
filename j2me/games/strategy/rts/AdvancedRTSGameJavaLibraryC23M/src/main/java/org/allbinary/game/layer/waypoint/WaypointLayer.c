// Generated Code Do Not Modify
#include "org/allbinary/game/layer/waypoint/WaypointLayer.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "org/allbinary/animation/AnimationInterfaceFactoryInterface.h"
#include "org/allbinary/animation/ProceduralAnimationInterfaceFactoryInterface.h"
#include "org/allbinary/game/health/Health.h"
#include "org/allbinary/game/identification/Group.h"
#include "org/allbinary/game/input/form/NullRTSFormInputFactory.h"
#include "org/allbinary/game/layer/AdvancedRTSProperties.h"
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#include "org/allbinary/game/view/TileLayerPositionIntoViewPosition.h"
#include "org/allbinary/graphics/Rectangle.h"
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#include "org/allbinary/game/multiplayer/layer/RemoteInfo.h"
#include "org/allbinary/media/audio/AttackSound.h"
#if __has_include("org/allbinary/game/layer/waypoint/CollidableWaypointBehavior.h")
#include "org/allbinary/game/layer/waypoint/CollidableWaypointBehavior.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/Waypoint.h")
#include "org/allbinary/game/layer/waypoint/Waypoint.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointCellPositionHistory.h")
#include "org/allbinary/game/layer/waypoint/WaypointCellPositionHistory.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/waypoint/WaypointBehaviorBase.h"
#endif
#if __has_include("javax/microedition/lcdui/WaypointBehaviorBase.h")
#include "javax/microedition/lcdui/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/animation/WaypointBehaviorBase.h")
#include "org/allbinary/animation/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/animation/WaypointBehaviorBase.h")
#include "org/allbinary/animation/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/health/WaypointBehaviorBase.h")
#include "org/allbinary/game/health/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/identification/WaypointBehaviorBase.h")
#include "org/allbinary/game/identification/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/input/form/WaypointBehaviorBase.h")
#include "org/allbinary/game/input/form/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/view/WaypointBehaviorBase.h")
#include "org/allbinary/game/view/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/graphics/WaypointBehaviorBase.h")
#include "org/allbinary/graphics/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/layer/WaypointBehaviorBase.h")
#include "org/allbinary/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/multiplayer/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/multiplayer/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/media/audio/WaypointBehaviorBase.h")
#include "org/allbinary/media/audio/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif













void WaypointLayer_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void WaypointLayer_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("WaypointLayer", "AdvancedRTSGameLayer");
    java_register_method("WaypointLayer", "construct", (void*) WaypointLayer_construct);
    java_register_method("WaypointLayer", "paint", (void*) WaypointLayer_paint);
    java_register_method("WaypointLayer", "processTick", (void*) WaypointLayer_processTick);
    java_register_method("WaypointLayer", "damage", (void*) WaypointLayer_damage);
    java_register_method("WaypointLayer", "getDamage", (void*) WaypointLayer_getDamage);
    java_register_method("WaypointLayer", "setDestroyed", (void*) WaypointLayer_setDestroyed);
    java_register_method("WaypointLayer", "getType", (void*) WaypointLayer_getType);
    java_register_method("WaypointLayer", "isSelfUpgradeable", (void*) WaypointLayer_isSelfUpgradeable);
}


void WaypointLayer_init(WaypointLayer* this, RemoteInfo* remoteInfo, PathFindingLayerInterface* parentLayer, Group** groupInterface, const char* rootName, const char* name, AnimationInterfaceFactoryInterface* animationInterfaceFactoryInterface, ProceduralAnimationInterfaceFactoryInterface* proceduralAnimationInterfaceFactoryInterface, Rectangle* rectangle, int32_t x, int32_t y) {
    WaypointLayer_register();
        AdvancedRTSGameLayer_init(&this->base, remoteInfo, parentLayer, AdvancedRTSProperties_createProperties(), groupInterface, rootName, name, Health_new(1000), NullRTSFormInputFactory_getInstance(), animationInterfaceFactoryInterface, animationInterfaceFactoryInterface, animationInterfaceFactoryInterface, animationInterfaceFactoryInterface, animationInterfaceFactoryInterface, proceduralAnimationInterfaceFactoryInterface, rectangle, x, y, TileLayerPositionIntoViewPosition_new());
        CollidableCompositeLayer_setCollidableInferface((void*) this, CollidableWaypointBehavior_new(true));
        WaypointBehaviorBase_setWaypoint(AdvancedRTSGameLayer_getWaypointBehavior((void*) this), Waypoint_new(this, AttackSound_getInstance()));
        RTSLayer_setAnimationInterface((void*) this, this->base.base.indexedButShouldBeRotationAnimationInterface);
}

WaypointLayer* WaypointLayer_new(RemoteInfo* remoteInfo, PathFindingLayerInterface* parentLayer, Group** groupInterface, const char* rootName, const char* name, AnimationInterfaceFactoryInterface* animationInterfaceFactoryInterface, ProceduralAnimationInterfaceFactoryInterface* proceduralAnimationInterfaceFactoryInterface, Rectangle* rectangle, int32_t x, int32_t y) {
    WaypointLayer* this = java_object_alloc(sizeof(WaypointLayer), "WaypointLayer");
    WaypointLayer_init(this, remoteInfo, parentLayer, groupInterface, rootName, name, animationInterfaceFactoryInterface, proceduralAnimationInterfaceFactoryInterface, rectangle, x, y);
    return this;
}


void WaypointLayer_construct(WaypointLayer* this, RTSPlayerLayerInterface* rtsPlayerLayerInterface) {
        this->base.base.percentCompleteP = 100;
        AdvancedRTSGameLayer_initVisibility((void*) this, rtsPlayerLayerInterface);
}


void WaypointLayer_paint(WaypointLayer* this, Graphics* graphics) {
        if (AllBinaryLayer_isVisible((void*) this)) {
            RTSLayer_paint((void*) (&this->base), graphics);
        }
}


void WaypointLayer_processTick(WaypointLayer* this, AllBinaryLayerManager* allBinaryLayerManager) {
        JAVA_TRY {
            Animation_nextFrame(this->base.base.indexedButShouldBeRotationAnimationInterface);
        } JAVA_CATCH(Exception, e) {
            JAVA_CALL(this->base.base.base.base.base.base.base.base.logUtil, put, this->base.base.base.base.base.base.commonStrings->EXCEPTION, this, "processTick", e);
        } JAVA_END_TRY;
}


void WaypointLayer_damage(WaypointLayer* this, int32_t damage, int32_t damageType) {
}


// throws Exception
int32_t WaypointLayer_getDamage(WaypointLayer* this, int32_t damageType) {
        return 0;
}


// throws Exception
void WaypointLayer_setDestroyed(WaypointLayer* this, bool destroyed) {
        AdvancedRTSGameLayer_setDestroyed((&this->base), destroyed);
        if (RTSLayer_isDestroyed((void*) this)) {
            WaypointCellPositionHistory_removeLayer(WaypointCellPositionHistory_getInstance(), this);
        }
}


int32_t WaypointLayer_getType(WaypointLayer* this) {
        return WaypointLayer_getStaticType();
}


int32_t WaypointLayer_getStaticType(void) {
        return 4;
}


bool WaypointLayer_isSelfUpgradeable(WaypointLayer* this) {
        return false;
}

