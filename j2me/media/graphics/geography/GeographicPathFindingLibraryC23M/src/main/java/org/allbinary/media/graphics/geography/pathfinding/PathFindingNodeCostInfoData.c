// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfoData.h"


static PathFindingNodeCostInfoData* PathFindingNodeCostInfoData_instance;



void PathFindingNodeCostInfoData_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    PathFindingNodeCostInfoData_instance = PathFindingNodeCostInfoData_new();
}

void PathFindingNodeCostInfoData_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("PathFindingNodeCostInfoData", nullptr);
    java_register_method("PathFindingNodeCostInfoData", "<new>", (void*) PathFindingNodeCostInfoData_new);
}

static void PathFindingNodeCostInfoData_initFields(PathFindingNodeCostInfoData* this) {
    this->MAX_TOTAL_COST = (Integer_staticInit(), Integer_MAX_VALUE);
    this->MAX_NODE_COST = (Integer_staticInit(), Integer_MAX_VALUE) / 10000;
}


PathFindingNodeCostInfoData* PathFindingNodeCostInfoData_getInstance(void) {
        return (PathFindingNodeCostInfoData_staticInit(), PathFindingNodeCostInfoData_instance);
}


void PathFindingNodeCostInfoData_init(PathFindingNodeCostInfoData* this) {
    PathFindingNodeCostInfoData_register();
    PathFindingNodeCostInfoData_initFields(this);
}

PathFindingNodeCostInfoData* PathFindingNodeCostInfoData_new(void) {
    PathFindingNodeCostInfoData* this = java_object_alloc(sizeof(PathFindingNodeCostInfoData), "PathFindingNodeCostInfoData");
    PathFindingNodeCostInfoData_init(this);
    return this;
}

