// Generated Code Do Not Modify
#include "org/allbinary/game/layer/AdvancedRTSGameLayer.h"
#include "javax/microedition/lcdui/Canvas.h"
#include "org/allbinary/animation/AnimationInterfaceFactoryInterface.h"
#include "org/allbinary/animation/NullAnimationFactory.h"
#include "org/allbinary/animation/NullIndexedAnimationFactory.h"
#include "org/allbinary/animation/ProceduralAnimationInterfaceFactoryInterface.h"
#include "org/allbinary/animation/transition/shake/ShakeAnimationListener.h"
#include "org/allbinary/direction/Direction.h"
#include "org/allbinary/direction/DirectionFactory.h"
#include "org/allbinary/game/GameTypeFactory.h"
#include "org/allbinary/game/combat/destroy/event/DestroyedEvent.h"
#include "org/allbinary/game/combat/destroy/event/DestroyedEventHandler.h"
#include "org/allbinary/game/health/Health.h"
#include "org/allbinary/game/identification/Group.h"
#include "org/allbinary/game/identification/GroupFactory.h"
#include "org/allbinary/game/input/event/GameKeyEventFactory.h"
#include "org/allbinary/game/input/form/NullRTSFormInputFactory.h"
#include "org/allbinary/game/input/form/RTSFormInput.h"
#include "org/allbinary/game/layer/building/event/BuildingEventHandler.h"
#include "org/allbinary/game/layer/waypoint/Waypoint2LogHelper.h"
#include "org/allbinary/game/layer/waypoint/Waypoint2SelectedLogHelper.h"
#include "org/allbinary/game/layer/waypoint/WaypointBase.h"
#include "org/allbinary/game/layer/waypoint/WaypointLogHelper.h"
#include "org/allbinary/game/layer/waypoint/WaypointRunnableLogHelper.h"
#include "org/allbinary/game/layer/waypoint/WaypointRunnableSelectedLogHelper.h"
#include "org/allbinary/game/layer/waypoint/WaypointSelectedLogHelper.h"
#include "org/allbinary/game/multiplayer/layer/RemoteInfo.h"
#include "org/allbinary/game/tick/NullTickable.h"
#include "org/allbinary/game/tick/TickableInterface.h"
#include "org/allbinary/game/view/TileLayerPositionIntoViewPosition.h"
#include "org/allbinary/graphics/Rectangle.h"
#include "org/allbinary/graphics/RectangleFactory.h"
#include "org/allbinary/layer/AllBinaryLayer.h"
#include "org/allbinary/logic/string/StringUtil.h"
#include "org/allbinary/math/AngleInfo.h"
#include "org/allbinary/math/FrameUtil.h"
#include "org/allbinary/media/AllBinaryVibrationME.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCompositeInterface.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapDirectionUtil.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/view/ViewPositionBase.h"
#if __has_include("org/allbinary/game/layer/RTSLayer.h")
#include "org/allbinary/game/layer/RTSLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/NullPathFindingLayer.h")
#include "org/allbinary/game/layer/NullPathFindingLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/AdvancedRTSProperties.h")
#include "org/allbinary/game/layer/AdvancedRTSProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/PathFindingLayerInterface.h")
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/AdvancedRTSPlayerLayerInterface.h")
#include "org/allbinary/game/layer/AdvancedRTSPlayerLayerInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSPlayerLayerInterface.h")
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSLayerUtil.h")
#include "org/allbinary/game/layer/RTSLayerUtil.h"
#endif
#if __has_include("org/allbinary/game/identification/GroupFactory.h")
#include "org/allbinary/game/identification/GroupFactory.h"
#endif
#if __has_include("org/allbinary/logic/string/StringUtil.h")
#include "org/allbinary/logic/string/StringUtil.h"
#endif
#if __has_include("org/allbinary/logic/string/StringUtil.h")
#include "org/allbinary/logic/string/StringUtil.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointBase.h")
#include "org/allbinary/game/layer/waypoint/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/GameTypeFactory.h")
#include "org/allbinary/game/GameTypeFactory.h"
#endif
#if __has_include("org/allbinary/game/layer/building/event/BuildingEventHandler.h")
#include "org/allbinary/game/layer/building/event/BuildingEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/building/event/BuildingEventHandler.h")
#include "org/allbinary/game/layer/building/event/BuildingEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/building/event/BuildingEventHandler.h")
#include "org/allbinary/game/layer/building/event/BuildingEventHandler.h"
#endif
#if __has_include("org/allbinary/game/combat/destroy/event/DestroyedEventHandler.h")
#include "org/allbinary/game/combat/destroy/event/DestroyedEventHandler.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapDirectionUtil.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapDirectionUtil.h"
#endif
#if __has_include("org/allbinary/game/layer/RotationAnimation.h")
#include "org/allbinary/game/layer/RotationAnimation.h"
#endif
#if __has_include("javax/microedition/lcdui/RotationAnimation.h")
#include "javax/microedition/lcdui/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/animation/RotationAnimation.h")
#include "org/allbinary/animation/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/animation/RotationAnimation.h")
#include "org/allbinary/animation/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/animation/RotationAnimation.h")
#include "org/allbinary/animation/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/animation/RotationAnimation.h")
#include "org/allbinary/animation/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/animation/transition/shake/RotationAnimation.h")
#include "org/allbinary/animation/transition/shake/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/direction/RotationAnimation.h")
#include "org/allbinary/direction/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/direction/RotationAnimation.h")
#include "org/allbinary/direction/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/RotationAnimation.h")
#include "org/allbinary/game/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/combat/destroy/event/RotationAnimation.h")
#include "org/allbinary/game/combat/destroy/event/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/combat/destroy/event/RotationAnimation.h")
#include "org/allbinary/game/combat/destroy/event/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/combat/destroy/event/RotationAnimation.h")
#include "org/allbinary/game/combat/destroy/event/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/health/RotationAnimation.h")
#include "org/allbinary/game/health/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/identification/RotationAnimation.h")
#include "org/allbinary/game/identification/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/identification/RotationAnimation.h")
#include "org/allbinary/game/identification/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/input/event/RotationAnimation.h")
#include "org/allbinary/game/input/event/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/input/form/RotationAnimation.h")
#include "org/allbinary/game/input/form/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/input/form/RotationAnimation.h")
#include "org/allbinary/game/input/form/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/layer/building/event/RotationAnimation.h")
#include "org/allbinary/game/layer/building/event/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/RotationAnimation.h")
#include "org/allbinary/game/layer/waypoint/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/RotationAnimation.h")
#include "org/allbinary/game/layer/waypoint/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/RotationAnimation.h")
#include "org/allbinary/game/layer/waypoint/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/RotationAnimation.h")
#include "org/allbinary/game/layer/waypoint/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/RotationAnimation.h")
#include "org/allbinary/game/layer/waypoint/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/RotationAnimation.h")
#include "org/allbinary/game/layer/waypoint/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/RotationAnimation.h")
#include "org/allbinary/game/layer/waypoint/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/multiplayer/layer/RotationAnimation.h")
#include "org/allbinary/game/multiplayer/layer/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/tick/RotationAnimation.h")
#include "org/allbinary/game/tick/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/tick/RotationAnimation.h")
#include "org/allbinary/game/tick/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/game/view/RotationAnimation.h")
#include "org/allbinary/game/view/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/graphics/RotationAnimation.h")
#include "org/allbinary/graphics/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/graphics/RotationAnimation.h")
#include "org/allbinary/graphics/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/layer/RotationAnimation.h")
#include "org/allbinary/layer/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/logic/string/RotationAnimation.h")
#include "org/allbinary/logic/string/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/math/RotationAnimation.h")
#include "org/allbinary/math/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/math/RotationAnimation.h")
#include "org/allbinary/math/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/media/RotationAnimation.h")
#include "org/allbinary/media/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/RotationAnimation.h")
#include "org/allbinary/media/graphics/geography/map/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/RotationAnimation.h")
#include "org/allbinary/media/graphics/geography/map/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/RotationAnimation.h")
#include "org/allbinary/media/graphics/geography/map/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/RotationAnimation.h")
#include "org/allbinary/media/graphics/geography/map/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/util/RotationAnimation.h")
#include "org/allbinary/util/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/view/RotationAnimation.h")
#include "org/allbinary/view/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/animation/RotationAnimation.h")
#include "org/allbinary/animation/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/math/FrameUtil.h")
#include "org/allbinary/math/FrameUtil.h"
#endif
#if __has_include("org/allbinary/direction/DirectionFactory.h")
#include "org/allbinary/direction/DirectionFactory.h"
#endif
#if __has_include("org/allbinary/direction/DirectionFactory.h")
#include "org/allbinary/direction/DirectionFactory.h"
#endif
#if __has_include("org/allbinary/direction/DirectionFactory.h")
#include "org/allbinary/direction/DirectionFactory.h"
#endif
#if __has_include("org/allbinary/direction/DirectionFactory.h")
#include "org/allbinary/direction/DirectionFactory.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/game/combat/destroy/event/DestroyedEventHandler.h")
#include "org/allbinary/game/combat/destroy/event/DestroyedEventHandler.h"
#endif






















