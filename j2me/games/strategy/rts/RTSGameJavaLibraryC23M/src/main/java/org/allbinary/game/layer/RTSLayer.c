// Generated Code Do Not Modify
#include "org/allbinary/game/layer/RTSLayer.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "org/allbinary/game/input/form/RTSFormInput.h"
#include "org/allbinary/animation/Animation.h"
#include "org/allbinary/animation/AnimationInterfaceFactoryInterface.h"
#include "org/allbinary/animation/IndexedAnimation.h"
#include "org/allbinary/animation/NullAnimationFactory.h"
#include "org/allbinary/animation/NullIndexedAnimationFactory.h"
#include "org/allbinary/animation/ProceduralAnimationInterfaceFactoryInterface.h"
#include "org/allbinary/animation/RotationAnimation.h"
#include "org/allbinary/animation/caption/CaptionAnimationHelperBase.h"
#include "org/allbinary/game/combat/destroy/DestroyedLayerProcessor.h"
#include "org/allbinary/game/health/Health.h"
#include "org/allbinary/game/identification/Group.h"
#include "org/allbinary/game/identification/GroupFactory.h"
#include "org/allbinary/game/input/GameInputProcessor.h"
#include "org/allbinary/game/input/GameInputProcessorUtil.h"
#include "org/allbinary/game/input/InputFactory.h"
#include "org/allbinary/game/input/form/NullRTSFormInputFactory.h"
#include "org/allbinary/game/layer/waypoint/Waypoint2LogHelper.h"
#include "org/allbinary/game/layer/waypoint/WaypointLogHelper.h"
#include "org/allbinary/game/layer/waypoint/WaypointRunnableLogHelper.h"
#include "org/allbinary/game/tracking/TrackingEvent.h"
#include "org/allbinary/game/view/TileLayerPositionIntoViewPosition.h"
#include "org/allbinary/graphics/Rectangle.h"
#include "org/allbinary/graphics/RectangleFactory.h"
#include "org/allbinary/graphics/form/ScrollSelectionForm.h"
#include "org/allbinary/layer/AllBinaryLayer.h"
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/time/TimeDelayHelper.h"
#include "org/allbinary/view/event/ViewPositionEventHandler.h"
#include "org/allbinary/game/multiplayer/layer/RemoteInfo.h"
#include "org/allbinary/logic/StdUtil.h"
#include "org/allbinary/logic/string/StringUtil.h"
#include "org/allbinary/math/LayerDistanceUtil.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCompositeInterface.h"
#include "org/allbinary/util/ABHashtable.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/view/ViewPositionBase.h"
#if __has_include("org/allbinary/game/layer/RTSInterface.h")
#include "org/allbinary/game/layer/RTSInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/PathFindingLayerInterface.h")
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSLayer2LogHelper.h")
#include "org/allbinary/game/layer/RTSLayer2LogHelper.h"
#endif
#if __has_include("org/allbinary/game/layer/GeographicMapCellPositionAreaBase.h")
#include "org/allbinary/game/layer/GeographicMapCellPositionAreaBase.h"
#endif
#if __has_include("org/allbinary/game/layer/GeographicMapCellPositionArea.h")
#include "org/allbinary/game/layer/GeographicMapCellPositionArea.h"
#endif
#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/AllBinaryGameLayerManager.h")
#include "org/allbinary/game/layer/AllBinaryGameLayerManager.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSPlayerLayerInterface.h")
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSLayerUtil.h")
#include "org/allbinary/game/layer/RTSLayerUtil.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectionHudPaintable.h")
#include "org/allbinary/game/layer/SelectionHudPaintable.h"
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
#if __has_include("org/allbinary/game/input/InputFactory.h")
#include "org/allbinary/game/input/InputFactory.h"
#endif
#if __has_include("org/allbinary/logic/StdUtil.h")
#include "org/allbinary/logic/StdUtil.h"
#endif
#if __has_include("org/allbinary/animation/NullAnimationFactory.h")
#include "org/allbinary/animation/NullAnimationFactory.h"
#endif
#if __has_include("org/allbinary/view/event/ViewPositionEventHandler.h")
#include "org/allbinary/view/event/ViewPositionEventHandler.h"
#endif
#if __has_include("org/allbinary/animation/NullAnimationFactory.h")
#include "org/allbinary/animation/NullAnimationFactory.h"
#endif
#if __has_include("org/allbinary/animation/Animation.h")
#include "org/allbinary/animation/Animation.h"
#endif
#if __has_include("org/allbinary/game/layer/BasicLayerProcessor.h")
#include "org/allbinary/game/layer/BasicLayerProcessor.h"
#endif
#if __has_include("javax/microedition/lcdui/BasicLayerProcessor.h")
#include "javax/microedition/lcdui/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/form/BasicLayerProcessor.h")
#include "org/allbinary/game/input/form/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/game/multiplayer/layer/BasicLayerProcessor.h")
#include "org/allbinary/game/multiplayer/layer/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/animation/BasicLayerProcessor.h")
#include "org/allbinary/animation/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/animation/BasicLayerProcessor.h")
#include "org/allbinary/animation/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/animation/BasicLayerProcessor.h")
#include "org/allbinary/animation/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/animation/BasicLayerProcessor.h")
#include "org/allbinary/animation/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/animation/BasicLayerProcessor.h")
#include "org/allbinary/animation/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/animation/BasicLayerProcessor.h")
#include "org/allbinary/animation/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/animation/BasicLayerProcessor.h")
#include "org/allbinary/animation/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/animation/caption/BasicLayerProcessor.h")
#include "org/allbinary/animation/caption/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/game/combat/destroy/BasicLayerProcessor.h")
#include "org/allbinary/game/combat/destroy/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/game/health/BasicLayerProcessor.h")
#include "org/allbinary/game/health/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/game/identification/BasicLayerProcessor.h")
#include "org/allbinary/game/identification/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/game/identification/BasicLayerProcessor.h")
#include "org/allbinary/game/identification/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/BasicLayerProcessor.h")
#include "org/allbinary/game/input/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/BasicLayerProcessor.h")
#include "org/allbinary/game/input/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/BasicLayerProcessor.h")
#include "org/allbinary/game/input/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/BasicLayerProcessor.h")
#include "org/allbinary/game/input/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/BasicLayerProcessor.h")
#include "org/allbinary/game/input/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/form/BasicLayerProcessor.h")
#include "org/allbinary/game/input/form/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/BasicLayerProcessor.h")
#include "org/allbinary/game/layer/waypoint/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/BasicLayerProcessor.h")
#include "org/allbinary/game/layer/waypoint/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/BasicLayerProcessor.h")
#include "org/allbinary/game/layer/waypoint/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/game/tick/BasicLayerProcessor.h")
#include "org/allbinary/game/tick/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/game/tracking/BasicLayerProcessor.h")
#include "org/allbinary/game/tracking/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/game/view/BasicLayerProcessor.h")
#include "org/allbinary/game/view/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/graphics/BasicLayerProcessor.h")
#include "org/allbinary/graphics/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/graphics/BasicLayerProcessor.h")
#include "org/allbinary/graphics/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/graphics/form/BasicLayerProcessor.h")
#include "org/allbinary/graphics/form/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/layer/BasicLayerProcessor.h")
#include "org/allbinary/layer/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/layer/BasicLayerProcessor.h")
#include "org/allbinary/layer/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicLayerProcessor.h")
#include "org/allbinary/media/graphics/geography/map/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/time/BasicLayerProcessor.h")
#include "org/allbinary/time/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/view/event/BasicLayerProcessor.h")
#include "org/allbinary/view/event/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/game/multiplayer/layer/BasicLayerProcessor.h")
#include "org/allbinary/game/multiplayer/layer/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/logic/BasicLayerProcessor.h")
#include "org/allbinary/logic/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/logic/string/BasicLayerProcessor.h")
#include "org/allbinary/logic/string/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/math/BasicLayerProcessor.h")
#include "org/allbinary/math/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicLayerProcessor.h")
#include "org/allbinary/media/graphics/geography/map/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicLayerProcessor.h")
#include "org/allbinary/media/graphics/geography/map/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicLayerProcessor.h")
#include "org/allbinary/media/graphics/geography/map/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/util/BasicLayerProcessor.h")
#include "org/allbinary/util/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/util/BasicLayerProcessor.h")
#include "org/allbinary/util/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/view/BasicLayerProcessor.h")
#include "org/allbinary/view/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/layer/BasicLayerProcessor.h")
#include "org/allbinary/layer/BasicLayerProcessor.h"
#endif
#if __has_include("org/allbinary/view/event/ViewPositionEventHandler.h")
#include "org/allbinary/view/event/ViewPositionEventHandler.h"
#endif
#if __has_include("org/allbinary/animation/RotationAnimation.h")
#include "org/allbinary/animation/RotationAnimation.h"
#endif


