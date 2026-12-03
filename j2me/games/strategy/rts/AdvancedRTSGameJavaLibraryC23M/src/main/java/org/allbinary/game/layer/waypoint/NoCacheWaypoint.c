// Generated Code Do Not Modify
#include "org/allbinary/game/layer/waypoint/NoCacheWaypoint.h"
#include "org/allbinary/game/layer/AllBinaryGameLayerManager.h"
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#include "org/allbinary/game/layer/RTSLayerEvent.h"
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h"
#include "org/allbinary/game/layer/unit/UnitWaypointBehavior.h"
#include "org/allbinary/game/media/graphics/geography/map/racetrack/PathFindingInfoFactory.h"
#include "org/allbinary/logic/communication/log/ForcedLogUtil.h"
#include "org/allbinary/logic/util/event/AllBinaryEventObject.h"
#include "org/allbinary/logic/util/event/EventStrings.h"
#include "org/allbinary/media/audio/Sound.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellTypeFactory.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCompositeInterface.h"
#include "org/allbinary/media/graphics/geography/map/racetrack/CustomMapGenerator.h"
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMap.h"
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingInfo.h"
#include "org/allbinary/media/graphics/geography/pathfinding/PathGenerator.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListUtil.h"
#if __has_include("org/allbinary/game/layer/waypoint/WaypointBase.h")
#include "org/allbinary/game/layer/waypoint/WaypointBase.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayListUtil.h")
#include "org/allbinary/util/BasicArrayListUtil.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayListUtil.h")
#include "org/allbinary/util/BasicArrayListUtil.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayListUtil.h")
#include "org/allbinary/util/BasicArrayListUtil.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayListUtil.h")
#include "org/allbinary/util/BasicArrayListUtil.h"
#endif
#if __has_include("org/allbinary/game/media/graphics/geography/map/racetrack/PathFindingInfoFactory.h")
#include "org/allbinary/game/media/graphics/geography/map/racetrack/PathFindingInfoFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/PathGenerator.h")
#include "org/allbinary/media/graphics/geography/pathfinding/PathGenerator.h"
#endif
#if __has_include("org/allbinary/logic/util/event/EventStrings.h")
#include "org/allbinary/logic/util/event/EventStrings.h"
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









static BasicArrayList* NoCacheWaypoint_createPaths(NoCacheWaypoint* this, GeographicMapCellPosition* startGeographicMapCellPosition);





void NoCacheWaypoint_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void NoCacheWaypoint_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("NoCacheWaypoint", "WaypointBase");
    java_register_method("NoCacheWaypoint", "setAllBinaryGameLayerManager", (void*) NoCacheWaypoint_setAllBinaryGameLayerManager);
    java_register_method("NoCacheWaypoint", "releaseCachedPaths", (void*) NoCacheWaypoint_releaseCachedPaths);
    java_register_method("NoCacheWaypoint", "getPathsListFromCacheOnly", (void*) NoCacheWaypoint_getPathsListFromCacheOnly);
    java_register_method("NoCacheWaypoint", "getPathsListRunnable", (void*) NoCacheWaypoint_getPathsListRunnable);
    java_register_method("NoCacheWaypoint", "getEndGeographicMapCellPosition", (void*) NoCacheWaypoint_getEndGeographicMapCellPosition);
    java_register_method("NoCacheWaypoint", "createPaths", (void*) NoCacheWaypoint_createPaths);
    java_register_method("NoCacheWaypoint", "onEvent", (void*) NoCacheWaypoint_onEvent);
    java_register_method("NoCacheWaypoint", "onBuildingEvent", (void*) NoCacheWaypoint_onBuildingEvent);
    java_register_method("NoCacheWaypoint", "reset", (void*) NoCacheWaypoint_reset);
    java_register_method("NoCacheWaypoint", "visit", (void*) NoCacheWaypoint_visit);
}

static void NoCacheWaypoint_initFields(NoCacheWaypoint* this) {
    
}


void NoCacheWaypoint_init(NoCacheWaypoint* this, PathFindingLayerInterface* ownerLayer, Sound* sound) {
    NoCacheWaypoint_register();
        WaypointBase_init(&this->base, sound);
        NoCacheWaypoint_initFields(this);
        this->ownerLayer = ownerLayer;
}

NoCacheWaypoint* NoCacheWaypoint_new(PathFindingLayerInterface* ownerLayer, Sound* sound) {
    NoCacheWaypoint* this = java_object_alloc(sizeof(NoCacheWaypoint), "NoCacheWaypoint");
    NoCacheWaypoint_init(this, ownerLayer, sound);
    return this;
}


// throws Exception
void NoCacheWaypoint_setAllBinaryGameLayerManager(NoCacheWaypoint* this, AllBinaryGameLayerManager* allBinaryGameLayerManager) {
        WaypointBase_setAllBinaryGameLayerManager((&this->base), allBinaryGameLayerManager);
}


void NoCacheWaypoint_releaseCachedPaths(NoCacheWaypoint* this) {
}


// throws Exception
BasicArrayList* NoCacheWaypoint_getPathsListFromCacheOnly(NoCacheWaypoint* this, GeographicMapCellPosition* geographicMapCellPosition) {
        return BasicArrayListUtil_getImmutableInstance(BasicArrayListUtil_getInstance());
}


// throws Exception
BasicArrayList* NoCacheWaypoint_getPathsListRunnable(NoCacheWaypoint* this, GeographicMapCellPosition* geographicMapCellPosition) {
        return NoCacheWaypoint_createPaths(this, geographicMapCellPosition);
}