void AdvancedRTSGameLayer_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void AdvancedRTSGameLayer_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("AdvancedRTSGameLayer", "RTSLayer");
    java_register_method("AdvancedRTSGameLayer", "updateWaypointBehavior", (void*) AdvancedRTSGameLayer_updateWaypointBehavior);
    java_register_method("AdvancedRTSGameLayer", "initVisibility", (void*) AdvancedRTSGameLayer_initVisibility);
    java_register_method("AdvancedRTSGameLayer", "construct", (void*) AdvancedRTSGameLayer_construct);
    java_register_method("AdvancedRTSGameLayer", "setDestroyed", (void*) AdvancedRTSGameLayer_setDestroyed);
    java_register_method("AdvancedRTSGameLayer", "getParentLayer", (void*) AdvancedRTSGameLayer_getParentLayer);
    java_register_method("AdvancedRTSGameLayer", "setParentLayer", (void*) AdvancedRTSGameLayer_setParentLayer);
    java_register_method("AdvancedRTSGameLayer", "getWaypointBehavior", (void*) AdvancedRTSGameLayer_getWaypointBehavior);
    java_register_method("AdvancedRTSGameLayer", "setWaypointBehavior", (void*) AdvancedRTSGameLayer_setWaypointBehavior);
    java_register_method("AdvancedRTSGameLayer", "getWaypointLogHelper", (void*) AdvancedRTSGameLayer_getWaypointLogHelper);
    java_register_method("AdvancedRTSGameLayer", "getWaypoint2LogHelper", (void*) AdvancedRTSGameLayer_getWaypoint2LogHelper);
    java_register_method("AdvancedRTSGameLayer", "getWaypointRunnableLogHelper", (void*) AdvancedRTSGameLayer_getWaypointRunnableLogHelper);
    java_register_method("AdvancedRTSGameLayer", "shouldAddWaypointFromBuilding", (void*) AdvancedRTSGameLayer_shouldAddWaypointFromBuilding);
    java_register_method("AdvancedRTSGameLayer", "isWaypointListEmptyOrOnlyTargets", (void*) AdvancedRTSGameLayer_isWaypointListEmptyOrOnlyTargets);
    java_register_method("AdvancedRTSGameLayer", "buildingChase", (void*) AdvancedRTSGameLayer_buildingChase);
    java_register_method("AdvancedRTSGameLayer", "getSurroundingGeographicMapCellPositionList", (void*) AdvancedRTSGameLayer_getSurroundingGeographicMapCellPositionList);
    java_register_method("AdvancedRTSGameLayer", "setSelected", (void*) AdvancedRTSGameLayer_setSelected);
    java_register_method("AdvancedRTSGameLayer", "onDestroyed", (void*) AdvancedRTSGameLayer_onDestroyed);
}