static constexpr int32_t RTSLayer_id = 0;



























static void RTSLayer_build(RTSLayer* this);


























































void RTSLayer_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void RTSLayer_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RTSLayer", "MultiPlayerGameLayer");
    java_register_method("RTSLayer", "setAllBinaryGameLayerManager", (void*) RTSLayer_setAllBinaryGameLayerManager);
    java_register_method("RTSLayer", "updateWaypointBehavior", (void*) RTSLayer_updateWaypointBehavior);
    java_register_method("RTSLayer", "construct", (void*) RTSLayer_construct);
    java_register_method("RTSLayer", "select", (void*) RTSLayer_select);
    java_register_method("RTSLayer", "deselect", (void*) RTSLayer_deselect);
    java_register_method("RTSLayer", "setSelected", (void*) RTSLayer_setSelected);
    java_register_method("RTSLayer", "isSelected", (void*) RTSLayer_isSelected);
    java_register_method("RTSLayer", "getPercentComplete", (void*) RTSLayer_getPercentComplete);
    java_register_method("RTSLayer", "getScrollSelectionForm", (void*) RTSLayer_getScrollSelectionForm);
    java_register_method("RTSLayer", "initInputProcessors", (void*) RTSLayer_initInputProcessors);
    java_register_method("RTSLayer", "processBuiltTick", (void*) RTSLayer_processBuiltTick);
    java_register_method("RTSLayer", "processTick", (void*) RTSLayer_processTick);
    java_register_method("RTSLayer", "processInput", (void*) RTSLayer_processInput);
    java_register_method("RTSLayer", "reload", (void*) RTSLayer_reload);
    java_register_method("RTSLayer", "onMovement", (void*) RTSLayer_onMovement);
    java_register_method("RTSLayer", "onMovementFound", (void*) RTSLayer_onMovementFound);
    java_register_method("RTSLayer", "paint", (void*) RTSLayer_paint);
    java_register_method("RTSLayer", "damage", (void*) RTSLayer_damage);
    java_register_method("RTSLayer", "getSourceId", (void*) RTSLayer_getSourceId);
    java_register_method("RTSLayer", "downgrade", (void*) RTSLayer_downgrade);
    java_register_method("RTSLayer", "upgrade", (void*) RTSLayer_upgrade);
    java_register_method("RTSLayer", "isCompleted", (void*) RTSLayer_isCompleted);
    java_register_method("RTSLayer", "build", (void*) RTSLayer_build);
    java_register_method("RTSLayer", "isSelfUpgradeable", (void*) RTSLayer_isSelfUpgradeable);
    java_register_method("RTSLayer", "getCost", (void*) RTSLayer_getCost);
    java_register_method("RTSLayer", "getDowngradeCost", (void*) RTSLayer_getDowngradeCost);
    java_register_method("RTSLayer", "getUpgradeCost", (void*) RTSLayer_getUpgradeCost);
    java_register_method("RTSLayer", "isUpgradeable", (void*) RTSLayer_isUpgradeable);
    java_register_method("RTSLayer", "isDowngradeable", (void*) RTSLayer_isDowngradeable);
    java_register_method("RTSLayer", "getLevel", (void*) RTSLayer_getLevel);
    java_register_method("RTSLayer", "setLevel", (void*) RTSLayer_setLevel);
    java_register_method("RTSLayer", "getVerticleBuildAnimationInterface", (void*) RTSLayer_getVerticleBuildAnimationInterface);
    java_register_method("RTSLayer", "getAnimationInterface", (void*) RTSLayer_getAnimationInterface);
    java_register_method("RTSLayer", "setAnimationInterface", (void*) RTSLayer_setAnimationInterface);
    java_register_method("RTSLayer", "setTarget", (void*) RTSLayer_setTarget);
    java_register_method("RTSLayer", "createHudPaintable", (void*) RTSLayer_createHudPaintable);
    java_register_method("RTSLayer", "getHudPaintable", (void*) RTSLayer_getHudPaintable);
    java_register_method("RTSLayer", "getMaxLevel", (void*) RTSLayer_getMaxLevel);
    java_register_method("RTSLayer", "setMaxLevel", (void*) RTSLayer_setMaxLevel);
    java_register_method("RTSLayer", "getHealthInterface", (void*) RTSLayer_getHealthInterface);
    java_register_method("RTSLayer", "setHealthInterface", (void*) RTSLayer_setHealthInterface);
    java_register_method("RTSLayer", "getRTSFormInput", (void*) RTSLayer_getRTSFormInput);
    java_register_method("RTSLayer", "isDestroyed", (void*) RTSLayer_isDestroyed);
    java_register_method("RTSLayer", "setDestroyed", (void*) RTSLayer_setDestroyed);
    java_register_method("RTSLayer", "getEndGeographicMapCellPositionList", (void*) RTSLayer_getEndGeographicMapCellPositionList);
    java_register_method("RTSLayer", "getGeographicMapCellPositionArea", (void*) RTSLayer_getGeographicMapCellPositionArea);
    java_register_method("RTSLayer", "shouldHandleStartSameAsEnd", (void*) RTSLayer_shouldHandleStartSameAsEnd);
    java_register_method("RTSLayer", "handleCost", (void*) RTSLayer_handleCost);
    java_register_method("RTSLayer", "getWaypointBehavior", (void*) RTSLayer_getWaypointBehavior);
    java_register_method("RTSLayer", "getParentLayer", (void*) RTSLayer_getParentLayer);
    java_register_method("RTSLayer", "getRTSLayer2LogHelper", (void*) RTSLayer_getRTSLayer2LogHelper);
    java_register_method("RTSLayer", "getWaypointLogHelper", (void*) RTSLayer_getWaypointLogHelper);
    java_register_method("RTSLayer", "getWaypoint2LogHelper", (void*) RTSLayer_getWaypoint2LogHelper);
    java_register_method("RTSLayer", "getWaypointRunnableLogHelper", (void*) RTSLayer_getWaypointRunnableLogHelper);
    java_register_method("RTSLayer", "shouldAddWaypointFromBuilding", (void*) RTSLayer_shouldAddWaypointFromBuilding);
    java_register_method("RTSLayer", "getCaptionAnimationHelper", (void*) RTSLayer_getCaptionAnimationHelper);
    java_register_method("RTSLayer", "isShowMoreCaptionStates", (void*) RTSLayer_isShowMoreCaptionStates);
    java_register_method("RTSLayer", "init", (void*) RTSLayer_initMethod);
    java_register_method("RTSLayer", "getCurrentGeographicMapCellPosition", (void*) RTSLayer_getCurrentGeographicMapCellPosition);
    java_register_method("RTSLayer", "getTopLeftGeographicMapCellPosition", (void*) RTSLayer_getTopLeftGeographicMapCellPosition);
    java_register_method("RTSLayer", "getMoveOutOfBuildAreaPath", (void*) RTSLayer_getMoveOutOfBuildAreaPath);
    java_register_method("RTSLayer", "setClosestGeographicMapCellHistory", (void*) RTSLayer_setClosestGeographicMapCellHistory);
    java_register_method("RTSLayer", "teleportTo", (void*) RTSLayer_teleportTo);
    java_register_method("RTSLayer", "setLoad", (void*) RTSLayer_setLoad);
    java_register_method("RTSLayer", "getSurroundingGeographicMapCellPositionList", (void*) RTSLayer_getSurroundingGeographicMapCellPositionList);
    java_register_method("RTSLayer", "trackTo", (void*) RTSLayer_trackTo);
    java_register_method("RTSLayer", "trackToDXY", (void*) RTSLayer_trackToDXY);
    java_register_method("RTSLayer", "isWaypointListEmptyOrOnlyTargets", (void*) RTSLayer_isWaypointListEmptyOrOnlyTargets);
    java_register_method("RTSLayer", "getTrackingEvent", (void*) RTSLayer_getTrackingEvent);
    java_register_method("RTSLayer", "buildingChase", (void*) RTSLayer_buildingChase);
    java_register_method("RTSLayer", "allStop", (void*) RTSLayer_allStop);
    java_register_method("RTSLayer", "implmentsTickableInterface", (void*) RTSLayer_implmentsTickableInterface);
    java_register_method("RTSLayer", "implmentsGameInputInterface", (void*) RTSLayer_implmentsGameInputInterface);
    java_register_method("RTSLayer", "getRootName", (void*) RTSLayer_getRootName);
    java_register_method("RTSLayer", "getRotationAnimationInterface", (void*) RTSLayer_getRotationAnimationInterface);
    java_register_method("RTSLayer", "setFrame", (void*) RTSLayer_setFrame);
    java_register_method("RTSLayer", "setRotationAnimationInterface", (void*) RTSLayer_setRotationAnimationInterface);
}

