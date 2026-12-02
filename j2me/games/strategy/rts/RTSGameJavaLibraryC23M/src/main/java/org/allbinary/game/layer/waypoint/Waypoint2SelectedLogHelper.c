// Generated Code Do Not Modify
#include "org/allbinary/game/layer/waypoint/Waypoint2SelectedLogHelper.h"
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/string/CommonSeps.h"
#include "org/allbinary/logic/string/StringMaker.h"
#include "org/allbinary/logic/string/StringUtil.h"
#include "org/allbinary/math/PositionStrings.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/game/layer/waypoint/Waypoint2LogHelper.h"
#if __has_include("org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h")
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/GeographicMapCellHistory.h")
#include "org/allbinary/game/layer/waypoint/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/game/layer/GeographicMapCellHistory.h")
#include "org/allbinary/game/layer/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/game/layer/GeographicMapCellHistory.h")
#include "org/allbinary/game/layer/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/game/layer/special/GeographicMapCellHistory.h")
#include "org/allbinary/game/layer/special/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/GeographicMapCellHistory.h")
#include "org/allbinary/logic/communication/log/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/string/GeographicMapCellHistory.h")
#include "org/allbinary/string/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/logic/string/GeographicMapCellHistory.h")
#include "org/allbinary/logic/string/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/logic/string/GeographicMapCellHistory.h")
#include "org/allbinary/logic/string/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/math/GeographicMapCellHistory.h")
#include "org/allbinary/math/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/util/GeographicMapCellHistory.h")
#include "org/allbinary/util/GeographicMapCellHistory.h"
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
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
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
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/game/layer/PathFindingLayerInterface.h")
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif


static Waypoint2SelectedLogHelper* Waypoint2SelectedLogHelper_instanceC;























void Waypoint2SelectedLogHelper_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    Waypoint2SelectedLogHelper_instanceC = Waypoint2SelectedLogHelper_new();
}

void Waypoint2SelectedLogHelper_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("Waypoint2SelectedLogHelper", "Waypoint2LogHelper");
    java_register_method("Waypoint2SelectedLogHelper", "<new>", (void*) Waypoint2SelectedLogHelper_new);
    java_register_method("Waypoint2SelectedLogHelper", "initRange", (void*) Waypoint2SelectedLogHelper_initRange);
    java_register_method("Waypoint2SelectedLogHelper", "processPossibleTarget", (void*) Waypoint2SelectedLogHelper_processPossibleTarget);
    java_register_method("Waypoint2SelectedLogHelper", "processSetTarget", (void*) Waypoint2SelectedLogHelper_processSetTarget);
    java_register_method("Waypoint2SelectedLogHelper", "processPossibleTargetCloser", (void*) Waypoint2SelectedLogHelper_processPossibleTargetCloser);
    java_register_method("Waypoint2SelectedLogHelper", "setTarget", (void*) Waypoint2SelectedLogHelper_setTarget);
    java_register_method("Waypoint2SelectedLogHelper", "setTargetPath", (void*) Waypoint2SelectedLogHelper_setTargetPath);
    java_register_method("Waypoint2SelectedLogHelper", "setTargetPathIgnoreNewPath", (void*) Waypoint2SelectedLogHelper_setTargetPathIgnoreNewPath);
    java_register_method("Waypoint2SelectedLogHelper", "processWaypoint", (void*) Waypoint2SelectedLogHelper_processWaypoint);
    java_register_method("Waypoint2SelectedLogHelper", "processWaypointTracked", (void*) Waypoint2SelectedLogHelper_processWaypointTracked);
    java_register_method("Waypoint2SelectedLogHelper", "processWaypointTrackedVisit", (void*) Waypoint2SelectedLogHelper_processWaypointTrackedVisit);
    java_register_method("Waypoint2SelectedLogHelper", "processWaypointTrackedWithoutProgress", (void*) Waypoint2SelectedLogHelper_processWaypointTrackedWithoutProgress);
    java_register_method("Waypoint2SelectedLogHelper", "wander", (void*) Waypoint2SelectedLogHelper_wander);
    java_register_method("Waypoint2SelectedLogHelper", "targetDestroyed", (void*) Waypoint2SelectedLogHelper_targetDestroyed);
    java_register_method("Waypoint2SelectedLogHelper", "processTargeting", (void*) Waypoint2SelectedLogHelper_processTargeting);
    java_register_method("Waypoint2SelectedLogHelper", "processTargetingNonWayPoint", (void*) Waypoint2SelectedLogHelper_processTargetingNonWayPoint);
    java_register_method("Waypoint2SelectedLogHelper", "removeWaypoint", (void*) Waypoint2SelectedLogHelper_removeWaypoint);
    java_register_method("Waypoint2SelectedLogHelper", "removeWaypointList", (void*) Waypoint2SelectedLogHelper_removeWaypointList);
    java_register_method("Waypoint2SelectedLogHelper", "removeWaypointClear", (void*) Waypoint2SelectedLogHelper_removeWaypointClear);
    java_register_method("Waypoint2SelectedLogHelper", "clearTarget", (void*) Waypoint2SelectedLogHelper_clearTarget);
    java_register_method("Waypoint2SelectedLogHelper", "addWaypointFromUser", (void*) Waypoint2SelectedLogHelper_addWaypointFromUser);
    java_register_method("Waypoint2SelectedLogHelper", "targetMovedSoRetarget", (void*) Waypoint2SelectedLogHelper_targetMovedSoRetarget);
}