// throws Exception
GeographicMapCellPosition* NoCacheWaypoint_getEndGeographicMapCellPosition(NoCacheWaypoint* this, GeographicMapCellPosition* startGeographicMapCellPosition) {
        BasicArrayList* endList = PathFindingLayerInterface_getEndGeographicMapCellPositionList(this->ownerLayer);
        GeographicMapCellPosition* endGeographicMapCellPosition = ((GeographicMapCellPosition*) BasicArrayListUtil_getRandom(BasicArrayListUtil_getInstance(), endList));
        if (startGeographicMapCellPosition == endGeographicMapCellPosition) {
            for (int32_t index = BasicArrayList_size(endList) - 1; index >= 0; index--) {
                endGeographicMapCellPosition = ((GeographicMapCellPosition*) BasicArrayList_get(endList, index));
                if (startGeographicMapCellPosition != endGeographicMapCellPosition) {
                    break;
                }
            }
        }
        return endGeographicMapCellPosition;
}


// throws Exception
static BasicArrayList* NoCacheWaypoint_createPaths(NoCacheWaypoint* this, GeographicMapCellPosition* startGeographicMapCellPosition) {
        GeographicMapCellPosition* endGeographicMapCellPosition = NoCacheWaypoint_getEndGeographicMapCellPosition(this, startGeographicMapCellPosition);
        if (endGeographicMapCellPosition == nullptr) {
            return BasicArrayListUtil_getImmutableInstance(BasicArrayListUtil_getInstance());
        }
        if (startGeographicMapCellPosition == endGeographicMapCellPosition) {
            if (PathFindingLayerInterface_shouldHandleStartSameAsEnd(this->ownerLayer)) {
                return BasicArrayListUtil_getImmutableInstance(BasicArrayListUtil_getInstance());
            } else {
                java_throw(java_exception_new("Exception", java_concat("Start should not be End: ", java_string_of(endGeographicMapCellPosition))));
            }
        }
        GeographicMapCompositeInterface* geographicMapCompositeInterface = ((GeographicMapCompositeInterface*) this->base.allBinaryGameLayerManagerP);
        BasicGeographicMap* geographicMapInterface = GeographicMapCompositeInterface_getGeographicMapInterface(geographicMapCompositeInterface)[0];
        RaceTrackGeographicMap* raceTrackGeographicMap = ((RaceTrackGeographicMap*) geographicMapInterface);
        GeographicMapCellTypeFactory* raceTrackGeographicMapCellTypeFactory = BasicGeographicMap_getGeographicMapCellTypeFactory(raceTrackGeographicMap);
        CustomMapGenerator* customMapGenerator = ((CustomMapGenerator*) RaceTrackGeographicMap_getCustomMapGenerator(raceTrackGeographicMap));
        CustomMapGenerator_copyMapIntoCustomMap(customMapGenerator);
        int32_t** customMapArray = CustomMapGenerator_getCustomMapArray(customMapGenerator);
        customMapArray[CellPosition_getRow(startGeographicMapCellPosition)][CellPosition_getColumn(startGeographicMapCellPosition)] = GeographicMapCellTypeFactory_getStartType(raceTrackGeographicMapCellTypeFactory);
        customMapArray[CellPosition_getRow(endGeographicMapCellPosition)][CellPosition_getColumn(endGeographicMapCellPosition)] = GeographicMapCellTypeFactory_getEndType(raceTrackGeographicMapCellTypeFactory);
        PathFindingInfo* pathFindingInfo = PathFindingInfoFactory_getInstancePathFindingInfo(PathFindingInfoFactory_getInstance(), raceTrackGeographicMap, customMapArray);
        BasicArrayList* list = PathGenerator_getInstanceNoCache(PathGenerator_getInstance(), geographicMapInterface, pathFindingInfo, 2);
        if (BasicArrayList_size(list) < 1) {
            java_throw(java_exception_new("Exception", "Path may have been cleared by clearing caching"));
        }
        return list;
}


void NoCacheWaypoint_onEvent(NoCacheWaypoint* this, AllBinaryEventObject* eventObject) {
        ForcedLogUtil_log(EventStrings_getInstance()->PERFORMANCE_MESSAGE, this);
}


// throws Exception
void NoCacheWaypoint_onBuildingEvent(NoCacheWaypoint* this, RTSLayerEvent* event) {
}


void NoCacheWaypoint_reset(NoCacheWaypoint* this) {
        BasicArrayList_clear(WaypointBase_getConnectedWaypointList((void*) this));
}


// throws Exception
void NoCacheWaypoint_visit(NoCacheWaypoint* this, PathFindingLayerInterface* unitLayer) {
        if (GroupInterfaceCompositeInterface_getGroupInterface(unitLayer)[0] != GroupInterfaceCompositeInterface_getGroupInterface(this->ownerLayer)[0]) {
            return;
        }
        int32_t size = BasicArrayList_size(WaypointBase_getConnectedWaypointList((void*) this));
        if (size > 0) {
            UnitWaypointBehavior* unitWaypointBehavior = ((UnitWaypointBehavior*) WaypointLayerInterface_getWaypointBehavior(unitLayer));
            while (BasicArrayList_size(WaypointBase_getConnectedWaypointList((void*) this)) > 0) {
                CollidableDestroyableDamageableLayer* rtsLayer = ((CollidableDestroyableDamageableLayer*) BasicArrayList_get(WaypointBase_getConnectedWaypointList((void*) this), 0));
                if (CollidableDestroyableDamageableLayer_isDestroyed(rtsLayer)) {
                    BasicArrayList_remove(WaypointBase_getConnectedWaypointList((void*) this), rtsLayer);
                } else {
                    PathFindingLayerInterface_handleCost(unitLayer, this->ownerLayer);
                    UnitWaypointBehavior_insertWaypoint(unitWaypointBehavior, 0, rtsLayer);
                    break;
                }
            }
        }
}

