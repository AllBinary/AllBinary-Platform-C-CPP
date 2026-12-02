// Generated Code Do Not Modify
#include "org/allbinary/game/layer/waypoint/WaypointSelectedLogHelper.h"
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/string/CommonLabels.h"
#include "org/allbinary/string/CommonSeps.h"
#include "org/allbinary/logic/string/StringMaker.h"
#include "org/allbinary/logic/string/StringUtil.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/game/layer/waypoint/WaypointLogHelper.h"
#if __has_include("org/allbinary/game/layer/PathFindingLayerInterface.h")
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/PathFindingLayerInterface.h")
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#endif
#if __has_include("org/allbinary/string/CommonLabels.h")
#include "org/allbinary/string/CommonLabels.h"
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


static WaypointSelectedLogHelper* WaypointSelectedLogHelper_instanceC;













void WaypointSelectedLogHelper_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    WaypointSelectedLogHelper_instanceC = WaypointSelectedLogHelper_new();
}

void WaypointSelectedLogHelper_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("WaypointSelectedLogHelper", "WaypointLogHelper");
    java_register_method("WaypointSelectedLogHelper", "<new>", (void*) WaypointSelectedLogHelper_new);
    java_register_method("WaypointSelectedLogHelper", "onWaypointEvent", (void*) WaypointSelectedLogHelper_onWaypointEvent);
    java_register_method("WaypointSelectedLogHelper", "addWaypointFromBuilding", (void*) WaypointSelectedLogHelper_addWaypointFromBuilding);
    java_register_method("WaypointSelectedLogHelper", "addWaypointFromBuildingList", (void*) WaypointSelectedLogHelper_addWaypointFromBuildingList);
    java_register_method("WaypointSelectedLogHelper", "insertWaypoint", (void*) WaypointSelectedLogHelper_insertWaypoint);
    java_register_method("WaypointSelectedLogHelper", "insertWaypointList", (void*) WaypointSelectedLogHelper_insertWaypointList);
    java_register_method("WaypointSelectedLogHelper", "setRandomGeographicMapCellHistoryList", (void*) WaypointSelectedLogHelper_setRandomGeographicMapCellHistoryList);
    java_register_method("WaypointSelectedLogHelper", "moveAwayFromBuilding", (void*) WaypointSelectedLogHelper_moveAwayFromBuilding);
    java_register_method("WaypointSelectedLogHelper", "needToMove", (void*) WaypointSelectedLogHelper_needToMove);
    java_register_method("WaypointSelectedLogHelper", "setRandomGeographicMapCellHistory", (void*) WaypointSelectedLogHelper_setRandomGeographicMapCellHistory);
    java_register_method("WaypointSelectedLogHelper", "setCurrentPathGeographicMapCellPosition", (void*) WaypointSelectedLogHelper_setCurrentPathGeographicMapCellPosition);
    java_register_method("WaypointSelectedLogHelper", "setNextUnvisitedPathGeographicMapCellPosition", (void*) WaypointSelectedLogHelper_setNextUnvisitedPathGeographicMapCellPosition);
}

static void WaypointSelectedLogHelper_initFields(WaypointSelectedLogHelper* this) {
    this->logUtil = LogUtil_getInstance();
    this->commonSeps = CommonSeps_getInstance();
    this->stringUtil = StringUtil_getInstance();
}

void WaypointSelectedLogHelper_init(WaypointSelectedLogHelper* this) {
    WaypointSelectedLogHelper_register();
    WaypointLogHelper_init(&this->base);
    WaypointSelectedLogHelper_initFields(this);
}

WaypointSelectedLogHelper* WaypointSelectedLogHelper_new(void) {
    WaypointSelectedLogHelper* this = java_object_alloc(sizeof(WaypointSelectedLogHelper), "WaypointSelectedLogHelper");
    WaypointSelectedLogHelper_init(this);
    return this;
}


WaypointSelectedLogHelper* WaypointSelectedLogHelper_getInstance(void) {
        return (WaypointSelectedLogHelper_staticInit(), WaypointSelectedLogHelper_instanceC);
}


void WaypointSelectedLogHelper_onWaypointEvent(WaypointSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, PathFindingLayerInterface* advancedRTSGameLayer) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, PathFindingLayerInterface_getName(associatedAdvancedRTSGameLayer));
        StringMaker_append(stringBuffer, " onWaypointEvent: ");
        StringMaker_append(stringBuffer, PathFindingLayerInterface_getName(advancedRTSGameLayer));
        if (PathFindingLayerInterface_getParentLayer(advancedRTSGameLayer) != nullptr) {
            StringMaker_append(stringBuffer, " With Parent: ");
            StringMaker_append(stringBuffer, PathFindingLayerInterface_getName(PathFindingLayerInterface_getParentLayer(advancedRTSGameLayer)));
        }
        LogUtil_putF(this->logUtil, java_string_of(stringBuffer), this, "onWaypointEvent");
}


void WaypointSelectedLogHelper_addWaypointFromBuilding(WaypointSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, PathFindingLayerInterface* advancedRTSGameLayer) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, PathFindingLayerInterface_getName(associatedAdvancedRTSGameLayer));
        StringMaker_append(stringBuffer, " Adding Waypoint: ");
        StringMaker_append(stringBuffer, PathFindingLayerInterface_getName(advancedRTSGameLayer));
        if (PathFindingLayerInterface_getParentLayer(advancedRTSGameLayer) != nullptr) {
            StringMaker_append(stringBuffer, " With Parent: ");
            StringMaker_append(stringBuffer, PathFindingLayerInterface_getName(PathFindingLayerInterface_getParentLayer(advancedRTSGameLayer)));
        }
        LogUtil_putF(this->logUtil, java_string_of(stringBuffer), this, "selected: onWaypointEvent");
}