static void Waypoint2SelectedLogHelper_initFields(Waypoint2SelectedLogHelper* this) {
    this->logUtil = LogUtil_getInstance();
    this->commonSeps = CommonSeps_getInstance();
    this->positionStrings = PositionStrings_getInstance();
    this->stringUtil = StringUtil_getInstance();
    this->ENEMY_POSSIBLE_TARGET = " Enemy Possible Target: ";
    this->CLOSE_RANGE = "closeRange: ";
    this->SENSOR_RANGE = " sensorRange: ";
    this->ONLY_TARGETS = " Only Targets: ";
    this->SHORTER_THAN_CURRENT_TARGET_DISTANCE = " isShorterThanCurrentTargetDistance: ";
    this->CURRENT_TARGET_DESTROYED = " isCurrentTargetDestroyed: ";
    this->CURRENT_TARGET_NOT_AVAILABLE = " isCurrentTargetNotAvailable: ";
    this->PROCESS_POSSIBLE_TARGET = "selected: processPossibleTarget1";
}

void Waypoint2SelectedLogHelper_init(Waypoint2SelectedLogHelper* this) {
    Waypoint2SelectedLogHelper_register();
    Waypoint2LogHelper_init(&this->base);
    Waypoint2SelectedLogHelper_initFields(this);
}

Waypoint2SelectedLogHelper* Waypoint2SelectedLogHelper_new(void) {
    Waypoint2SelectedLogHelper* this = java_object_alloc(sizeof(Waypoint2SelectedLogHelper), "Waypoint2SelectedLogHelper");
    Waypoint2SelectedLogHelper_init(this);
    return this;
}


Waypoint2LogHelper* Waypoint2SelectedLogHelper_getInstance(void) {
        return (Waypoint2SelectedLogHelper_staticInit(), Waypoint2SelectedLogHelper_instanceC);
}


void Waypoint2SelectedLogHelper_initRange(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, int32_t closeRange, int32_t sensorRange) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, PathFindingLayerInterface_getName(associatedAdvancedRTSGameLayer));
        StringMaker_append(stringBuffer, this->CLOSE_RANGE);
        StringMaker_appendint(stringBuffer, closeRange);
        StringMaker_append(stringBuffer, this->SENSOR_RANGE);
        StringMaker_appendint(stringBuffer, sensorRange);
        LogUtil_putF(this->logUtil, java_string_of(stringBuffer), this, "selected: initRange");
}


