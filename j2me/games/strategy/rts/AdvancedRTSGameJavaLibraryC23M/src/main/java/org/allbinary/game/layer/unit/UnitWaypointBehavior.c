// Generated Code Do Not Modify
#include "org/allbinary/game/layer/unit/UnitWaypointBehavior.h"
#include "org/allbinary/game/input/form/PrimaryWaypointHelper.h"
#include "org/allbinary/game/layer/AdvancedRTSGameLayer.h"
#include "org/allbinary/game/layer/RTSLayerEvent.h"
#include "org/allbinary/game/layer/SensorAction.h"
#include "org/allbinary/game/layer/SensorActionFactory.h"
#include "org/allbinary/game/layer/building/BuildingLayer.h"
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h"
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#include "org/allbinary/layer/AllBinaryLayer.h"
#include "org/allbinary/logic/communication/log/ForcedLogUtil.h"
#include "org/allbinary/logic/string/StringMaker.h"
#include "org/allbinary/logic/string/StringUtil.h"
#include "org/allbinary/logic/util/event/AllBinaryEventObject.h"
#include "org/allbinary/logic/util/event/EventStrings.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/map/SimpleGeographicMapCellPositionFactory.h"
#include "org/allbinary/string/CommonSeps.h"
#include "org/allbinary/time/TimeDelayHelper.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListD.h"
#include "org/allbinary/util/BasicArrayListUtil.h"
#include "org/allbinary/game/layer/unit/UnitWaypointStrings.h"
#include "org/allbinary/game/layer/unit/UnitLayer.h"
#if __has_include("org/allbinary/game/layer/SensorActionFactory.h")
#include "org/allbinary/game/layer/SensorActionFactory.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayListUtil.h")
#include "org/allbinary/util/BasicArrayListUtil.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayListUtil.h")
#include "org/allbinary/util/BasicArrayListUtil.h"
#endif
#if __has_include("org/allbinary/logic/util/event/EventStrings.h")
#include "org/allbinary/logic/util/event/EventStrings.h"
#endif
#if __has_include("org/allbinary/game/input/form/PrimaryWaypointHelper.h")
#include "org/allbinary/game/input/form/PrimaryWaypointHelper.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayListUtil.h")
#include "org/allbinary/util/BasicArrayListUtil.h"
#endif
#if __has_include("org/allbinary/game/layer/unit/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/unit/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/input/form/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/input/form/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/building/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/building/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/special/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/special/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/event/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/waypoint/event/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/graphics/color/CaptionAnimationHelperBase.h")
#include "org/allbinary/graphics/color/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/communication/log/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/string/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/string/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/string/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/string/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/util/event/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/util/event/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/logic/util/event/CaptionAnimationHelperBase.h")
#include "org/allbinary/logic/util/event/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h")
#include "org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h")
#include "org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h")
#include "org/allbinary/media/graphics/geography/map/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/string/CaptionAnimationHelperBase.h")
#include "org/allbinary/string/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/time/CaptionAnimationHelperBase.h")
#include "org/allbinary/time/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/util/CaptionAnimationHelperBase.h")
#include "org/allbinary/util/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/util/CaptionAnimationHelperBase.h")
#include "org/allbinary/util/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/util/CaptionAnimationHelperBase.h")
#include "org/allbinary/util/CaptionAnimationHelperBase.h"
#endif
#if __has_include("java/util/CaptionAnimationHelperBase.h")
#include "java/util/CaptionAnimationHelperBase.h"
#elif __has_include("java/io/CaptionAnimationHelperBase.h")
#include "java/io/CaptionAnimationHelperBase.h"
#elif __has_include("java/lang/reflect/CaptionAnimationHelperBase.h")
#include "java/lang/reflect/CaptionAnimationHelperBase.h"
#elif __has_include("java/net/CaptionAnimationHelperBase.h")
#include "java/net/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColorFactory.h")
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#endif
#if __has_include("org/allbinary/time/TimeDelayHelper.h")
#include "org/allbinary/time/TimeDelayHelper.h"
#endif
#if __has_include("org/allbinary/game/layer/SensorActionFactory.h")
#include "org/allbinary/game/layer/SensorActionFactory.h"
#endif
#if __has_include("org/allbinary/logic/string/StringUtil.h")
#include "org/allbinary/logic/string/StringUtil.h"
#endif








static void UnitWaypointBehavior_addWaypointFromBuilding(UnitWaypointBehavior* this, AdvancedRTSGameLayer* advancedRTSGameLayer);
