void WaypointSelectedLogHelper_addWaypointFromBuildingList(WaypointSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, PathFindingLayerInterface* advancedRTSGameLayer, BasicArrayList* list) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, PathFindingLayerInterface_getName(associatedAdvancedRTSGameLayer));
        StringMaker_append(stringBuffer, " Waypoints: ");
        StringMaker_append(stringBuffer, StringUtil_toString(this->stringUtil, list));
        LogUtil_putF(this->logUtil, java_string_of(stringBuffer), this, "selected: onWaypointEvent");
}


void WaypointSelectedLogHelper_insertWaypoint(WaypointSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, int32_t index, CollidableDestroyableDamageableLayer* rtsLayer, const char* waypointName) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, PathFindingLayerInterface_getName(associatedAdvancedRTSGameLayer));
        StringMaker_append(stringBuffer, this->commonSeps->SPACE);
        StringMaker_append(stringBuffer, waypointName);
        StringMaker_append(stringBuffer, " Insert: ");
        StringMaker_append(stringBuffer, CollidableDestroyableDamageableLayer_getName(rtsLayer));
        StringMaker_append(stringBuffer, " for Waypoint: ");
        LogUtil_putF(this->logUtil, java_string_of(stringBuffer), this, "selected: insertWaypoint");
}


void WaypointSelectedLogHelper_insertWaypointList(WaypointSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, int32_t index, CollidableDestroyableDamageableLayer* rtsLayer, const char* waypointName, BasicArrayList* list) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, PathFindingLayerInterface_getName(associatedAdvancedRTSGameLayer));
        StringMaker_append(stringBuffer, this->commonSeps->SPACE);
        StringMaker_append(stringBuffer, waypointName);
        StringMaker_append(stringBuffer, " Insert: ");
        StringMaker_append(stringBuffer, CollidableDestroyableDamageableLayer_getName(rtsLayer));
        StringMaker_append(stringBuffer, " Waypoints: ");
        StringMaker_append(stringBuffer, StringUtil_toString(this->stringUtil, list));
        LogUtil_putF(this->logUtil, java_string_of(stringBuffer), this, "selected: insertWaypoint");
}


void WaypointSelectedLogHelper_setRandomGeographicMapCellHistoryList(WaypointSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, BasicArrayList* pathsList) {
        int32_t size = BasicArrayList_size(pathsList);
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, PathFindingLayerInterface_getName(associatedAdvancedRTSGameLayer));
        StringMaker_append(stringBuffer, this->commonSeps->SPACE);
        StringMaker_append(stringBuffer, CommonLabels_getInstance()->START);
        StringMaker_appendint(stringBuffer, size);
        StringMaker_append(stringBuffer, " -> ");
        StringMaker_append(stringBuffer, StringUtil_toString(this->stringUtil, pathsList));
        LogUtil_putF(this->logUtil, java_string_of(stringBuffer), this, "selected: setRandomGeographicMapCellHistory");
}


void WaypointSelectedLogHelper_moveAwayFromBuilding(WaypointSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_new(), PathFindingLayerInterface_getName(associatedAdvancedRTSGameLayer)), " Trying to move away from building")), this, "selected: moveAwayFromBuilding");
}


void WaypointSelectedLogHelper_needToMove(WaypointSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, WaypointBehaviorBase* unitWaypointBehavior) {
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_new(), PathFindingLayerInterface_getName(associatedAdvancedRTSGameLayer)), WaypointBehaviorBase_getMovementLogicAsString(unitWaypointBehavior))), this, "needToMove");
}


void WaypointSelectedLogHelper_setRandomGeographicMapCellHistory(WaypointSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer) {
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_new(), PathFindingLayerInterface_getName(associatedAdvancedRTSGameLayer)), " pathsList is null")), this, "setRandomGeographicMapCellHistory");
}


void WaypointSelectedLogHelper_setCurrentPathGeographicMapCellPosition(WaypointSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, GeographicMapCellPosition* existingCurrentPathGeographicMapCellPosition, GeographicMapCellPosition* currentPathGeographicMapCellPosition) {
        if (existingCurrentPathGeographicMapCellPosition == nullptr) {
            LogUtil_putF(this->logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_append(StringMaker_new(), PathFindingLayerInterface_getName(associatedAdvancedRTSGameLayer)), " currentPathGeographicMapCellPosition: "), StringUtil_toString(this->stringUtil, currentPathGeographicMapCellPosition))), this, "setCurrentPathGeographicMapCellPosition");
        }
}


void WaypointSelectedLogHelper_setNextUnvisitedPathGeographicMapCellPosition(WaypointSelectedLogHelper* this, PathFindingLayerInterface* associatedAdvancedRTSGameLayer, GeographicMapCellPosition* existingNextUnvisitedPathGeographicMapCellPosition, GeographicMapCellPosition* nextUnvisitedPathGeographicMapCellPosition) {
        if (existingNextUnvisitedPathGeographicMapCellPosition != nextUnvisitedPathGeographicMapCellPosition) {
            LogUtil_putF(this->logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_append(StringMaker_new(), PathFindingLayerInterface_getName(associatedAdvancedRTSGameLayer)), " nextUnvisitedPathGeographicMapCellPosition: "), StringUtil_toString(this->stringUtil, nextUnvisitedPathGeographicMapCellPosition))), this, "setNextUnvisitedPathGeographicMapCellPosition");
        }
}