static void RTSLayer_initFields(RTSLayer* this) {
    this->debug = true;
    this->showMoreCaptionStates = this->debug;
    this->inputProcessorArray = ((GameInputProcessor**) java_array_new(sizeof(GameInputProcessor*), InputFactory_getInstance()->MAX));
    this->rtsLayer2LogHelper = RTSLayer2LogHelper_getInstance();
    this->waypointLogHelperP = WaypointLogHelper_getInstance();
    this->waypoint2LogHelperP = Waypoint2LogHelper_getInstance();
    this->waypointRunnableLogHelperP = WaypointRunnableLogHelper_getInstance();
    
    
    
    
    
    
    
    this->buildFrameTimeHelper = TimeDelayHelper_new(50);
    
    
    
    
    
    
    this->fireTimeHelper = TimeDelayHelper_new(700);
    
    this->hashtable = StdUtil_createHashtable(StdUtil_getInstance());
    this->BUILD_VALUE = 63;
    
    this->healthInterface = (Health_staticInit(), Health_NULL_HEALTH);
    this->level = 1;
    this->maxLevel = 1;
    this->hackVerticleBuild = this->BUILD_VALUE;
    this->slightAngle = 0;
    this->percentCompleteP = 0;
    this->destroyed = false;
    this->selected = false;
    this->rtsLayerUtil = RTSLayerUtil_getInstance();
    this->layerDistanceUtil = LayerDistanceUtil_getInstance();
}


