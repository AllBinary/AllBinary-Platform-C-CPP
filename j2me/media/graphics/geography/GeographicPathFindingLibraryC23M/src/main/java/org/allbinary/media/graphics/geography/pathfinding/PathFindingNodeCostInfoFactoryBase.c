// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfoFactoryBase.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfoFactoryBaseInterface.h")
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfoFactoryBaseInterface.h"
#endif


PathFindingNodeCostInfoFactoryBase* PathFindingNodeCostInfoFactoryBase_NULL_PATH_FINDING_NODE_COST_INFO_FACTORY_BASE;



void PathFindingNodeCostInfoFactoryBase_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    PathFindingNodeCostInfoFactoryBase_NULL_PATH_FINDING_NODE_COST_INFO_FACTORY_BASE = PathFindingNodeCostInfoFactoryBase_new();
}

void PathFindingNodeCostInfoFactoryBase_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("PathFindingNodeCostInfoFactoryBase", nullptr);
    java_register_method("PathFindingNodeCostInfoFactoryBase", "<new>", (void*) PathFindingNodeCostInfoFactoryBase_new);
    java_register_method("PathFindingNodeCostInfoFactoryBase", "create", (void*) PathFindingNodeCostInfoFactoryBase_create);
    java_register_method("PathFindingNodeCostInfoFactoryBase", "getTotalCost", (void*) PathFindingNodeCostInfoFactoryBase_getTotalCost);
}

void PathFindingNodeCostInfoFactoryBase_init(PathFindingNodeCostInfoFactoryBase* this) {
    PathFindingNodeCostInfoFactoryBase_register();
}

PathFindingNodeCostInfoFactoryBase* PathFindingNodeCostInfoFactoryBase_new(void) {
    PathFindingNodeCostInfoFactoryBase* this = java_object_alloc(sizeof(PathFindingNodeCostInfoFactoryBase), "PathFindingNodeCostInfoFactoryBase");
    PathFindingNodeCostInfoFactoryBase_init(this);
    return this;
}


// throws Exception
void PathFindingNodeCostInfoFactoryBase_create(PathFindingNodeCostInfoFactoryBase* this, BasicGeographicMap* geographicMapInterface, GeographicMapCellPosition* comingFromGeographicMapCellPosition, GeographicMapCellPosition* geographicMapCellPosition, int64_t costFromStart, int64_t costToEnd) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
int64_t PathFindingNodeCostInfoFactoryBase_getTotalCost(PathFindingNodeCostInfoFactoryBase* this, BasicGeographicMap* geographicMapInterface, GeographicMapCellPosition* comingFromGeographicMapCellPosition, GeographicMapCellPosition* geographicMapCellPosition) {
        java_throw(java_exception_new("RuntimeException", ""));
}