void UnitWaypointBehavior_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void UnitWaypointBehavior_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("UnitWaypointBehavior", "WaypointBehaviorBase");
    java_register_method("UnitWaypointBehavior", "initRange", (void*) UnitWaypointBehavior_initRange);
    java_register_method("UnitWaypointBehavior", "onEvent", (void*) UnitWaypointBehavior_onEvent);
    java_register_method("UnitWaypointBehavior", "onWaypointEvent", (void*) UnitWaypointBehavior_onWaypointEvent);
    java_register_method("UnitWaypointBehavior", "addWaypointFromUser", (void*) UnitWaypointBehavior_addWaypointFromUser);
    java_register_method("UnitWaypointBehavior", "addWaypointFromBuilding", (void*) UnitWaypointBehavior_addWaypointFromBuilding);
    java_register_method("UnitWaypointBehavior", "isWaypointListEmptyOrOnlyTargets", (void*) UnitWaypointBehavior_isWaypointListEmptyOrOnlyTargets);
    java_register_method("UnitWaypointBehavior", "insertWaypoint", (void*) UnitWaypointBehavior_insertWaypoint);
    java_register_method("UnitWaypointBehavior", "move", (void*) UnitWaypointBehavior_move);
    java_register_method("UnitWaypointBehavior", "setRandomGeographicMapCellHistory", (void*) UnitWaypointBehavior_setRandomGeographicMapCellHistory);
    java_register_method("UnitWaypointBehavior", "setGeographicMapCellHistoryPath", (void*) UnitWaypointBehavior_setGeographicMapCellHistoryPath);
    java_register_method("UnitWaypointBehavior", "canInsertWaypoint", (void*) UnitWaypointBehavior_canInsertWaypoint);
    java_register_method("UnitWaypointBehavior", "addBuildingChase", (void*) UnitWaypointBehavior_addBuildingChase);
    java_register_method("UnitWaypointBehavior", "moveAwayFromBuilding", (void*) UnitWaypointBehavior_moveAwayFromBuilding);
    java_register_method("UnitWaypointBehavior", "needToMove", (void*) UnitWaypointBehavior_needToMove);
    java_register_method("UnitWaypointBehavior", "getMovementLogicAsString", (void*) UnitWaypointBehavior_getMovementLogicAsString);
    java_register_method("UnitWaypointBehavior", "isMovingFromStopped", (void*) UnitWaypointBehavior_isMovingFromStopped);
    java_register_method("UnitWaypointBehavior", "setMovingFromStopped", (void*) UnitWaypointBehavior_setMovingFromStopped);
    java_register_method("UnitWaypointBehavior", "setWaypointPathsList", (void*) UnitWaypointBehavior_setWaypointPathsList);
    java_register_method("UnitWaypointBehavior", "getWaypointPathsList", (void*) UnitWaypointBehavior_getWaypointPathsList);
    java_register_method("UnitWaypointBehavior", "isMoving", (void*) UnitWaypointBehavior_isMoving);
    java_register_method("UnitWaypointBehavior", "setMoving", (void*) UnitWaypointBehavior_setMoving);
    java_register_method("UnitWaypointBehavior", "isTrackingWaypoint", (void*) UnitWaypointBehavior_isTrackingWaypoint);
    java_register_method("UnitWaypointBehavior", "getPossibleTargetList", (void*) UnitWaypointBehavior_getPossibleTargetList);
    java_register_method("UnitWaypointBehavior", "setLastPathGeographicMapCellPosition", (void*) UnitWaypointBehavior_setLastPathGeographicMapCellPosition);
    java_register_method("UnitWaypointBehavior", "getLastPathGeographicMapCellPosition", (void*) UnitWaypointBehavior_getLastPathGeographicMapCellPosition);
    java_register_method("UnitWaypointBehavior", "setCurrentPathGeographicMapCellPosition", (void*) UnitWaypointBehavior_setCurrentPathGeographicMapCellPosition);
    java_register_method("UnitWaypointBehavior", "getCurrentPathGeographicMapCellPosition", (void*) UnitWaypointBehavior_getCurrentPathGeographicMapCellPosition);
    java_register_method("UnitWaypointBehavior", "setSensorAction", (void*) UnitWaypointBehavior_setSensorAction);
    java_register_method("UnitWaypointBehavior", "getSensorAction", (void*) UnitWaypointBehavior_getSensorAction);
    java_register_method("UnitWaypointBehavior", "setCurrentTargetLayerInterface", (void*) UnitWaypointBehavior_setCurrentTargetLayerInterface);
    java_register_method("UnitWaypointBehavior", "getCurrentTargetLayerInterface", (void*) UnitWaypointBehavior_getCurrentTargetLayerInterface);
    java_register_method("UnitWaypointBehavior", "setCurrentTargetDistance", (void*) UnitWaypointBehavior_setCurrentTargetDistance);
    java_register_method("UnitWaypointBehavior", "getCurrentTargetDistance", (void*) UnitWaypointBehavior_getCurrentTargetDistance);
    java_register_method("UnitWaypointBehavior", "getCompleteTimeDelayHelper", (void*) UnitWaypointBehavior_getCompleteTimeDelayHelper);
    java_register_method("UnitWaypointBehavior", "getCurrentGeographicMapCellHistory", (void*) UnitWaypointBehavior_getCurrentGeographicMapCellHistory);
    java_register_method("UnitWaypointBehavior", "setTrackingWaypoint", (void*) UnitWaypointBehavior_setTrackingWaypoint);
}