// throws Exception
RTSLayer* RTSLayer_createSimulatedInstance(RemoteInfo* remoteInfo) {
        AnimationInterfaceFactoryInterface* nullAnimationInterfaceFactoryInterface = NullAnimationFactory_getFactoryInstance();
        AnimationInterfaceFactoryInterface* nullIndexedAnimationInterfaceFactoryInterface = NullIndexedAnimationFactory_getFactoryInstance();
        return RTSLayer_new((RemoteInfo_staticInit(), RemoteInfo_REMOTE_INFO), GroupFactory_getInstance()->NULL_GROUP_ARRAY, StringUtil_getInstance()->EMPTY_STRING, StringUtil_getInstance()->EMPTY_STRING, (Health_staticInit(), Health_NULL_HEALTH), NullRTSFormInputFactory_getInstance(), nullAnimationInterfaceFactoryInterface, nullIndexedAnimationInterfaceFactoryInterface, nullAnimationInterfaceFactoryInterface, nullAnimationInterfaceFactoryInterface, nullIndexedAnimationInterfaceFactoryInterface, NullIndexedAnimationFactory_getFactoryInstance(), (RectangleFactory_staticInit(), RectangleFactory_SINGLETON), 0, 0, TileLayerPositionIntoViewPosition_new());
}