static void AdvancedRTSGameLayer_initFields(AdvancedRTSGameLayer* this) {
    
    
    
    this->parentLayer = (NullPathFindingLayer_staticInit(), NullPathFindingLayer_NULL_PATH_FINDING_LAYER);
    this->waypointBehaviorBase = NullTickable_getInstance();
}


// throws Exception
AdvancedRTSGameLayer* AdvancedRTSGameLayer_createSimulated(void) {
        AnimationInterfaceFactoryInterface* nullAnimationInterfaceFactoryInterface = NullAnimationFactory_getFactoryInstance();
        AnimationInterfaceFactoryInterface* nullIndexedAnimationInterfaceFactoryInterface = NullIndexedAnimationFactory_getFactoryInstance();
        return AdvancedRTSGameLayer_new((RemoteInfo_staticInit(), RemoteInfo_REMOTE_INFO), (NullPathFindingLayer_staticInit(), NullPathFindingLayer_NULL_PATH_FINDING_LAYER), AdvancedRTSProperties_createPropertiesSimulated(), GroupFactory_getInstance()->NULL_GROUP_ARRAY, StringUtil_getInstance()->EMPTY_STRING, StringUtil_getInstance()->EMPTY_STRING, (Health_staticInit(), Health_NULL_HEALTH), NullRTSFormInputFactory_getInstance(), nullAnimationInterfaceFactoryInterface, nullIndexedAnimationInterfaceFactoryInterface, nullAnimationInterfaceFactoryInterface, nullAnimationInterfaceFactoryInterface, nullIndexedAnimationInterfaceFactoryInterface, NullIndexedAnimationFactory_getFactoryInstance(), (RectangleFactory_staticInit(), RectangleFactory_SINGLETON), 0, 0, TileLayerPositionIntoViewPosition_new());
}


