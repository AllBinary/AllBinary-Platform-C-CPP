// Generated Code Do Not Modify
#include "org/allbinary/game/media/graphics/geography/map/racetrack/PathFindingInfoFactory.h"
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackRoadsGeographicMapCellHistoryFactory.h"
#include "org/allbinary/media/graphics/geography/pathfinding/PathFinder.h"
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingInfo.h"
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfoFactory.h"
#include "org/allbinary/util/BasicArrayListS.h"
#if __has_include("org/allbinary/game/media/graphics/geography/map/racetrack/GeographicMapCellHistory.h")
#include "org/allbinary/game/media/graphics/geography/map/racetrack/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/game/layer/GeographicMapCellHistory.h")
#include "org/allbinary/game/layer/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/GeographicMapCellHistory.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/GeographicMapCellHistory.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/GeographicMapCellHistory.h")
#include "org/allbinary/media/graphics/geography/pathfinding/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/GeographicMapCellHistory.h")
#include "org/allbinary/media/graphics/geography/pathfinding/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/GeographicMapCellHistory.h")
#include "org/allbinary/media/graphics/geography/pathfinding/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/util/GeographicMapCellHistory.h")
#include "org/allbinary/util/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h"
#endif


static PathFindingInfoFactory* PathFindingInfoFactory_instance;
static int32_t PathFindingInfoFactory_MAX = 32768;






static void PathFindingInfoFactory_buildPathFindingNodesForCellPosition(PathFindingInfoFactory* this, BasicGeographicMap* geographicMapInterface, PathFindingInfo* pathFindingInfo, int32_t** mapArray, GeographicMapCellPosition* cellPosition);

static void PathFindingInfoFactory_buildPathFindingNodes(PathFindingInfoFactory* this, BasicGeographicMap* geographicMapInterface, PathFindingInfo* pathFindingInfo, int32_t** mapArray);

void PathFindingInfoFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    PathFindingInfoFactory_instance = PathFindingInfoFactory_new();
}

void PathFindingInfoFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("PathFindingInfoFactory", "BasePathFindingInfoFactory");
    java_register_method("PathFindingInfoFactory", "<new>", (void*) PathFindingInfoFactory_new);
    java_register_method("PathFindingInfoFactory", "getInstancePathFindingInfo", (void*) PathFindingInfoFactory_getInstancePathFindingInfo);
    java_register_method("PathFindingInfoFactory", "init", (void*) PathFindingInfoFactory_initMethod);
    java_register_method("PathFindingInfoFactory", "buildPathFindingNodesForCellPosition", (void*) PathFindingInfoFactory_buildPathFindingNodesForCellPosition);
    java_register_method("PathFindingInfoFactory", "buildPathFindingNodes", (void*) PathFindingInfoFactory_buildPathFindingNodes);
}

static void PathFindingInfoFactory_initFields(PathFindingInfoFactory* this) {
    
    
}


PathFindingInfoFactory* PathFindingInfoFactory_getInstance(void) {
        return (PathFindingInfoFactory_staticInit(), PathFindingInfoFactory_instance);
}


void PathFindingInfoFactory_initMax(int32_t max) {
        PathFindingInfoFactory_MAX = max;
}


void PathFindingInfoFactory_init(PathFindingInfoFactory* this) {
    PathFindingInfoFactory_register();
    BasePathFindingInfoFactory_init(&this->base);
    PathFindingInfoFactory_initFields(this);
        this->pathFindingInfo = PathFindingInfo_new(PathFindingNodeCostInfoFactory_new(PathFindingInfoFactory_MAX), BasicArrayListS_new(1), BasicArrayListS_new(1));
        this->pathFinder = PathFinder_new();
}

PathFindingInfoFactory* PathFindingInfoFactory_new(void) {
    PathFindingInfoFactory* this = java_object_alloc(sizeof(PathFindingInfoFactory), "PathFindingInfoFactory");
    PathFindingInfoFactory_init(this);
    return this;
}


// throws Exception
PathFindingInfo* PathFindingInfoFactory_getInstancePathFindingInfo(PathFindingInfoFactory* this, BasicGeographicMap* geographicMapInterface, int32_t** mapArray) {
        PathFindingInfo* pathFindingInfo = PathFindingInfo_new(PathFindingInfo_getPathFindingNodeCostInfoFactoryInterface(this->pathFindingInfo), BasicArrayListS_new(1), BasicArrayListS_new(1));
        GeographicMapCellHistory_initMethod(RaceTrackRoadsGeographicMapCellHistoryFactory_getInstance());
        PathFindingInfoFactory_initMethod(this, geographicMapInterface, pathFindingInfo, mapArray);
        PathFinder_initMethod(this->pathFinder, geographicMapInterface);
        PathFindingInfo_setPathFinder(pathFindingInfo, this->pathFinder);
        return pathFindingInfo;
}


// throws Exception
void PathFindingInfoFactory_initMethod(PathFindingInfoFactory* this, BasicGeographicMap* geographicMapInterface, PathFindingInfo* pathFindingInfo, int32_t** mapArray) {
        BasePathFindingInfoFactory_initMethod((&this->base), geographicMapInterface, pathFindingInfo, mapArray);
        PathFindingInfoFactory_buildPathFindingNodes(this, geographicMapInterface, pathFindingInfo, mapArray);
}


// throws Exception
static void PathFindingInfoFactory_buildPathFindingNodesForCellPosition(PathFindingInfoFactory* this, BasicGeographicMap* geographicMapInterface, PathFindingInfo* pathFindingInfo, int32_t** mapArray, GeographicMapCellPosition* cellPosition) {
}


// throws Exception
static void PathFindingInfoFactory_buildPathFindingNodes(PathFindingInfoFactory* this, BasicGeographicMap* geographicMapInterface, PathFindingInfo* pathFindingInfo, int32_t** mapArray) {
        BasicGeographicMapCellPositionFactory* geographicMapCellPositionFactory = BasicGeographicMap_getGeographicMapCellPositionFactory(geographicMapInterface);
        AllBinaryTiledLayer* allBinaryTiledLayer = BasicGeographicMap_getAllBinaryTiledLayer(geographicMapInterface);
        int32_t totalColumns = AllBinaryTiledLayer_getColumns(allBinaryTiledLayer);
        int32_t totalRows = AllBinaryTiledLayer_getRows(allBinaryTiledLayer);
        for (int32_t column = 0; column < totalColumns; column++) {
            for (int32_t row = 0; row < totalRows; row++) {
                PathFindingInfoFactory_buildPathFindingNodesForCellPosition(this, geographicMapInterface, pathFindingInfo, mapArray, BasicGeographicMapCellPositionFactory_getAt(geographicMapCellPositionFactory, column, row));
            }
        }
}