void RTSLayer_init(RTSLayer* this, RemoteInfo* remoteInfo, Group** groupInterface, const char* rootName, const char* name, Health* healthInterface, RTSFormInput* rtsFormInput, AnimationInterfaceFactoryInterface* animationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* emptyAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* baseAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* buildAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* verticleBuildAnimationInterfaceFactoryInterface, ProceduralAnimationInterfaceFactoryInterface* proceduralAnimationInterfaceFactoryInterface, Rectangle* rectangle, int32_t x, int32_t y, ViewPositionBase* viewPosition) {
    RTSLayer_register();
        MultiPlayerGameLayer_init(&this->base, remoteInfo, groupInterface, name, rectangle, viewPosition);
        RTSLayer_initFields(this);
        RTSLayer_initInputProcessors(this);
        this->rootName = rootName;
        this->healthInterface = healthInterface;
        this->rtsFormInput = rtsFormInput;
        AllBinaryLayer_setPosition((void*) this, x, y, this->base.base.base.base.base.base.z);
        this->verticleBuildAnimationInterface = ((IndexedAnimation*) AnimationInterfaceFactoryInterface_getInstance(verticleBuildAnimationInterfaceFactoryInterface, 0));
        this->buildAnimationInterface = AnimationInterfaceFactoryInterface_getInstance(buildAnimationInterfaceFactoryInterface, 0);
        this->baseAnimationInterface = AnimationInterfaceFactoryInterface_getInstance(baseAnimationInterfaceFactoryInterface, 0);
        this->emptyAnimationInterface = ((IndexedAnimation*) AnimationInterfaceFactoryInterface_getInstance(emptyAnimationInterfaceFactoryInterface, 0));
        this->indexedButShouldBeRotationAnimationInterface = ((IndexedAnimation*) AnimationInterfaceFactoryInterface_getInstance(animationInterfaceFactoryInterface, 0));
        this->initAnimationInterface = this->indexedButShouldBeRotationAnimationInterface;
        this->destroyAnimationInterface = ((IndexedAnimation*) ProceduralAnimationInterfaceFactoryInterface_getInstanceAnimation(proceduralAnimationInterfaceFactoryInterface, this->indexedButShouldBeRotationAnimationInterface));
        Animation* animation = NullAnimationFactory_getInstance(NullAnimationFactory_getFactoryInstance(), 0);
        this->rangeAnimation = animation;
        this->initRangeAnimation = animation;
        this->sensorRangeAnimation = animation;
        this->initSensorRangeAnimation = animation;
        this->animationInterface = this->initAnimationInterface;
        this->geographicMapCellPositionAreaBase = GeographicMapCellPositionArea_new(this);
}

RTSLayer* RTSLayer_new(RemoteInfo* remoteInfo, Group** groupInterface, const char* rootName, const char* name, Health* healthInterface, RTSFormInput* rtsFormInput, AnimationInterfaceFactoryInterface* animationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* emptyAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* baseAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* buildAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* verticleBuildAnimationInterfaceFactoryInterface, ProceduralAnimationInterfaceFactoryInterface* proceduralAnimationInterfaceFactoryInterface, Rectangle* rectangle, int32_t x, int32_t y, ViewPositionBase* viewPosition) {
    RTSLayer* this = java_object_alloc(sizeof(RTSLayer), "RTSLayer");
    RTSLayer_init(this, remoteInfo, groupInterface, rootName, name, healthInterface, rtsFormInput, animationInterfaceFactoryInterface, emptyAnimationInterfaceFactoryInterface, baseAnimationInterfaceFactoryInterface, buildAnimationInterfaceFactoryInterface, verticleBuildAnimationInterfaceFactoryInterface, proceduralAnimationInterfaceFactoryInterface, rectangle, x, y, viewPosition);
    return this;
}