void Waypoint2SelectedLogHelper_processPossibleTarget(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* waypointBehaviorBase, PathFindingLayerInterface* layerInterface, int32_t anotherTargetDistance, bool isShorterThanCurrentTargetDistance, bool isCurrentTargetDestroyed) {
        if (WaypointBehaviorBase_isWaypointListEmptyOrOnlyTargets(waypointBehaviorBase) && WaypointBehaviorBase_isInSensorRange(waypointBehaviorBase, ((CollidableDestroyableDamageableLayer*) layerInterface), anotherTargetDistance)) {
            StringMaker* stringBuffer = StringMaker_new();
            StringMaker_append(stringBuffer, PathFindingLayerInterface_getName(associatedAdvancedRTSGameLayer));
            StringMaker_append(stringBuffer, this->ONLY_TARGETS);
            StringMaker_appendboolean(stringBuffer, WaypointBehaviorBase_isWaypointListEmptyOrOnlyTargets(waypointBehaviorBase));
            StringMaker_append(stringBuffer, this->SHORTER_THAN_CURRENT_TARGET_DISTANCE);
            StringMaker_appendboolean(stringBuffer, isShorterThanCurrentTargetDistance);
            StringMaker_append(stringBuffer, this->CURRENT_TARGET_DESTROYED);
            StringMaker_appendboolean(stringBuffer, isCurrentTargetDestroyed);
            StringMaker_append(stringBuffer, this->CURRENT_TARGET_NOT_AVAILABLE);
            StringMaker_appendboolean(stringBuffer, (WaypointBehaviorBase_getCurrentTargetLayerInterface(waypointBehaviorBase) == nullptr));
            LogUtil_putF(this->logUtil, java_string_of(stringBuffer), this, this->PROCESS_POSSIBLE_TARGET);
        }
}


void Waypoint2SelectedLogHelper_processSetTarget(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* waypointBehaviorBase, PathFindingLayerInterface* layerInterface, int32_t anotherTargetDistance) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, PathFindingLayerInterface_getName(associatedAdvancedRTSGameLayer));
        StringMaker_append(stringBuffer, this->commonSeps->SPACE);
        StringMaker_append(stringBuffer, WaypointBehaviorBase_getCurrentTargetingStateString(waypointBehaviorBase));
        StringMaker_append(stringBuffer, this->ENEMY_POSSIBLE_TARGET);
        StringMaker_append(stringBuffer, PathFindingLayerInterface_getName(layerInterface));
        StringMaker_append(stringBuffer, " anotherTargetDistance: ");
        StringMaker_appendint(stringBuffer, anotherTargetDistance);
        LogUtil_putF(this->logUtil, java_string_of(stringBuffer), this, "selected: processPossibleTarget2");
}


void Waypoint2SelectedLogHelper_processPossibleTargetCloser(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* waypointBehaviorBase, PathFindingLayerInterface* layerInterface, int32_t anotherTargetDistance) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, PathFindingLayerInterface_getName(associatedAdvancedRTSGameLayer));
        StringMaker_append(stringBuffer, this->commonSeps->SPACE);
        StringMaker_append(stringBuffer, WaypointBehaviorBase_getCurrentTargetingStateString(waypointBehaviorBase));
        StringMaker_append(stringBuffer, this->ENEMY_POSSIBLE_TARGET);
        StringMaker_append(stringBuffer, PathFindingLayerInterface_getName(layerInterface));
        StringMaker_append(stringBuffer, " anotherTargetDistance: ");
        StringMaker_appendint(stringBuffer, anotherTargetDistance);
        LogUtil_putF(this->logUtil, java_string_of(stringBuffer), this, "selected: processPossibleTarget3");
}


void Waypoint2SelectedLogHelper_setTarget(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* waypointBehaviorBase, PathFindingLayerInterface* layerInterface, int32_t anotherTargetDistance) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, PathFindingLayerInterface_getName(associatedAdvancedRTSGameLayer));
        StringMaker_append(stringBuffer, this->commonSeps->SPACE);
        StringMaker_append(stringBuffer, WaypointBehaviorBase_getName(waypointBehaviorBase));
        StringMaker_append(stringBuffer, " targeting: ");
        StringMaker_append(stringBuffer, PathFindingLayerInterface_getName(layerInterface));
        StringMaker_append(stringBuffer, " at: ");
        StringMaker_appendint(stringBuffer, anotherTargetDistance);
        StringMaker_append(stringBuffer, " instead of: ");
        StringMaker_append(stringBuffer, WaypointBehaviorBase_getCurrentTargetingStateString(waypointBehaviorBase));
        LogUtil_putF(this->logUtil, java_string_of(stringBuffer), this, "selected: setTarget");
}


void Waypoint2SelectedLogHelper_setTargetPath(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
        LogUtil_putF(this->logUtil, "Target Destroyed", this, "selected: setTargetPath");
}