void AdvancedRTSGameLayer_init(AdvancedRTSGameLayer* this, RemoteInfo* remoteInfo, PathFindingLayerInterface* parentLayer, AdvancedRTSProperties* advancedRTSProperties, Group** groupInterface, const char* rootName, const char* name, Health* healthInterface, RTSFormInput* rtsFormInput, AnimationInterfaceFactoryInterface* animationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* emptyAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* baseAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* buildAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* verticleBuildAnimationInterfaceFactoryInterface, ProceduralAnimationInterfaceFactoryInterface* proceduralAnimationInterfaceFactoryInterface, Rectangle* rectangle, int32_t x, int32_t y, ViewPositionBase* viewPosition) {
    AdvancedRTSGameLayer_register();
        RTSLayer_init(&this->base, remoteInfo, groupInterface, rootName, name, healthInterface, rtsFormInput, animationInterfaceFactoryInterface, emptyAnimationInterfaceFactoryInterface, baseAnimationInterfaceFactoryInterface, buildAnimationInterfaceFactoryInterface, verticleBuildAnimationInterfaceFactoryInterface, proceduralAnimationInterfaceFactoryInterface, rectangle, x, y, viewPosition);
        AdvancedRTSGameLayer_initFields(this);
        AllBinaryLayer_setVisible((void*) this, false);
        AdvancedRTSGameLayer_setWaypointBehavior(this, WaypointBehaviorBase_new());
        this->shakeListener = advancedRTSProperties->shakeListener;
        this->vibration = advancedRTSProperties->vibration;
        this->duration = advancedRTSProperties->duration;
        AdvancedRTSGameLayer_setParentLayer(this, parentLayer);
}

AdvancedRTSGameLayer* AdvancedRTSGameLayer_new(RemoteInfo* remoteInfo, PathFindingLayerInterface* parentLayer, AdvancedRTSProperties* advancedRTSProperties, Group** groupInterface, const char* rootName, const char* name, Health* healthInterface, RTSFormInput* rtsFormInput, AnimationInterfaceFactoryInterface* animationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* emptyAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* baseAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* buildAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* verticleBuildAnimationInterfaceFactoryInterface, ProceduralAnimationInterfaceFactoryInterface* proceduralAnimationInterfaceFactoryInterface, Rectangle* rectangle, int32_t x, int32_t y, ViewPositionBase* viewPosition) {
    AdvancedRTSGameLayer* this = java_object_alloc(sizeof(AdvancedRTSGameLayer), "AdvancedRTSGameLayer");
    AdvancedRTSGameLayer_init(this, remoteInfo, parentLayer, advancedRTSProperties, groupInterface, rootName, name, healthInterface, rtsFormInput, animationInterfaceFactoryInterface, emptyAnimationInterfaceFactoryInterface, baseAnimationInterfaceFactoryInterface, buildAnimationInterfaceFactoryInterface, verticleBuildAnimationInterfaceFactoryInterface, proceduralAnimationInterfaceFactoryInterface, rectangle, x, y, viewPosition);
    return this;
}