// throws Exception
void RTSLayer_setAllBinaryGameLayerManager(RTSLayer* this, AllBinaryGameLayerManager* allBinaryGameLayerManager) {
        CollidableDestroyableDamageableLayer_setAllBinaryGameLayerManager((void*) (&this->base), allBinaryGameLayerManager);
        GeographicMapCompositeInterface* geographicMapCompositeInterface = ((GeographicMapCompositeInterface*) this->base.base.allBinaryGameLayerManagerP);
        BasicGeographicMap* geographicMapInterface = GeographicMapCompositeInterface_getGeographicMapInterface(geographicMapCompositeInterface)[0];
        AllBinaryTiledLayer* tiledLayer = BasicGeographicMap_getAllBinaryTiledLayer(geographicMapInterface);
        TileLayerPositionIntoViewPosition* viewPosition2 = ((TileLayerPositionIntoViewPosition*) AllBinaryLayer_getViewPosition((void*) this));
        TileLayerPositionIntoViewPosition_setTiledLayer(viewPosition2, tiledLayer);
        RTSLayer_updateWaypointBehavior(this, geographicMapInterface);
}


// throws Exception
void RTSLayer_updateWaypointBehavior(RTSLayer* this, BasicGeographicMap* geographicMapInterface) {
        GeographicMapCellPositionAreaBase_update(this->geographicMapCellPositionAreaBase, geographicMapInterface);
}


// throws Exception
void RTSLayer_construct(RTSLayer* this, RTSPlayerLayerInterface* rtsPlayerLayerInterface) {
        ViewPositionEventHandler_addListener(ViewPositionEventHandler_getInstance(), ((AllBinaryLayer*) this));
        this->animationInterface = this->buildAnimationInterface;
        this->hackVerticleBuild = 0;
}


void RTSLayer_select(RTSLayer* this) {
        this->rangeAnimation = this->initRangeAnimation;
        this->sensorRangeAnimation = this->initSensorRangeAnimation;
        RTSLayer_setSelected(this, true);
}


void RTSLayer_deselect(RTSLayer* this) {
        Animation* animation = NullAnimationFactory_getInstance(NullAnimationFactory_getFactoryInstance(), 0);
        this->rangeAnimation = animation;
        this->sensorRangeAnimation = animation;
        RTSLayer_setSelected(this, false);
}


void RTSLayer_setSelected(RTSLayer* this, bool selected) {
        this->selected = selected;
}


bool RTSLayer_isSelected(RTSLayer* this) {
        return this->selected;
}


int32_t RTSLayer_getPercentComplete(RTSLayer* this) {
        return this->percentCompleteP;
}


ScrollSelectionForm* RTSLayer_getScrollSelectionForm(RTSLayer* this) {
        return ScrollSelectionForm_getNullScrollSelectionForm();
}


void RTSLayer_initInputProcessors(RTSLayer* this) {
        GameInputProcessorUtil_initMethod(this->inputProcessorArray);
}


// throws Exception
void RTSLayer_processBuiltTick(RTSLayer* this, AllBinaryLayerManager* allBinaryLayerManager) {
        this->animationInterface = this->indexedButShouldBeRotationAnimationInterface;
}


void RTSLayer_processTick(RTSLayer* this, AllBinaryLayerManager* allBinaryLayerManager) {
        JAVA_TRY {
            if (RTSLayer_isCompleted(this)) {
                RTSLayer_processBuiltTick(this, allBinaryLayerManager);
            } else {
                RTSLayer_build(this);
            }
        } JAVA_CATCH(Exception, e) {
            JAVA_CALL(this->base.base.base.base.base.base.logUtil, put, this->base.base.base.base.commonStrings->EXCEPTION, this, "processTick", e);
        } JAVA_END_TRY;
}


// throws Exception
void RTSLayer_processInput(RTSLayer* this, AllBinaryLayerManager* layerManager) {
}


void RTSLayer_reload(RTSLayer* this) {
}


void RTSLayer_onMovement(RTSLayer* this, TrackingEvent* trackingEvent) {
}


// throws Exception
void RTSLayer_onMovementFound(RTSLayer* this, TrackingEvent* trackingEvent) {
}


void RTSLayer_paint(RTSLayer* this, Graphics* graphics) {
        AllBinaryGameLayer_paintFirst((void*) (&this->base), graphics);
        ViewPositionBase* viewPosition = AllBinaryLayer_getViewPosition((void*) this);
        int32_t viewX = GPoint_getX(viewPosition);
        int32_t viewY = GPoint_getY(viewPosition);
        Animation_paintXY(RTSLayer_getAnimationInterface(this), graphics, viewX, viewY);
}