void Waypoint2SelectedLogHelper_setTargetPathIgnoreNewPath(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* waypointBehaviorBase) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, PathFindingLayerInterface_getName(associatedAdvancedRTSGameLayer));
        StringMaker_append(stringBuffer, " Set Path To Target: ");
        StringMaker_append(stringBuffer, CollidableDestroyableDamageableLayer_getName(WaypointBehaviorBase_getCurrentTargetLayerInterface(waypointBehaviorBase)));
        StringMaker_append(stringBuffer, this->commonSeps->SPACE);
        StringMaker_append(stringBuffer, StringUtil_toString(this->stringUtil, WaypointBehaviorBase_getCurrentTargetLayerInterface(waypointBehaviorBase)));
        LogUtil_putF(this->logUtil, java_string_of(stringBuffer), this, "selected: setTargetPath");
}


void Waypoint2SelectedLogHelper_processWaypoint(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* waypointBehaviorBase, PathFindingLayerInterface* targetLayer, int32_t size) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, PathFindingLayerInterface_getName(associatedAdvancedRTSGameLayer));
        StringMaker_append(stringBuffer, " Size: ");
        StringMaker_appendint(stringBuffer, size);
        StringMaker_append(stringBuffer, " Waypoint: ");
        StringMaker_append(stringBuffer, PathFindingLayerInterface_getName(targetLayer));
        StringMaker_append(stringBuffer, " Target: ");
        StringMaker_append(stringBuffer, StringUtil_toString(this->stringUtil, WaypointBehaviorBase_getCurrentTargetLayerInterface(waypointBehaviorBase)));
        StringMaker_append(stringBuffer, " isTrackingWaypoint: ");
        StringMaker_appendboolean(stringBuffer, WaypointBehaviorBase_isTrackingWaypoint(waypointBehaviorBase));
        StringMaker_append(stringBuffer, " WaypointOverridesAttacking: ");
        StringMaker_appendboolean(stringBuffer, WaypointBehaviorBase_isWaypointOverridesAttacking(waypointBehaviorBase));
        LogUtil_putF(this->logUtil, java_string_of(stringBuffer), this, "selected: processWaypoint");
}


void Waypoint2SelectedLogHelper_processWaypointTracked(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* waypointBehaviorBase) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, PathFindingLayerInterface_getName(associatedAdvancedRTSGameLayer));
        StringMaker_append(stringBuffer, " currentPathGeographicMapCellPosition: ");
        StringMaker_append(stringBuffer, StringUtil_toString(this->stringUtil, WaypointBehaviorBase_getCurrentPathGeographicMapCellPosition(waypointBehaviorBase)));
        StringMaker_append(stringBuffer, " nextUnvisitedPathGeographicMapCellPosition: ");
        StringMaker_append(stringBuffer, StringUtil_toString(this->stringUtil, WaypointBehaviorBase_getNextUnvisitedPathGeographicMapCellPosition(waypointBehaviorBase)));
        StringMaker_append(stringBuffer, " Tracked: ");
        StringMaker_append(stringBuffer, StringUtil_toString(this->stringUtil, GeographicMapCellHistory_getTracked(WaypointBehaviorBase_getCurrentGeographicMapCellHistory(waypointBehaviorBase))));
        LogUtil_putF(this->logUtil, java_string_of(stringBuffer), this, "selected: processWaypoint");
}


void Waypoint2SelectedLogHelper_processWaypointTrackedVisit(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, GeographicMapCellPosition* geographicMapCellPosition) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, PathFindingLayerInterface_getName(associatedAdvancedRTSGameLayer));
        StringMaker_append(stringBuffer, " Visited: ");
        StringMaker_append(stringBuffer, StringUtil_toString(this->stringUtil, geographicMapCellPosition));
        LogUtil_putF(this->logUtil, java_string_of(stringBuffer), this, "selected: processWaypoint");
}


void Waypoint2SelectedLogHelper_processWaypointTrackedWithoutProgress(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, const char* reason) {
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_new(), PathFindingLayerInterface_getName(associatedAdvancedRTSGameLayer)), reason)), this, "turnTo");
}


void Waypoint2SelectedLogHelper_wander(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
        LogUtil_putF(this->logUtil, PathFindingLayerInterface_getName(associatedAdvancedRTSGameLayer), this, "wander");
}


void Waypoint2SelectedLogHelper_targetDestroyed(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_new(), PathFindingLayerInterface_getName(associatedAdvancedRTSGameLayer)), " Target Destroyed")), this, "selected: processTargeting");
}


