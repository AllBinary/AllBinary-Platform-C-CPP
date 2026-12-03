// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfo.h"
#include "org/allbinary/logic/string/StringMaker.h"
#include "org/allbinary/string/CommonLabels.h"
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfoData.h")
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfoData.h"
#endif
#if __has_include("org/allbinary/string/CommonLabels.h")
#include "org/allbinary/string/CommonLabels.h"
#endif











void PathFindingNodeCostInfo_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void PathFindingNodeCostInfo_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("PathFindingNodeCostInfo", nullptr);
    java_register_method("PathFindingNodeCostInfo", "setCostToEnd", (void*) PathFindingNodeCostInfo_setCostToEnd);
    java_register_method("PathFindingNodeCostInfo", "setTotalCost", (void*) PathFindingNodeCostInfo_setTotalCost);
    java_register_method("PathFindingNodeCostInfo", "setCalculatedTotalCost", (void*) PathFindingNodeCostInfo_setCalculatedTotalCost);
    java_register_method("PathFindingNodeCostInfo", "setCostFromStart", (void*) PathFindingNodeCostInfo_setCostFromStart);
    java_register_method("PathFindingNodeCostInfo", "addCostFromStart", (void*) PathFindingNodeCostInfo_addCostFromStart);
    java_register_method("PathFindingNodeCostInfo", "compareTo", (void*) PathFindingNodeCostInfo_compareTo);
    java_register_method("PathFindingNodeCostInfo", "toString", (void*) PathFindingNodeCostInfo_toString);
}

static void PathFindingNodeCostInfo_initFields(PathFindingNodeCostInfo* this) {
    this->pathFindingNodeCostInfoData = PathFindingNodeCostInfoData_getInstance();
    
    
    this->totalCostP = 0;
}


void PathFindingNodeCostInfo_init(PathFindingNodeCostInfo* this, int64_t costFromStart, int64_t costToGoal) {
    PathFindingNodeCostInfo_register();
    PathFindingNodeCostInfo_initFields(this);
        this->costFromStartP = costFromStart;
        this->costToEndP = costToGoal;
        PathFindingNodeCostInfo_setCalculatedTotalCost(this);
}

PathFindingNodeCostInfo* PathFindingNodeCostInfo_new(int64_t costFromStart, int64_t costToGoal) {
    PathFindingNodeCostInfo* this = java_object_alloc(sizeof(PathFindingNodeCostInfo), "PathFindingNodeCostInfo");
    PathFindingNodeCostInfo_init(this, costFromStart, costToGoal);
    return this;
}


void PathFindingNodeCostInfo_setCostToEnd(PathFindingNodeCostInfo* this, int64_t costToEnd) {
        this->costToEndP = costToEnd;
}


void PathFindingNodeCostInfo_setTotalCost(PathFindingNodeCostInfo* this, int64_t totalCost) {
        this->totalCostP = totalCost;
}


// throws Exception
void PathFindingNodeCostInfo_setCalculatedTotalCost(PathFindingNodeCostInfo* this) {
        this->totalCostP = this->costFromStartP + this->costToEndP;
        if (this->totalCostP > ((int64_t) this->pathFindingNodeCostInfoData->MAX_NODE_COST)) {
            java_throw(java_exception_new("Exception", "Max Cost Exceeded"));
        }
}


void PathFindingNodeCostInfo_setCostFromStart(PathFindingNodeCostInfo* this, int64_t cost) {
        this->costFromStartP = cost;
}


void PathFindingNodeCostInfo_addCostFromStart(PathFindingNodeCostInfo* this, int64_t cost) {
        this->costFromStartP += cost;
}


int32_t PathFindingNodeCostInfo_compareTo(PathFindingNodeCostInfo* this, PathFindingNodeCostInfo* pathFindingNodeCostInfo) {
        if (this->totalCostP < pathFindingNodeCostInfo->totalCostP) {
            return -1;
        } else if (this->totalCostP > pathFindingNodeCostInfo->totalCostP) {
            return 1;
        }
        return 0;
}


const char* PathFindingNodeCostInfo_toString(PathFindingNodeCostInfo* this) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, java_class_of(this));
        StringMaker_append(stringBuffer, CommonLabels_getInstance()->COLON_SEP);
        StringMaker_append(stringBuffer, "CostFromStart: ");
        StringMaker_appendlong(stringBuffer, this->costFromStartP);
        StringMaker_append(stringBuffer, " CostToEnd: ");
        StringMaker_appendlong(stringBuffer, this->costToEndP);
        StringMaker_append(stringBuffer, " TotalCost: ");
        StringMaker_appendlong(stringBuffer, this->totalCostP);
        return java_string_of(stringBuffer);
}

