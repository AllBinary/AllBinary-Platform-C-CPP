// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/pathfinding/PathGenerator.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h"
#include "org/allbinary/util/BasicArrayList.h"
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/PathGeneratorInterface.h")
#include "org/allbinary/media/graphics/geography/pathfinding/PathGeneratorInterface.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/PathFindingInfo.h")
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingInfo.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/GeographicPathFinderBase.h")
#include "org/allbinary/media/graphics/geography/pathfinding/GeographicPathFinderBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/MultipassState.h")
#include "org/allbinary/media/graphics/geography/pathfinding/MultipassState.h"
#endif


static PathGenerator* PathGenerator_SINGLETON;






static BasicArrayList* PathGenerator_create(PathGenerator* this, BasicGeographicMap* geographicMapInterface, PathFindingInfo* pathFindingInfo, int32_t totalPaths);


static bool PathGenerator_isValid(PathGenerator* this, BasicArrayList* pathList, GeographicMapCellHistory* geographicMapCellHistory);

void PathGenerator_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    PathGenerator_SINGLETON = PathGenerator_new();
}

void PathGenerator_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("PathGenerator", nullptr);
    java_register_method("PathGenerator", "<new>", (void*) PathGenerator_new);
    java_register_method("PathGenerator", "init", (void*) PathGenerator_initMethod);
    java_register_method("PathGenerator", "getInstanceNoCache", (void*) PathGenerator_getInstanceNoCache);
    java_register_method("PathGenerator", "createList", (void*) PathGenerator_createList);
    java_register_method("PathGenerator", "create", (void*) PathGenerator_create);
    java_register_method("PathGenerator", "createN", (void*) PathGenerator_createN);
    java_register_method("PathGenerator", "isValid", (void*) PathGenerator_isValid);
}


PathGenerator* PathGenerator_getInstance(void) {
        return (PathGenerator_staticInit(), PathGenerator_SINGLETON);
}


void PathGenerator_init(PathGenerator* this) {
    PathGenerator_register();
}

PathGenerator* PathGenerator_new(void) {
    PathGenerator* this = java_object_alloc(sizeof(PathGenerator), "PathGenerator");
    PathGenerator_init(this);
    return this;
}


// throws Exception
void PathGenerator_initMethod(PathGenerator* this, void* geographicMapInterface, int32_t totalPaths) {
}


// throws Exception
BasicArrayList* PathGenerator_getInstanceNoCache(PathGenerator* this, BasicGeographicMap* geographicMapInterface, PathFindingInfo* pathFindingInfo, int32_t totalPaths) {
        BasicArrayList* geographicMapCellPositionBasicArrayList = PathGenerator_create(this, geographicMapInterface, pathFindingInfo, totalPaths);
        return geographicMapCellPositionBasicArrayList;
}


// throws Exception
BasicArrayList* PathGenerator_createList(PathGenerator* this, BasicGeographicMap* geographicMapInterface, GeographicMapCellHistory* geographicMapCellHistory, PathFindingInfo* pathFindingInfo, int32_t totalPaths) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
static BasicArrayList* PathGenerator_create(PathGenerator* this, BasicGeographicMap* geographicMapInterface, PathFindingInfo* pathFindingInfo, int32_t totalPaths) {
        BasicArrayList* startPathFindingNodeList = PathFindingInfo_getStartPathFindingNodeList(pathFindingInfo);
        BasicArrayList* endPathFindingNodeList = PathFindingInfo_getEndPathFindingNodeList(pathFindingInfo);
        GeographicPathFinderBase* geographicPathFinderInterface = PathFindingInfo_getPathFinder(pathFindingInfo);
        BasicArrayList* geographicMapCellPositionBasicArrayList = GeographicPathFinderBase_searchTotalPath(geographicPathFinderInterface, startPathFindingNodeList, endPathFindingNodeList, totalPaths);
        return geographicMapCellPositionBasicArrayList;
}


// throws Exception
BasicArrayList* PathGenerator_createN(PathGenerator* this, BasicGeographicMap* geographicMapInterface, PathFindingInfo* pathFindingInfo, int32_t totalPaths, MultipassState* multipassState) {
        BasicArrayList* startPathFindingNodeList = PathFindingInfo_getStartPathFindingNodeList(pathFindingInfo);
        BasicArrayList* endPathFindingNodeList = PathFindingInfo_getEndPathFindingNodeList(pathFindingInfo);
        GeographicPathFinderBase* geographicPathFinderInterface = PathFindingInfo_getPathFinder(pathFindingInfo);
        BasicArrayList* geographicMapCellPositionBasicArrayList = GeographicPathFinderBase_searchTotalPathN(geographicPathFinderInterface, startPathFindingNodeList, endPathFindingNodeList, totalPaths, multipassState);
        return geographicMapCellPositionBasicArrayList;
}


// throws Exception
static bool PathGenerator_isValid(PathGenerator* this, BasicArrayList* pathList, GeographicMapCellHistory* geographicMapCellHistory) {
        java_throw(java_exception_new("RuntimeException", ""));
}

