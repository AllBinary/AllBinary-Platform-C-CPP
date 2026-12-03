// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCost.h"
#include "org/allbinary/logic/string/StringMaker.h"
#include "org/allbinary/string/CommonSeps.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/string/CommonLabels.h"
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/PathFindingNode.h")
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNode.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfo.h")
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfo.h"
#endif
#if __has_include("org/allbinary/string/CommonLabels.h")
#include "org/allbinary/string/CommonLabels.h"
#endif


PathFindingNodeCost*** PathFindingNodeCost_NULL_PATH_FINDING_NODE_COST_ARRAY_ARRAY;






void PathFindingNodeCost_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    PathFindingNodeCost_NULL_PATH_FINDING_NODE_COST_ARRAY_ARRAY = ((PathFindingNodeCost***) java_array_new2(sizeof(PathFindingNodeCost*), 0, 0));
}

void PathFindingNodeCost_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("PathFindingNodeCost", "PathFindingNode");
    java_register_method("PathFindingNodeCost", "getPathFindingNodeCostInfo", (void*) PathFindingNodeCost_getPathFindingNodeCostInfo);
    java_register_method("PathFindingNodeCost", "setPathFindingNodeCostInfo", (void*) PathFindingNodeCost_setPathFindingNodeCostInfo);
    java_register_method("PathFindingNodeCost", "compareTo", (void*) PathFindingNodeCost_compareTo);
    java_register_method("PathFindingNodeCost", "toString", (void*) PathFindingNodeCost_toString);
}

static void PathFindingNodeCost_initFields(PathFindingNodeCost* this) {
    this->commonSeps = CommonSeps_getInstance();
    
}


void PathFindingNodeCost_init(PathFindingNodeCost* this, void* parent, GeographicMapCellPosition* geographicMapCellPosition, PathFindingNodeCostInfo* pathFindingNodeCostInfo) {
    PathFindingNodeCost_register();
        PathFindingNode_init(&this->base, parent, geographicMapCellPosition);
        PathFindingNodeCost_initFields(this);
        this->pathFindingNodeCostInfoP = pathFindingNodeCostInfo;
        if (this->base.geographicMapCellPosition == nullptr) {
            java_throw(java_exception_new("Exception", "No GeographicMapCellPosition"));
        }
        if (PathFindingNodeCost_getPathFindingNodeCostInfo(this) == nullptr) {
            java_throw(java_exception_new("Exception", "No PathFindingNodeCostInfo"));
        }
}

PathFindingNodeCost* PathFindingNodeCost_new(void* parent, GeographicMapCellPosition* geographicMapCellPosition, PathFindingNodeCostInfo* pathFindingNodeCostInfo) {
    PathFindingNodeCost* this = java_object_alloc(sizeof(PathFindingNodeCost), "PathFindingNodeCost");
    PathFindingNodeCost_init(this, parent, geographicMapCellPosition, pathFindingNodeCostInfo);
    return this;
}


PathFindingNodeCostInfo* PathFindingNodeCost_getPathFindingNodeCostInfo(PathFindingNodeCost* this) {
        return this->pathFindingNodeCostInfoP;
}


void PathFindingNodeCost_setPathFindingNodeCostInfo(PathFindingNodeCost* this, PathFindingNodeCostInfo* pathFindingNodeCostInfo) {
        this->pathFindingNodeCostInfoP = pathFindingNodeCostInfo;
}


int32_t PathFindingNodeCost_compareTo(PathFindingNodeCost* this, PathFindingNodeCost* pathFindingNodeCost) {
        return PathFindingNodeCostInfo_compareTo(this->pathFindingNodeCostInfoP, pathFindingNodeCost->pathFindingNodeCostInfoP);
}


const char* PathFindingNodeCost_toString(PathFindingNodeCost* this) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, java_class_of(this));
        StringMaker_append(stringBuffer, CommonLabels_getInstance()->COLON_SEP);
        StringMaker_append(stringBuffer, java_string_of(PathFindingNodeCost_getPathFindingNodeCostInfo(this)));
        StringMaker_append(stringBuffer, " Path: ");
        StringMaker_append(stringBuffer, java_string_of(this->base.geographicMapCellPosition));
        PathFindingNode* pathFindingNode = ((PathFindingNode*) this->base.parent);
        while (pathFindingNode != nullptr) {
            StringMaker_append(stringBuffer, java_string_of(pathFindingNode->geographicMapCellPosition));
            StringMaker_append(stringBuffer, this->commonSeps->SPACE);
            pathFindingNode = ((PathFindingNode*) pathFindingNode->parent);
        }
        return java_string_of(stringBuffer);
}

