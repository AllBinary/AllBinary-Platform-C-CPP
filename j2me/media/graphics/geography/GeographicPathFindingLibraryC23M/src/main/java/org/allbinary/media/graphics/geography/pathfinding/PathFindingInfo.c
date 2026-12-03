// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingInfo.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListUtil.h"
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/PathFindingInfoInterface.h")
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingInfoInterface.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfoFactoryBase.h")
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfoFactoryBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/GeographicPathFinderBase.h")
#include "org/allbinary/media/graphics/geography/pathfinding/GeographicPathFinderBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/PathFindingNode.h")
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNode.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayListUtil.h")
#include "org/allbinary/util/BasicArrayListUtil.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayListUtil.h")
#include "org/allbinary/util/BasicArrayListUtil.h"
#endif


PathFindingInfo* PathFindingInfo_NULL_PATH_FINDING_INFO;









void PathFindingInfo_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    PathFindingInfo_NULL_PATH_FINDING_INFO = PathFindingInfo_new((PathFindingNodeCostInfoFactoryBase_staticInit(), PathFindingNodeCostInfoFactoryBase_NULL_PATH_FINDING_NODE_COST_INFO_FACTORY_BASE), BasicArrayListUtil_getImmutableInstance(BasicArrayListUtil_getInstance()), BasicArrayListUtil_getImmutableInstance(BasicArrayListUtil_getInstance()));
}

void PathFindingInfo_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("PathFindingInfo", nullptr);
    java_register_method("PathFindingInfo", "getStartPathFindingNodeList", (void*) PathFindingInfo_getStartPathFindingNodeList);
    java_register_method("PathFindingInfo", "getEndPathFindingNodeList", (void*) PathFindingInfo_getEndPathFindingNodeList);
    java_register_method("PathFindingInfo", "getPathFinder", (void*) PathFindingInfo_getPathFinder);
    java_register_method("PathFindingInfo", "addStartPathFindingNode", (void*) PathFindingInfo_addStartPathFindingNode);
    java_register_method("PathFindingInfo", "addEndPathFindingNode", (void*) PathFindingInfo_addEndPathFindingNode);
    java_register_method("PathFindingInfo", "setPathFinder", (void*) PathFindingInfo_setPathFinder);
    java_register_method("PathFindingInfo", "getPathFindingNodeCostInfoFactoryInterface", (void*) PathFindingInfo_getPathFindingNodeCostInfoFactoryInterface);
}

static void PathFindingInfo_initFields(PathFindingInfo* this) {
    this->pathFinder = (GeographicPathFinderBase_staticInit(), GeographicPathFinderBase_NULL_GEOGRAPHIC_PATH_FINDER_BASE);
    
    
    
}


void PathFindingInfo_init(PathFindingInfo* this, PathFindingNodeCostInfoFactoryBase* pathFindingNodeCostInfoFactoryInterface, BasicArrayList* startPathFindingNodeList, BasicArrayList* endPathFindingNodeList) {
    PathFindingInfo_register();
    PathFindingInfo_initFields(this);
        this->pathFindingNodeCostInfoFactoryInterface = pathFindingNodeCostInfoFactoryInterface;
        this->startPathFindingNodeList = startPathFindingNodeList;
        this->endPathFindingNodeList = endPathFindingNodeList;
}

PathFindingInfo* PathFindingInfo_new(PathFindingNodeCostInfoFactoryBase* pathFindingNodeCostInfoFactoryInterface, BasicArrayList* startPathFindingNodeList, BasicArrayList* endPathFindingNodeList) {
    PathFindingInfo* this = java_object_alloc(sizeof(PathFindingInfo), "PathFindingInfo");
    PathFindingInfo_init(this, pathFindingNodeCostInfoFactoryInterface, startPathFindingNodeList, endPathFindingNodeList);
    return this;
}


BasicArrayList* PathFindingInfo_getStartPathFindingNodeList(PathFindingInfo* this) {
        return this->startPathFindingNodeList;
}


BasicArrayList* PathFindingInfo_getEndPathFindingNodeList(PathFindingInfo* this) {
        return this->endPathFindingNodeList;
}


GeographicPathFinderBase* PathFindingInfo_getPathFinder(PathFindingInfo* this) {
        return this->pathFinder;
}


void PathFindingInfo_addStartPathFindingNode(PathFindingInfo* this, PathFindingNode* startPathFindingNode) {
        BasicArrayList_add(this->startPathFindingNodeList, startPathFindingNode);
}


void PathFindingInfo_addEndPathFindingNode(PathFindingInfo* this, PathFindingNode* endPathFindingNode) {
        BasicArrayList_add(this->endPathFindingNodeList, endPathFindingNode);
}


void PathFindingInfo_setPathFinder(PathFindingInfo* this, GeographicPathFinderBase* pathFinder) {
        this->pathFinder = pathFinder;
}


PathFindingNodeCostInfoFactoryBase* PathFindingInfo_getPathFindingNodeCostInfoFactoryInterface(PathFindingInfo* this) {
        return this->pathFindingNodeCostInfoFactoryInterface;
}