// throws Exception
void RTSLayer_damage(RTSLayer* this, int32_t damage, int32_t damageType) {
}


int32_t RTSLayer_getSourceId(RTSLayer* this) {
        return RTSLayer_id;
}


void RTSLayer_downgrade(RTSLayer* this) {
        RTSLayerUtil_downgrade(this->rtsLayerUtil, this);
}


void RTSLayer_upgrade(RTSLayer* this) {
        RTSLayerUtil_upgrade(this->rtsLayerUtil, this);
}


bool RTSLayer_isCompleted(RTSLayer* this) {
        if (this->hackVerticleBuild < this->BUILD_VALUE) {
            return false;
        } else {
            return true;
        }
}


// throws Exception
static void RTSLayer_build(RTSLayer* this) {
        if (TimeDelayHelper_isTimeTNT(this->buildFrameTimeHelper)) {
            this->animationInterface = this->buildAnimationInterface;
            Animation_nextFrame(this->verticleBuildAnimationInterface);
            this->hackVerticleBuild++;
        }
        this->percentCompleteP = 100 * this->hackVerticleBuild / this->BUILD_VALUE;
        SelectionHudPaintable_updateInfo(RTSLayer_getHudPaintable(this));
}


bool RTSLayer_isSelfUpgradeable(RTSLayer* this) {
        return true;
}


int32_t RTSLayer_getCost(RTSLayer* this) {
        return RTSLayerUtil_getCost(this->rtsLayerUtil, this);
}


int32_t RTSLayer_getDowngradeCost(RTSLayer* this) {
        return RTSLayerUtil_getDowngradeCost(this->rtsLayerUtil, this);
}


int32_t RTSLayer_getUpgradeCost(RTSLayer* this) {
        return RTSLayerUtil_getUpgradeCost(this->rtsLayerUtil, this);
}


bool RTSLayer_isUpgradeable(RTSLayer* this) {
        if (RTSLayer_getLevel(this) < RTSLayer_getMaxLevel(this)) {
            return true;
        } else {
            return false;
        }
}


bool RTSLayer_isDowngradeable(RTSLayer* this) {
        if (RTSLayer_getLevel(this) > 1) {
            return true;
        } else {
            return false;
        }
}


int32_t RTSLayer_getLevel(RTSLayer* this) {
        return this->level;
}


void RTSLayer_setLevel(RTSLayer* this, int32_t level) {
        this->level = level;
}


Animation* RTSLayer_getVerticleBuildAnimationInterface(RTSLayer* this) {
        return this->verticleBuildAnimationInterface;
}


Animation* RTSLayer_getAnimationInterface(RTSLayer* this) {
        return this->animationInterface;
}


void RTSLayer_setAnimationInterface(RTSLayer* this, Animation* animationInterface) {
        this->animationInterface = animationInterface;
}


// throws Exception
void RTSLayer_setTarget(RTSLayer* this, PathFindingLayerInterface* targetGameLayer) {
        int32_t anotherTargetDistance = LayerDistanceUtil_getDistance(this->layerDistanceUtil, ((AllBinaryLayer*) this), ((AllBinaryLayer*) targetGameLayer));
        WaypointBehaviorBase* waypointBehaviorBase = RTSLayer_getWaypointBehavior(this);
        WaypointBehaviorBase_setTargetWithDistance(waypointBehaviorBase, ((PathFindingLayerInterface*) targetGameLayer), anotherTargetDistance);
}


