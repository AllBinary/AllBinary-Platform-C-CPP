// Generated Code Do Not Modify
#include "org/allbinary/game/layer/waypoint/WaypointBase.h"
#include "org/allbinary/game/layer/AllBinaryGameLayerManager.h"
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#include "org/allbinary/logic/communication/log/ForcedLogUtil.h"
#include "org/allbinary/logic/util/event/AllBinaryEventObject.h"
#include "org/allbinary/logic/util/event/EventStrings.h"
#include "org/allbinary/media/audio/NoSound.h"
#include "org/allbinary/media/audio/Sound.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/pathfinding/MultipassState.h"
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingInfo.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListD.h"
#if __has_include("org/allbinary/logic/util/event/EventStrings.h")
#include "org/allbinary/logic/util/event/EventStrings.h"
#endif


WaypointBase* WaypointBase_NULL_WAYPOINT_BASE;













void WaypointBase_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    WaypointBase_NULL_WAYPOINT_BASE = WaypointBase_new(NoSound_getInstance());
}

void WaypointBase_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("WaypointBase", nullptr);
    java_register_method("WaypointBase", "getSound", (void*) WaypointBase_getSound);
    java_register_method("WaypointBase", "setAllBinaryGameLayerManager", (void*) WaypointBase_setAllBinaryGameLayerManager);
    java_register_method("WaypointBase", "getConnectedWaypointList", (void*) WaypointBase_getConnectedWaypointList);
    java_register_method("WaypointBase", "onEvent", (void*) WaypointBase_onEvent);
    java_register_method("WaypointBase", "getPathFindingInfo", (void*) WaypointBase_getPathFindingInfo);
    java_register_method("WaypointBase", "getPathsList", (void*) WaypointBase_getPathsList);
    java_register_method("WaypointBase", "getPathsListRunnable", (void*) WaypointBase_getPathsListRunnable);
    java_register_method("WaypointBase", "getPathsListFromCacheOnly", (void*) WaypointBase_getPathsListFromCacheOnly);
    java_register_method("WaypointBase", "visit", (void*) WaypointBase_visit);
    java_register_method("WaypointBase", "reset", (void*) WaypointBase_reset);
    java_register_method("WaypointBase", "getType", (void*) WaypointBase_getType);
}

static void WaypointBase_initFields(WaypointBase* this) {
    this->connectedWaypointList = BasicArrayListD_new();
    
    this->allBinaryGameLayerManagerP = AllBinaryGameLayerManager_getNullInstance();
}


void WaypointBase_init(WaypointBase* this, Sound* sound) {
    WaypointBase_register();
    WaypointBase_initFields(this);
        this->sound = sound;
}

WaypointBase* WaypointBase_new(Sound* sound) {
    WaypointBase* this = java_object_alloc(sizeof(WaypointBase), "WaypointBase");
    WaypointBase_init(this, sound);
    return this;
}


Sound* WaypointBase_getSound(WaypointBase* this) {
        return this->sound;
}


// throws Exception
void WaypointBase_setAllBinaryGameLayerManager(WaypointBase* this, AllBinaryGameLayerManager* allBinaryGameLayerManager) {
        this->allBinaryGameLayerManagerP = allBinaryGameLayerManager;
}


BasicArrayList* WaypointBase_getConnectedWaypointList(WaypointBase* this) {
        return this->connectedWaypointList;
}


void WaypointBase_onEvent(WaypointBase* this, AllBinaryEventObject* eventObject) {
        ForcedLogUtil_log(EventStrings_getInstance()->PERFORMANCE_MESSAGE, this);
}


// throws Exception
PathFindingInfo* WaypointBase_getPathFindingInfo(WaypointBase* this, GeographicMapCellPosition* geographicMapCellPosition) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
BasicArrayList* WaypointBase_getPathsList(WaypointBase* this, GeographicMapCellPosition* geographicMapCellPosition, PathFindingInfo* pathFindingInfo, MultipassState* multipassState) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
BasicArrayList* WaypointBase_getPathsListRunnable(WaypointBase* this, GeographicMapCellPosition* geographicMapCellPosition) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
BasicArrayList* WaypointBase_getPathsListFromCacheOnly(WaypointBase* this, GeographicMapCellPosition* geographicMapCellPosition) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
void WaypointBase_visit(WaypointBase* this, PathFindingLayerInterface* unitLayer) {
}


void WaypointBase_reset(WaypointBase* this) {
}


int32_t WaypointBase_getType(WaypointBase* this) {
        return 0;
}