// throws Exception
void AdvancedRTSGameLayer_updateWaypointBehavior(AdvancedRTSGameLayer* this, BasicGeographicMap* geographicMapInterface) {
        RTSLayer_updateWaypointBehavior((&this->base), geographicMapInterface);
        WaypointBase_setAllBinaryGameLayerManager(WaypointBehaviorBase_getWaypoint(AdvancedRTSGameLayer_getWaypointBehavior(this)), this->base.base.base.allBinaryGameLayerManagerP);
}


void AdvancedRTSGameLayer_initVisibility(AdvancedRTSGameLayer* this, RTSPlayerLayerInterface* rtsPlayerLayerInterface) {
        AdvancedRTSPlayerLayerInterface* advancedRTSPlayerLayerInterface = ((AdvancedRTSPlayerLayerInterface*) rtsPlayerLayerInterface);
        if (AdvancedRTSPlayerLayerInterface_isLocalPlayer(advancedRTSPlayerLayerInterface) || AdvancedRTSPlayerLayerInterface_getGameType(advancedRTSPlayerLayerInterface) == GameTypeFactory_getInstance()->BOT) {
            AllBinaryLayer_setVisible((void*) this, true);
        } else {
            AllBinaryLayer_setVisible((void*) this, false);
        }
}


// throws Exception
void AdvancedRTSGameLayer_construct(AdvancedRTSGameLayer* this, RTSPlayerLayerInterface* rtsPlayerLayerInterface) {
        RTSLayer_construct((&this->base), rtsPlayerLayerInterface);
        AdvancedRTSGameLayer_initVisibility(this, rtsPlayerLayerInterface);
        BasicEventHandler_addListenerInterface(BuildingEventHandler_getInstance(), WaypointBehaviorBase_getWaypoint(AdvancedRTSGameLayer_getWaypointBehavior(this)));
}


// throws Exception
void AdvancedRTSGameLayer_setDestroyed(AdvancedRTSGameLayer* this, bool destroyed) {
        RTSLayer_setDestroyed((&this->base), destroyed);
        if (RTSLayer_isDestroyed((void*) this)) {
            BasicEventHandler_removeListener(BuildingEventHandler_getInstance(), WaypointBehaviorBase_getWaypoint(AdvancedRTSGameLayer_getWaypointBehavior(this)));
            BasicEventHandler_removeListener(BuildingEventHandler_getInstance(), this);
            DestroyedEventHandler_addListener(DestroyedEventHandler_getInstance(), this);
            RTSLayerUtil_destroyAndClear(RTSLayerUtil_getInstance(), WaypointBehaviorBase_getOwnedWaypointList(AdvancedRTSGameLayer_getWaypointBehavior(this)));
        }
}


PathFindingLayerInterface* AdvancedRTSGameLayer_getParentLayer(AdvancedRTSGameLayer* this) {
        return this->parentLayer;
}


void AdvancedRTSGameLayer_setParentLayer(AdvancedRTSGameLayer* this, PathFindingLayerInterface* parentLayer) {
        this->parentLayer = parentLayer;
}


WaypointBehaviorBase* AdvancedRTSGameLayer_getWaypointBehavior(AdvancedRTSGameLayer* this) {
        return ((WaypointBehaviorBase*) this->waypointBehaviorBase);
}


void AdvancedRTSGameLayer_setWaypointBehavior(AdvancedRTSGameLayer* this, WaypointBehaviorBase* unitWaypointHelper) {
        this->waypointBehaviorBase = unitWaypointHelper;
}


WaypointLogHelper* AdvancedRTSGameLayer_getWaypointLogHelper(AdvancedRTSGameLayer* this) {
        return this->base.waypointLogHelperP;
}


Waypoint2LogHelper* AdvancedRTSGameLayer_getWaypoint2LogHelper(AdvancedRTSGameLayer* this) {
        return this->base.waypoint2LogHelperP;
}


WaypointRunnableLogHelper* AdvancedRTSGameLayer_getWaypointRunnableLogHelper(AdvancedRTSGameLayer* this) {
        return this->base.waypointRunnableLogHelperP;
}