SelectionHudPaintable* RTSLayer_createHudPaintable(RTSLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


SelectionHudPaintable* RTSLayer_getHudPaintable(RTSLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


int32_t RTSLayer_getMaxLevel(RTSLayer* this) {
        return this->maxLevel;
}


void RTSLayer_setMaxLevel(RTSLayer* this, int32_t maxLevel) {
        this->maxLevel = maxLevel;
}


Health* RTSLayer_getHealthInterface(RTSLayer* this) {
        return this->healthInterface;
}


void RTSLayer_setHealthInterface(RTSLayer* this, Health* healthInterface) {
        this->healthInterface = healthInterface;
}


RTSFormInput* RTSLayer_getRTSFormInput(RTSLayer* this) {
        return this->rtsFormInput;
}


// throws Exception
bool RTSLayer_isDestroyed(RTSLayer* this) {
        return this->destroyed;
}


// throws Exception
void RTSLayer_setDestroyed(RTSLayer* this, bool destroyed) {
        this->destroyed = destroyed;
        if (RTSLayer_isDestroyed(this)) {
            BasicLayerProcessor_add(DestroyedLayerProcessor_getInstance(), this);
            ViewPositionEventHandler_removeListener(ViewPositionEventHandler_getInstance(), this);
        }
}


BasicArrayList* RTSLayer_getEndGeographicMapCellPositionList(RTSLayer* this) {
        return GeographicMapCellPositionAreaBase_getOccupyingGeographicMapCellPositionList(this->geographicMapCellPositionAreaBase);
}


GeographicMapCellPositionAreaBase* RTSLayer_getGeographicMapCellPositionArea(RTSLayer* this) {
        return this->geographicMapCellPositionAreaBase;
}


bool RTSLayer_shouldHandleStartSameAsEnd(RTSLayer* this) {
        return true;
}


// throws Exception
void RTSLayer_handleCost(RTSLayer* this, PathFindingLayerInterface* ownerLayer) {
}


WaypointBehaviorBase* RTSLayer_getWaypointBehavior(RTSLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


PathFindingLayerInterface* RTSLayer_getParentLayer(RTSLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


RTSLayer2LogHelper* RTSLayer_getRTSLayer2LogHelper(RTSLayer* this) {
        return this->rtsLayer2LogHelper;
}


WaypointLogHelper* RTSLayer_getWaypointLogHelper(RTSLayer* this) {
        return this->waypointLogHelperP;
}


Waypoint2LogHelper* RTSLayer_getWaypoint2LogHelper(RTSLayer* this) {
        return this->waypoint2LogHelperP;
}


WaypointRunnableLogHelper* RTSLayer_getWaypointRunnableLogHelper(RTSLayer* this) {
        return this->waypointRunnableLogHelperP;
}


bool RTSLayer_shouldAddWaypointFromBuilding(RTSLayer* this) {
        return false;
}


CaptionAnimationHelperBase* RTSLayer_getCaptionAnimationHelper(RTSLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


bool RTSLayer_isShowMoreCaptionStates(RTSLayer* this) {
        return this->showMoreCaptionStates;
}


// throws Exception
void RTSLayer_initMethod(RTSLayer* this, GeographicMapCellHistory* geographicMapCellHistory, BasicArrayList* geographicMapCellPositionBasicArrayList) {
}


// throws Exception
GeographicMapCellPosition* RTSLayer_getCurrentGeographicMapCellPosition(RTSLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
GeographicMapCellPosition* RTSLayer_getTopLeftGeographicMapCellPosition(RTSLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


BasicArrayList* RTSLayer_getMoveOutOfBuildAreaPath(RTSLayer* this, GeographicMapCellPosition* geographicMapCellPosition) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
void RTSLayer_setClosestGeographicMapCellHistory(RTSLayer* this, BasicArrayList* pathsList) {
}


void RTSLayer_teleportTo(RTSLayer* this, GeographicMapCellPosition* geographicMapCellPosition) {
}


// throws Exception
void RTSLayer_setLoad(RTSLayer* this, int32_t resource) {
}


// throws Exception
BasicArrayList* RTSLayer_getSurroundingGeographicMapCellPositionList(RTSLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
void RTSLayer_trackTo(RTSLayer* this, const char* reason) {
}


// throws Exception
void RTSLayer_trackToDXY(RTSLayer* this, int32_t dx, int32_t dy) {
}


bool RTSLayer_isWaypointListEmptyOrOnlyTargets(RTSLayer* this) {
        return false;
}


TrackingEvent* RTSLayer_getTrackingEvent(RTSLayer* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
bool RTSLayer_buildingChase(RTSLayer* this, AllBinaryLayer* allbinaryLayer, GeographicMapCellPosition* cellPosition) {
        return false;
}


void RTSLayer_allStop(RTSLayer* this) {
}


int32_t RTSLayer_getMinStaticType(void) {
        return 1;
}


int32_t RTSLayer_getMaxStaticType(void) {
        return 4;
}


bool RTSLayer_isRTSLayer(AllBinaryLayer* layerInterface) {
        if (AllBinaryLayer_getType(layerInterface) >= RTSLayer_getMinStaticType() && AllBinaryLayer_getType(layerInterface) <= RTSLayer_getMaxStaticType()) {
            return true;
        }
        return false;
}


bool RTSLayer_implmentsTickableInterface(RTSLayer* this) {
        return true;
}


bool RTSLayer_implmentsGameInputInterface(RTSLayer* this) {
        return true;
}


const char* RTSLayer_getRootName(RTSLayer* this) {
        return this->rootName;
}


RotationAnimation* RTSLayer_getRotationAnimationInterface(RTSLayer* this) {
        return ((RotationAnimation*) this->indexedButShouldBeRotationAnimationInterface);
}


void RTSLayer_setFrame(RTSLayer* this, int32_t index) {
        RotationAnimation_setFrame(RTSLayer_getRotationAnimationInterface(this), index);
}


void RTSLayer_setRotationAnimationInterface(RTSLayer* this, RotationAnimation* rotationAnimationInterface) {
        this->indexedButShouldBeRotationAnimationInterface = rotationAnimationInterface;
}

