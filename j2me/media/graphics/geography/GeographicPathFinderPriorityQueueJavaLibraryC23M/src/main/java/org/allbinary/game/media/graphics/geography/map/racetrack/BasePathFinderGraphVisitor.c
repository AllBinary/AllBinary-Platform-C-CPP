// Generated Code Do Not Modify
#include "org/allbinary/game/media/graphics/geography/map/racetrack/BasePathFinderGraphVisitor.h"
#include "org/allbinary/logic/string/StringUtil.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNode.h"
#include "org/allbinary/util/BasicArrayList.h"
#if __has_include("org/allbinary/logic/string/StringUtil.h")
#include "org/allbinary/logic/string/StringUtil.h"
#endif








void BasePathFinderGraphVisitor_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void BasePathFinderGraphVisitor_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("BasePathFinderGraphVisitor", "PathFinderGraphVisitorBase");
    java_register_method("BasePathFinderGraphVisitor", "visit", (void*) BasePathFinderGraphVisitor_visit);
    java_register_method("BasePathFinderGraphVisitor", "fixPath", (void*) BasePathFinderGraphVisitor_fixPath);
    java_register_method("BasePathFinderGraphVisitor", "isValid", (void*) BasePathFinderGraphVisitor_isValid);
    java_register_method("BasePathFinderGraphVisitor", "getInvalidReason", (void*) BasePathFinderGraphVisitor_getInvalidReason);
}

static void BasePathFinderGraphVisitor_initFields(BasePathFinderGraphVisitor* this) {
    
    
    
    
}


void BasePathFinderGraphVisitor_init(BasePathFinderGraphVisitor* this, BasicGeographicMap* geographicMapInterface, int32_t edgeMinimum, int32_t minPathWeight, int32_t maxPathWeight) {
    BasePathFinderGraphVisitor_register();
    PathFinderGraphVisitorBase_init(&this->base);
    BasePathFinderGraphVisitor_initFields(this);
        this->geographicMapInterface = geographicMapInterface;
        this->edgeMinimum = edgeMinimum;
        this->minPathWeight = minPathWeight;
        this->maxPathWeight = maxPathWeight;
}

BasePathFinderGraphVisitor* BasePathFinderGraphVisitor_new(BasicGeographicMap* geographicMapInterface, int32_t edgeMinimum, int32_t minPathWeight, int32_t maxPathWeight) {
    BasePathFinderGraphVisitor* this = java_object_alloc(sizeof(BasePathFinderGraphVisitor), "BasePathFinderGraphVisitor");
    BasePathFinderGraphVisitor_init(this, geographicMapInterface, edgeMinimum, minPathWeight, maxPathWeight);
    return this;
}


// throws Exception
void BasePathFinderGraphVisitor_visit(BasePathFinderGraphVisitor* this, void* graph, BasicArrayList* startPathFindingNodeList, BasicArrayList* endPathFindingNodeList) {
}


// throws Exception
void BasePathFinderGraphVisitor_fixPath(BasePathFinderGraphVisitor* this, BasicArrayList* startPathFindingNodeList, BasicArrayList* endPathFindingNodeList, BasicArrayList* pathList) {
        PathFindingNode* startPathFindingNode = nullptr;
        for (int32_t index = BasicArrayList_size(startPathFindingNodeList) - 1; index >= 0; index--) {
            startPathFindingNode = ((PathFindingNode*) BasicArrayList_get(startPathFindingNodeList, index));
            BasicArrayList_remove(pathList, startPathFindingNode->geographicMapCellPosition);
            BasicArrayList_addAt(pathList, 0, startPathFindingNode->geographicMapCellPosition);
        }
}


bool BasePathFinderGraphVisitor_isValid(BasePathFinderGraphVisitor* this, void* graphPath) {
        return false;
}


const char* BasePathFinderGraphVisitor_getInvalidReason(BasePathFinderGraphVisitor* this, void* graphPath) {
        return StringUtil_getInstance()->EMPTY_STRING;
}