static void UnitWaypointBehavior_initFields(UnitWaypointBehavior* this) {
    this->commonSeps = CommonSeps_getInstance();
    this->unitWaypointStrings = UnitWaypointStrings_getInstance();
    this->longWeaponRange = 0;
    this->sensorAction = SensorActionFactory_getInstance()->ATTACK;
    
    
    this->lastPathGeographicMapCellPosition = (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
    this->currentPathGeographicMapCellPosition = (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
    
    
    
    
    this->moving = false;
    this->movingFromStopped = false;
    this->waypointPathsListP = BasicArrayListUtil_getImmutableInstance(BasicArrayListUtil_getInstance());
    this->currentTargetDistance = (Integer_staticInit(), Integer_MAX_VALUE);
    this->currentTargetLayerInterfaceP = CollidableDestroyableDamageableLayer_getNullInstance();
    this->trackingWaypoint = false;
    this->repeatedToLong = TimeDelayHelper_new(22000);
}


void UnitWaypointBehavior_init(UnitWaypointBehavior* this, UnitLayer* associatedAdvancedRTSGameLayer, CollidableDestroyableDamageableLayer* fakeWaypoint) {
    UnitWaypointBehavior_register();
    WaypointBehaviorBase_init(&this->base);
    UnitWaypointBehavior_initFields(this);
        this->associatedAdvancedRTSGameLayer = associatedAdvancedRTSGameLayer;
        this->completeTimeDelayHelper = TimeDelayHelper_new(30000);
        this->targetList = BasicArrayListD_new();
        this->possibleTargetList = BasicArrayListD_new();
        UnitWaypointBehavior_setWaypointPathsList(this, BasicArrayListUtil_getImmutableInstance(BasicArrayListUtil_getInstance()));
        this->currentGeographicMapCellHistoryP = GeographicMapCellHistory_new();
        this->FAKE_WAYPOINT_LAYER = fakeWaypoint;
}

UnitWaypointBehavior* UnitWaypointBehavior_new(UnitLayer* associatedAdvancedRTSGameLayer, CollidableDestroyableDamageableLayer* fakeWaypoint) {
    UnitWaypointBehavior* this = java_object_alloc(sizeof(UnitWaypointBehavior), "UnitWaypointBehavior");
    UnitWaypointBehavior_init(this, associatedAdvancedRTSGameLayer, fakeWaypoint);
    return this;
}


void UnitWaypointBehavior_initRange(UnitWaypointBehavior* this, int32_t weaponRange) {
        this->longWeaponRange = weaponRange / 2;
}


void UnitWaypointBehavior_onEvent(UnitWaypointBehavior* this, AllBinaryEventObject* eventObject) {
        ForcedLogUtil_log(EventStrings_getInstance()->PERFORMANCE_MESSAGE, this);
}


// throws Exception
void UnitWaypointBehavior_onWaypointEvent(UnitWaypointBehavior* this, RTSLayerEvent* event) {
        AdvancedRTSGameLayer* advancedRTSGameLayer = ((AdvancedRTSGameLayer*) RTSLayerEvent_getRtsLayer(event));
        WaypointLogHelper_onWaypointEvent(this->associatedAdvancedRTSGameLayer->base.base.waypointLogHelperP, this->associatedAdvancedRTSGameLayer, advancedRTSGameLayer);
        if (RTSLayer_isSelected(this->associatedAdvancedRTSGameLayer)) {
            UnitWaypointBehavior_addWaypointFromUser(this, advancedRTSGameLayer);
        } else if (AdvancedRTSGameLayer_shouldAddWaypointFromBuilding(advancedRTSGameLayer)) {
            UnitWaypointBehavior_addWaypointFromBuilding(this, advancedRTSGameLayer);
        }
}


// throws Exception
void UnitWaypointBehavior_addWaypointFromUser(UnitWaypointBehavior* this, AdvancedRTSGameLayer* advancedRTSGameLayer) {
}


// throws Exception
static void UnitWaypointBehavior_addWaypointFromBuilding(UnitWaypointBehavior* this, AdvancedRTSGameLayer* advancedRTSGameLayer) {
        if (advancedRTSGameLayer == PrimaryWaypointHelper_getWaypointLayer(PrimaryWaypointHelper_getInstance()) || AdvancedRTSGameLayer_getParentLayer(advancedRTSGameLayer) == AdvancedRTSGameLayer_getParentLayer(this->associatedAdvancedRTSGameLayer)) {
            if (!BasicArrayList_contains(this->targetList, advancedRTSGameLayer)) {
                WaypointLogHelper_addWaypointFromBuilding(this->associatedAdvancedRTSGameLayer->base.base.waypointLogHelperP, this->associatedAdvancedRTSGameLayer, advancedRTSGameLayer);
                if (RTSLayer_isDestroyed(advancedRTSGameLayer)) {
                    java_throw(java_exception_new("Exception", java_concat("Trying to add a dead: ", java_string_of(advancedRTSGameLayer))));
                }
                BasicArrayList_add(this->targetList, advancedRTSGameLayer);
                WaypointLogHelper_addWaypointFromBuildingList(this->associatedAdvancedRTSGameLayer->base.base.waypointLogHelperP, this->associatedAdvancedRTSGameLayer, advancedRTSGameLayer, this->targetList);
            }
        }
}


bool UnitWaypointBehavior_isWaypointListEmptyOrOnlyTargets(UnitWaypointBehavior* this) {
        return false;
}


// throws Exception
bool UnitWaypointBehavior_insertWaypoint(UnitWaypointBehavior* this, int32_t index, CollidableDestroyableDamageableLayer* rtsLayer) {
        if (UnitWaypointBehavior_canInsertWaypoint(this, index, rtsLayer)) {
            WaypointLogHelper_insertWaypoint(this->associatedAdvancedRTSGameLayer->base.base.waypointLogHelperP, this->associatedAdvancedRTSGameLayer, index, rtsLayer, WaypointBehaviorBase_getName((void*) this));
            if (CollidableDestroyableDamageableLayer_isDestroyed(rtsLayer)) {
                java_throw(java_exception_new("Exception", java_concat("Trying to add a dead: ", java_string_of(rtsLayer))));
            }
            BasicArrayList_addAt(this->targetList, index, rtsLayer);
            WaypointLogHelper_insertWaypointList(this->associatedAdvancedRTSGameLayer->base.base.waypointLogHelperP, this->associatedAdvancedRTSGameLayer, index, rtsLayer, WaypointBehaviorBase_getName((void*) this), this->targetList);
            return true;
        }
        return false;
}


void UnitWaypointBehavior_move(UnitWaypointBehavior* this) {
        if (UnitWaypointBehavior_isMoving(this)) {
            UnitWaypointBehavior_setMovingFromStopped(this, false);
        } else {
            UnitWaypointBehavior_setMovingFromStopped(this, true);
        }
        UnitWaypointBehavior_setMoving(this, false);
}


// throws Exception
void UnitWaypointBehavior_setRandomGeographicMapCellHistory(UnitWaypointBehavior* this, BasicArrayList* pathsList) {
        int32_t size = BasicArrayList_size(pathsList);
        WaypointLogHelper_setRandomGeographicMapCellHistoryList(this->associatedAdvancedRTSGameLayer->base.base.waypointLogHelperP, this->associatedAdvancedRTSGameLayer, pathsList);
        if (size > 0) {
            BasicArrayList* geographicMapCellPositionBasicArrayList = ((BasicArrayList*) BasicArrayListUtil_getRandom(BasicArrayListUtil_getInstance(), pathsList));
            UnitWaypointBehavior_setGeographicMapCellHistoryPath(this, geographicMapCellPositionBasicArrayList);
        }
}


// throws Exception
void UnitWaypointBehavior_setGeographicMapCellHistoryPath(UnitWaypointBehavior* this, BasicArrayList* geographicMapCellPositionBasicArrayList) {
        this->lastPathGeographicMapCellPosition = (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
        if (this->associatedAdvancedRTSGameLayer->base.base.showMoreCaptionStates) {
            CaptionAnimationHelperBase_update(UnitLayer_getCaptionAnimationHelper(this->associatedAdvancedRTSGameLayer), this->unitWaypointStrings->PATHING, BasicColorFactory_getInstance()->GREEN);
        }
        GeographicMapCellHistory_initMethod(this->currentGeographicMapCellHistoryP);
        UnitLayer_initMethod(this->associatedAdvancedRTSGameLayer, this->currentGeographicMapCellHistoryP, geographicMapCellPositionBasicArrayList);
        UnitWaypointBehavior_setTrackingWaypoint(this, true);
        TimeDelayHelper_setStartTimeTNT(UnitWaypointBehavior_getCompleteTimeDelayHelper(this));
}


bool UnitWaypointBehavior_canInsertWaypoint(UnitWaypointBehavior* this, int32_t index, CollidableDestroyableDamageableLayer* rtsLayer) {
        if (BasicArrayList_size(this->targetList) > 4) {
        } else if (BasicArrayList_contains(this->targetList, rtsLayer)) {
        } else {
            return true;
        }
        return false;
}


// throws Exception
void UnitWaypointBehavior_addBuildingChase(UnitWaypointBehavior* this, AllBinaryLayer* allbinaryLayer, GeographicMapCellPosition* cellPosition) {
}


// throws Exception
void UnitWaypointBehavior_moveAwayFromBuilding(UnitWaypointBehavior* this, BuildingLayer* buildingLayer) {
        GeographicMapCellPosition* geographicMapCellPosition = UnitLayer_getCurrentGeographicMapCellPosition(this->associatedAdvancedRTSGameLayer);
        BasicArrayList* list = GeographicMapCellPositionAreaBase_getOccupyingGeographicMapCellPositionList(buildingLayer->base.base.geographicMapCellPositionAreaBase);
        if (BasicArrayList_contains(list, geographicMapCellPosition)) {
            if (UnitWaypointBehavior_insertWaypoint(this, 0, this->FAKE_WAYPOINT_LAYER)) {
                WaypointLogHelper_moveAwayFromBuilding(this->associatedAdvancedRTSGameLayer->base.base.waypointLogHelperP, this->associatedAdvancedRTSGameLayer);
                UnitWaypointBehavior_setCurrentTargetLayerInterface(this, ((CollidableDestroyableDamageableLayer*) this->FAKE_WAYPOINT_LAYER));
                BasicArrayList* pathsList = BuildingLayer_getMoveOutOfBuildAreaPath(buildingLayer, geographicMapCellPosition);
                UnitLayer_setClosestGeographicMapCellHistory(this->associatedAdvancedRTSGameLayer, pathsList);
            }
        }
}


bool UnitWaypointBehavior_needToMove(UnitWaypointBehavior* this) {
        WaypointLogHelper_needToMove(this->associatedAdvancedRTSGameLayer->base.base.waypointLogHelperP, this->associatedAdvancedRTSGameLayer, this);
        if (UnitWaypointBehavior_isTrackingWaypoint(this) || this->sensorAction == SensorActionFactory_getInstance()->EVADE || (this->currentTargetLayerInterfaceP != CollidableDestroyableDamageableLayer_getNullInstance() && UnitWaypointBehavior_getCurrentTargetDistance(this) >= this->longWeaponRange + CollidableDestroyableDamageableLayer_getHalfHeight(this->currentTargetLayerInterfaceP))) {
            TimeDelayHelper_setStartTimeTNT(this->repeatedToLong);
            return true;
        }
        if (TimeDelayHelper_isTimeTNT(this->repeatedToLong)) {
            const char* message = java_concat("Repeating too long: ", UnitWaypointBehavior_getMovementLogicAsString(this));
            ForcedLogUtil_log(message, this->associatedAdvancedRTSGameLayer);
        }
        return false;
}


const char* UnitWaypointBehavior_getMovementLogicAsString(UnitWaypointBehavior* this) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, "isTrackingWaypoint: ");
        StringMaker_appendboolean(stringBuffer, UnitWaypointBehavior_isTrackingWaypoint(this));
        StringMaker_append(stringBuffer, " sensorAction: ");
        StringMaker_append(stringBuffer, this->sensorAction->name);
        StringMaker_append(stringBuffer, " getCurrentTargetLayerInterface: ");
        StringMaker_append(stringBuffer, StringUtil_toString(StringUtil_getInstance(), this->currentTargetLayerInterfaceP));
        if (this->currentTargetLayerInterfaceP != CollidableDestroyableDamageableLayer_getNullInstance()) {
            StringMaker_append(stringBuffer, " Target Range: ");
            StringMaker_appendint(stringBuffer, UnitWaypointBehavior_getCurrentTargetDistance(this));
            StringMaker_append(stringBuffer, " >= ");
            StringMaker_appendint(stringBuffer, ((int32_t) (this->longWeaponRange + CollidableDestroyableDamageableLayer_getHalfHeight(this->currentTargetLayerInterfaceP))));
        }
        return java_string_of(stringBuffer);
}


bool UnitWaypointBehavior_isMovingFromStopped(UnitWaypointBehavior* this) {
        return this->movingFromStopped;
}


void UnitWaypointBehavior_setMovingFromStopped(UnitWaypointBehavior* this, bool movingFromStopped) {
        this->movingFromStopped = movingFromStopped;
}


void UnitWaypointBehavior_setWaypointPathsList(UnitWaypointBehavior* this, BasicArrayList* waypointPathsList) {
        this->waypointPathsListP = waypointPathsList;
}


BasicArrayList* UnitWaypointBehavior_getWaypointPathsList(UnitWaypointBehavior* this) {
        return this->waypointPathsListP;
}


bool UnitWaypointBehavior_isMoving(UnitWaypointBehavior* this) {
        return this->moving;
}


void UnitWaypointBehavior_setMoving(UnitWaypointBehavior* this, bool moving) {
        this->moving = moving;
}


bool UnitWaypointBehavior_isTrackingWaypoint(UnitWaypointBehavior* this) {
        return this->trackingWaypoint;
}


BasicArrayList* UnitWaypointBehavior_getPossibleTargetList(UnitWaypointBehavior* this) {
        return this->possibleTargetList;
}


void UnitWaypointBehavior_setLastPathGeographicMapCellPosition(UnitWaypointBehavior* this, GeographicMapCellPosition* lastPathGeographicMapCellPosition) {
        this->lastPathGeographicMapCellPosition = lastPathGeographicMapCellPosition;
}


GeographicMapCellPosition* UnitWaypointBehavior_getLastPathGeographicMapCellPosition(UnitWaypointBehavior* this) {
        return this->lastPathGeographicMapCellPosition;
}


void UnitWaypointBehavior_setCurrentPathGeographicMapCellPosition(UnitWaypointBehavior* this, GeographicMapCellPosition* currentPathGeographicMapCellPosition) {
        this->currentPathGeographicMapCellPosition = currentPathGeographicMapCellPosition;
}


GeographicMapCellPosition* UnitWaypointBehavior_getCurrentPathGeographicMapCellPosition(UnitWaypointBehavior* this) {
        return this->currentPathGeographicMapCellPosition;
}


void UnitWaypointBehavior_setSensorAction(UnitWaypointBehavior* this, SensorAction* sensorAction) {
        this->sensorAction = sensorAction;
}


SensorAction* UnitWaypointBehavior_getSensorAction(UnitWaypointBehavior* this) {
        return this->sensorAction;
}


void UnitWaypointBehavior_setCurrentTargetLayerInterface(UnitWaypointBehavior* this, CollidableDestroyableDamageableLayer* currentTargetLayerInterface) {
        this->currentTargetLayerInterfaceP = currentTargetLayerInterface;
}


CollidableDestroyableDamageableLayer* UnitWaypointBehavior_getCurrentTargetLayerInterface(UnitWaypointBehavior* this) {
        return this->currentTargetLayerInterfaceP;
}


void UnitWaypointBehavior_setCurrentTargetDistance(UnitWaypointBehavior* this, int32_t currentTargetDistance) {
        this->currentTargetDistance = currentTargetDistance;
}


int32_t UnitWaypointBehavior_getCurrentTargetDistance(UnitWaypointBehavior* this) {
        return this->currentTargetDistance;
}


TimeDelayHelper* UnitWaypointBehavior_getCompleteTimeDelayHelper(UnitWaypointBehavior* this) {
        return this->completeTimeDelayHelper;
}


GeographicMapCellHistory* UnitWaypointBehavior_getCurrentGeographicMapCellHistory(UnitWaypointBehavior* this) {
        return this->currentGeographicMapCellHistoryP;
}


void UnitWaypointBehavior_setTrackingWaypoint(UnitWaypointBehavior* this, bool trackingWaypoint) {
        this->trackingWaypoint = trackingWaypoint;
}

