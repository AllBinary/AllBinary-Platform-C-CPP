// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfoFactory.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfoFactoryBase.h")
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfoFactoryBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfo.h")
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfo.h"
#endif








void PathFindingNodeCostInfoFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void PathFindingNodeCostInfoFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("PathFindingNodeCostInfoFactory", "PathFindingNodeCostInfoFactoryBase");
    java_register_method("PathFindingNodeCostInfoFactory", "create", (void*) PathFindingNodeCostInfoFactory_create);
    java_register_method("PathFindingNodeCostInfoFactory", "getInstance", (void*) PathFindingNodeCostInfoFactory_getInstance5);
    java_register_method("PathFindingNodeCostInfoFactory", "getInstance@5", (void*) PathFindingNodeCostInfoFactory_getInstance5);
    java_register_method("PathFindingNodeCostInfoFactory", "getInstance@3", (void*) PathFindingNodeCostInfoFactory_getInstance3);
    java_register_method("PathFindingNodeCostInfoFactory", "getTotalCost", (void*) PathFindingNodeCostInfoFactory_getTotalCost);
}

static void PathFindingNodeCostInfoFactory_initFields(PathFindingNodeCostInfoFactory* this) {
    
}


void PathFindingNodeCostInfoFactory_init(PathFindingNodeCostInfoFactory* this, int32_t max) {
    PathFindingNodeCostInfoFactory_register();
    PathFindingNodeCostInfoFactoryBase_init(&this->base);
    PathFindingNodeCostInfoFactory_initFields(this);
        this->pathFindingNodeCostInfoAdjacencyList = ((PathFindingNodeCostInfo***) java_array_new2(sizeof(PathFindingNodeCostInfo*), max, max));
}

PathFindingNodeCostInfoFactory* PathFindingNodeCostInfoFactory_new(int32_t max) {
    PathFindingNodeCostInfoFactory* this = java_object_alloc(sizeof(PathFindingNodeCostInfoFactory), "PathFindingNodeCostInfoFactory");
    PathFindingNodeCostInfoFactory_init(this, max);
    return this;
}


// throws Exception
void PathFindingNodeCostInfoFactory_create(PathFindingNodeCostInfoFactory* this, BasicGeographicMap* geographicMapInterface, GeographicMapCellPosition* goingToGeographicMapCellPosition, GeographicMapCellPosition* geographicMapCellPosition, int64_t costFromStart, int64_t costToEnd) {
        PathFindingNodeCostInfoFactory_getInstance(this, goingToGeographicMapCellPosition, geographicMapCellPosition, costFromStart, costToEnd);
}


// throws Exception
PathFindingNodeCostInfo* PathFindingNodeCostInfoFactory_getInstance5(PathFindingNodeCostInfoFactory* this, GeographicMapCellPosition* goingToGeographicMapCellPosition, GeographicMapCellPosition* geographicMapCellPosition, int64_t costFromStart, int64_t costToEnd) {
        PathFindingNodeCostInfo* pathFindingNodeCostInfo = PathFindingNodeCostInfoFactory_getInstance(this, goingToGeographicMapCellPosition, geographicMapCellPosition);
        if (pathFindingNodeCostInfo == nullptr) {
            pathFindingNodeCostInfo = PathFindingNodeCostInfo_new(costFromStart, costToEnd);
            PathFindingNodeCostInfo_setCalculatedTotalCost(pathFindingNodeCostInfo);
            this->pathFindingNodeCostInfoAdjacencyList[CellPosition_getId(geographicMapCellPosition)][CellPosition_getId(goingToGeographicMapCellPosition)] = pathFindingNodeCostInfo;
        } else {
            PathFindingNodeCostInfo_setCostFromStart(pathFindingNodeCostInfo, costFromStart);
            PathFindingNodeCostInfo_setCostToEnd(pathFindingNodeCostInfo, costToEnd);
            PathFindingNodeCostInfo_setCalculatedTotalCost(pathFindingNodeCostInfo);
        }
        return pathFindingNodeCostInfo;
}


// Java overloaded method: C needs a different name
PathFindingNodeCostInfo* PathFindingNodeCostInfoFactory_getInstance3(PathFindingNodeCostInfoFactory* this, GeographicMapCellPosition* goingToFromGeographicMapCellPosition, GeographicMapCellPosition* geographicMapCellPosition) {
        return this->pathFindingNodeCostInfoAdjacencyList[CellPosition_getId(geographicMapCellPosition)][CellPosition_getId(goingToFromGeographicMapCellPosition)];
}


int64_t PathFindingNodeCostInfoFactory_getTotalCost(PathFindingNodeCostInfoFactory* this, BasicGeographicMap* geographicMapInterface, GeographicMapCellPosition* comingFromGeographicMapCellPosition, GeographicMapCellPosition* geographicMapCellPosition) {
        return PathFindingNodeCostInfoFactory_getInstance(this, comingFromGeographicMapCellPosition, geographicMapCellPosition)->totalCostP;
}