void Waypoint2SelectedLogHelper_processTargeting(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, int32_t dx, int32_t dy) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, PathFindingLayerInterface_getName(associatedAdvancedRTSGameLayer));
        StringMaker_append(stringBuffer, this->commonSeps->SPACE);
        StringMaker_append(stringBuffer, this->positionStrings->DX_LABEL);
        StringMaker_appendint(stringBuffer, dx);
        StringMaker_append(stringBuffer, this->commonSeps->SPACE);
        StringMaker_append(stringBuffer, this->positionStrings->DY_LABEL);
        StringMaker_appendint(stringBuffer, dy);
        LogUtil_putF(this->logUtil, java_string_of(stringBuffer), this, "selected: processTargeting");
}


void Waypoint2SelectedLogHelper_processTargetingNonWayPoint(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, int32_t dx, int32_t dy) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, PathFindingLayerInterface_getName(associatedAdvancedRTSGameLayer));
        StringMaker_append(stringBuffer, " Targeting Non Waypoint ");
        StringMaker_append(stringBuffer, this->positionStrings->DX_LABEL);
        StringMaker_appendint(stringBuffer, dx);
        StringMaker_append(stringBuffer, this->commonSeps->SPACE);
        StringMaker_append(stringBuffer, this->positionStrings->DY_LABEL);
        StringMaker_appendint(stringBuffer, dy);
        LogUtil_putF(this->logUtil, java_string_of(stringBuffer), this, "selected: processTargeting");
}


void Waypoint2SelectedLogHelper_removeWaypoint(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* unitWaypointBehavior2, PathFindingLayerInterface* waypointLayer, const char* reason) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, PathFindingLayerInterface_getName(associatedAdvancedRTSGameLayer));
        StringMaker_append(stringBuffer, this->commonSeps->SPACE);
        StringMaker_append(stringBuffer, WaypointBehaviorBase_getName(unitWaypointBehavior2));
        StringMaker_append(stringBuffer, " remove: ");
        StringMaker_append(stringBuffer, PathFindingLayerInterface_getName(waypointLayer));
        StringMaker_append(stringBuffer, " because: ");
        StringMaker_append(stringBuffer, reason);
        LogUtil_putF(this->logUtil, java_string_of(stringBuffer), this, "selected: removeWaypoint");
}


void Waypoint2SelectedLogHelper_removeWaypointList(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* unitWaypointBehavior2, BasicArrayList* list) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, PathFindingLayerInterface_getName(associatedAdvancedRTSGameLayer));
        StringMaker_append(stringBuffer, this->commonSeps->SPACE);
        StringMaker_append(stringBuffer, WaypointBehaviorBase_getName(unitWaypointBehavior2));
        StringMaker_append(stringBuffer, " Waypoints: ");
        StringMaker_append(stringBuffer, StringUtil_toString(this->stringUtil, list));
        LogUtil_putF(this->logUtil, java_string_of(stringBuffer), this, "selected: removeWaypoint");
}


void Waypoint2SelectedLogHelper_removeWaypointClear(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_new(), PathFindingLayerInterface_getName(associatedAdvancedRTSGameLayer)), " Clearing removed waypoint")), this, "selected: removeWaypoint");
}


void Waypoint2SelectedLogHelper_clearTarget(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_new(), PathFindingLayerInterface_getName(associatedAdvancedRTSGameLayer)), " Cleared Target")), this, "selected: clearTarget");
}


void Waypoint2SelectedLogHelper_addWaypointFromUser(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, PathFindingLayerInterface* advancedRTSGameLayer) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, PathFindingLayerInterface_getName(associatedAdvancedRTSGameLayer));
        StringMaker_append(stringBuffer, " Adding Waypoint to Selected: ");
        StringMaker_append(stringBuffer, PathFindingLayerInterface_getName(advancedRTSGameLayer));
        if (PathFindingLayerInterface_getParentLayer(advancedRTSGameLayer) != nullptr) {
            StringMaker_append(stringBuffer, " With Parent: ");
            StringMaker_append(stringBuffer, PathFindingLayerInterface_getName(PathFindingLayerInterface_getParentLayer(advancedRTSGameLayer)));
        }
        LogUtil_putF(this->logUtil, java_string_of(stringBuffer), this, "selected: onWaypointEvent");
}


void Waypoint2SelectedLogHelper_targetMovedSoRetarget(Waypoint2SelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_new(), PathFindingLayerInterface_getName(associatedAdvancedRTSGameLayer)), " - target moved so retargeting")), this, "turnTo");
}

