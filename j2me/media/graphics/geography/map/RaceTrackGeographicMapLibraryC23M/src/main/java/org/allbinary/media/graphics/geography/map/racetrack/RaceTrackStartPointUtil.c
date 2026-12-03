// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackStartPointUtil.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/graphics/GPoint.h"
#include "org/allbinary/graphics/PointFactory.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingInfo.h"
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNode.h"
#if __has_include("org/allbinary/graphics/PointFactory.h")
#include "org/allbinary/graphics/PointFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/AllBinaryTiledLayer.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/util/AllBinaryTiledLayer.h")
#include "org/allbinary/util/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/graphics/AllBinaryTiledLayer.h")
#include "org/allbinary/graphics/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/graphics/AllBinaryTiledLayer.h")
#include "org/allbinary/graphics/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/AllBinaryTiledLayer.h")
#include "org/allbinary/media/graphics/geography/map/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/AllBinaryTiledLayer.h")
#include "org/allbinary/media/graphics/geography/map/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/AllBinaryTiledLayer.h")
#include "org/allbinary/media/graphics/geography/pathfinding/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/AllBinaryTiledLayer.h")
#include "org/allbinary/media/graphics/geography/pathfinding/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif




void RaceTrackStartPointUtil_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void RaceTrackStartPointUtil_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RaceTrackStartPointUtil", nullptr);
    java_register_method("RaceTrackStartPointUtil", "<new>", (void*) RaceTrackStartPointUtil_new);
}

void RaceTrackStartPointUtil_init(RaceTrackStartPointUtil* this) {
    RaceTrackStartPointUtil_register();
}

RaceTrackStartPointUtil* RaceTrackStartPointUtil_new(void) {
    RaceTrackStartPointUtil* this = java_object_alloc(sizeof(RaceTrackStartPointUtil), "RaceTrackStartPointUtil");
    RaceTrackStartPointUtil_init(this);
    return this;
}


// throws Exception
GPoint* RaceTrackStartPointUtil_get(BasicGeographicMap* geographicMapInterface, PathFindingInfo* pathFindingInfo, int32_t index) {
        BasicArrayList* list = PathFindingInfo_getStartPathFindingNodeList(pathFindingInfo);
        PathFindingNode* startPathFindingNode = ((PathFindingNode*) BasicArrayList_get(list, index));
        GeographicMapCellPosition* geographicMapCellPosition = startPathFindingNode->geographicMapCellPosition;
        GPoint* point = GeographicMapCellPosition_getPoint(geographicMapCellPosition);
        return PointFactory_createXY(PointFactory_getInstance(), GPoint_getX(point), GPoint_getY(point) + AllBinaryTiledLayer_getHalfCellHeight(BasicGeographicMap_getAllBinaryTiledLayer(geographicMapInterface)));
}