bool AdvancedRTSGameLayer_shouldAddWaypointFromBuilding(AdvancedRTSGameLayer* this) {
        if (this->parentLayer != (NullPathFindingLayer_staticInit(), NullPathFindingLayer_NULL_PATH_FINDING_LAYER)) {
            AdvancedRTSGameLayer* parentAdvancedRTSGameLayer = ((AdvancedRTSGameLayer*) this->parentLayer);
            if (AllBinaryLayer_getType(parentAdvancedRTSGameLayer) != 1) {
                return true;
            }
        }
        return false;
}


bool AdvancedRTSGameLayer_isWaypointListEmptyOrOnlyTargets(AdvancedRTSGameLayer* this) {
        if (AllBinaryLayer_getType((void*) this) != 1) {
            return true;
        }
        return false;
}


// throws Exception
bool AdvancedRTSGameLayer_buildingChase(AdvancedRTSGameLayer* this, AllBinaryLayer* allbinaryLayer, GeographicMapCellPosition* cellPosition) {
        GeographicMapCellPosition* geographicMapCellPosition = RTSLayer_getCurrentGeographicMapCellPosition((void*) this);
        Direction* buildingDirection = GeographicMapDirectionUtil_getDirectionFromCellPositionToAdjacentCellPosition(GeographicMapDirectionUtil_getInstance(), geographicMapCellPosition, cellPosition);
        AngleInfo* angleInfo = RotationAnimation_getAngleInfoP(RTSLayer_getRotationAnimationInterface((void*) this));
        int32_t angle = FrameUtil_adjustAngleToFrameAngle(FrameUtil_getInstance(), ((int32_t) AngleInfo_getAngle(angleInfo)) + 90);
        GameKeyEventFactory* gameKeyEventFactory = GameKeyEventFactory_getInstance();
        if (buildingDirection == DirectionFactory_getInstance()->UP) {
            RTSLayer2LogHelper_buildingAbove(this->base.rtsLayer2LogHelper, this);
            if (angle > 180 && angle < 360) {
                RTSLayer2LogHelper_buildingChaseLeft(this->base.rtsLayer2LogHelper, this, angle);
                BasicArrayList_add(AllBinaryGameLayer_getGameKeyEventList((void*) this), GameKeyEventFactory_getInstanceForKey(gameKeyEventFactory, this, (Canvas_staticInit(), Canvas_LEFT)));
                if (angle <= 190) {
                    return true;
                }
            } else {
                RTSLayer2LogHelper_buildingChaseRight(this->base.rtsLayer2LogHelper, this, angle);
                BasicArrayList_add(AllBinaryGameLayer_getGameKeyEventList((void*) this), GameKeyEventFactory_getInstanceForKey(gameKeyEventFactory, this, (Canvas_staticInit(), Canvas_RIGHT)));
                if (angle >= 170) {
                    return true;
                }
            }
        } else if (buildingDirection == DirectionFactory_getInstance()->DOWN) {
            RTSLayer2LogHelper_buildingDown(this->base.rtsLayer2LogHelper, this);
            if (angle > 180 && angle < 360) {
                RTSLayer2LogHelper_buildingChaseLeft(this->base.rtsLayer2LogHelper, this, angle);
                BasicArrayList_add(AllBinaryGameLayer_getGameKeyEventList((void*) this), GameKeyEventFactory_getInstanceForKey(gameKeyEventFactory, this, (Canvas_staticInit(), Canvas_RIGHT)));
                if (angle > 315) {
                    return true;
                }
            } else {
                RTSLayer2LogHelper_buildingChaseRight(this->base.rtsLayer2LogHelper, this, angle);
                BasicArrayList_add(AllBinaryGameLayer_getGameKeyEventList((void*) this), GameKeyEventFactory_getInstanceForKey(gameKeyEventFactory, this, (Canvas_staticInit(), Canvas_LEFT)));
                if (angle < 45) {
                    return true;
                }
            }
        } else if (buildingDirection == DirectionFactory_getInstance()->LEFT) {
            RTSLayer2LogHelper_buildingLeft(this->base.rtsLayer2LogHelper);
            if (angle > 90 && angle < 270) {
                RTSLayer2LogHelper_buildingChaseDown(this->base.rtsLayer2LogHelper, this, angle);
                BasicArrayList_add(AllBinaryGameLayer_getGameKeyEventList((void*) this), GameKeyEventFactory_getInstanceForKey(gameKeyEventFactory, this, (Canvas_staticInit(), Canvas_LEFT)));
                if (angle < 135) {
                    return true;
                }
            } else {
                RTSLayer2LogHelper_buildingChaseUp(this->base.rtsLayer2LogHelper, this, angle);
                BasicArrayList_add(AllBinaryGameLayer_getGameKeyEventList((void*) this), GameKeyEventFactory_getInstanceForKey(gameKeyEventFactory, this, (Canvas_staticInit(), Canvas_RIGHT)));
                if (angle > 45) {
                    return true;
                }
            }
        } else if (buildingDirection == DirectionFactory_getInstance()->RIGHT) {
            RTSLayer2LogHelper_buildingRight(this->base.rtsLayer2LogHelper);
            if (angle > 90 && angle < 270) {
                RTSLayer2LogHelper_buildingChaseDown(this->base.rtsLayer2LogHelper, this, angle);
                BasicArrayList_add(AllBinaryGameLayer_getGameKeyEventList((void*) this), GameKeyEventFactory_getInstanceForKey(gameKeyEventFactory, this, (Canvas_staticInit(), Canvas_RIGHT)));
                if (angle > 225) {
                    return true;
                }
            } else {
                RTSLayer2LogHelper_buildingChaseUp(this->base.rtsLayer2LogHelper, this, angle);
                BasicArrayList_add(AllBinaryGameLayer_getGameKeyEventList((void*) this), GameKeyEventFactory_getInstanceForKey(gameKeyEventFactory, this, (Canvas_staticInit(), Canvas_LEFT)));
                if (angle < 315 && angle > 180) {
                    return true;
                }
            }
        } else {
            return true;
        }
        return false;
}


// throws Exception
BasicArrayList* AdvancedRTSGameLayer_getSurroundingGeographicMapCellPositionList(AdvancedRTSGameLayer* this) {
        GeographicMapCompositeInterface* geographicMapCompositeInterface = ((GeographicMapCompositeInterface*) this->base.base.base.allBinaryGameLayerManagerP);
        BasicGeographicMap* geographicMapInterface = GeographicMapCompositeInterface_getGeographicMapInterface(geographicMapCompositeInterface)[0];
        GeographicMapCellPositionAreaBase_update(this->base.geographicMapCellPositionAreaBase, geographicMapInterface);
        return GeographicMapCellPositionAreaBase_getSurroundingGeographicMapCellPositionList(this->base.geographicMapCellPositionAreaBase);
}


void AdvancedRTSGameLayer_setSelected(AdvancedRTSGameLayer* this, bool selected) {
        RTSLayer_setSelected((&this->base), selected);
        if (this->base.debug) {
            if (selected) {
                this->base.waypointLogHelperP = WaypointSelectedLogHelper_getInstance();
                this->base.waypoint2LogHelperP = Waypoint2SelectedLogHelper_getInstance();
                this->base.waypointRunnableLogHelperP = WaypointRunnableSelectedLogHelper_getInstance();
            } else {
                this->base.waypointLogHelperP = WaypointLogHelper_getInstance();
                this->base.waypoint2LogHelperP = Waypoint2LogHelper_getInstance();
                this->base.waypointRunnableLogHelperP = WaypointRunnableLogHelper_getInstance();
            }
        }
}


void AdvancedRTSGameLayer_onDestroyed(AdvancedRTSGameLayer* this, DestroyedEvent* destroyedEvent) {
        JAVA_TRY {
            AllBinaryLayer* layerInterface = DestroyedEvent_getLayerInterface(destroyedEvent);
            if (layerInterface == this) {
                DestroyedEventHandler_removeListener(DestroyedEventHandler_getInstance(), this);
                WaypointBase* waypoint = ((WaypointBase*) WaypointBehaviorBase_getWaypoint(AdvancedRTSGameLayer_getWaypointBehavior(this)));
                WaypointBase_reset(waypoint);
            }
        } JAVA_CATCH(Exception, e) {
            JAVA_CALL(this->base.base.base.base.base.base.base.logUtil, put, this->base.base.base.base.base.commonStrings->EXCEPTION, this, "onDestroyed", e);
        } JAVA_END_TRY;
}

