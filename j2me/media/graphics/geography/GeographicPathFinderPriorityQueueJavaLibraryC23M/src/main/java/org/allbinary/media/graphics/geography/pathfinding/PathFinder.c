// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/pathfinding/PathFinder.h"
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#include "org/allbinary/logic/NullUtil.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/logic/math/MathUtil.h"
#include "org/allbinary/string/CommonStrings.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellType.h"
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapCellType.h"
#include "org/allbinary/util/ABHashSet.h"
#include "org/allbinary/util/ABPriorityQueue.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListD.h"
#include "org/allbinary/util/BasicArrayListUtil.h"
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/GeographicPathFinderBase.h")
#include "org/allbinary/media/graphics/geography/pathfinding/GeographicPathFinderBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCost.h")
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCost.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfo.h")
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfo.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/PathFindingNode.h")
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNode.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/MultipassState.h")
#include "org/allbinary/media/graphics/geography/pathfinding/MultipassState.h"
#endif
#if __has_include("org/allbinary/logic/NullUtil.h")
#include "org/allbinary/logic/NullUtil.h"
#endif
#if __has_include("org/allbinary/logic/NullUtil.h")
#include "org/allbinary/logic/NullUtil.h"
#endif
#if __has_include("org/allbinary/logic/NullUtil.h")
#include "org/allbinary/logic/NullUtil.h"
#endif












static BasicArrayList* PathFinder_extractPath(PathFinder* this, GeographicMapCellPosition* start, PathFindingNodeCost* current);

void PathFinder_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void PathFinder_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("PathFinder", "GeographicPathFinderBase");
    java_register_method("PathFinder", "<new>", (void*) PathFinder_new);
    java_register_method("PathFinder", "init", (void*) PathFinder_initMethod);
    java_register_method("PathFinder", "searchTotalPath", (void*) PathFinder_searchTotalPath);
    java_register_method("PathFinder", "searchTotalPathN", (void*) PathFinder_searchTotalPathN);
    java_register_method("PathFinder", "search", (void*) PathFinder_search);
    java_register_method("PathFinder", "searchStart", (void*) PathFinder_searchStart);
    java_register_method("PathFinder", "searchN", (void*) PathFinder_searchN);
    java_register_method("PathFinder", "findPath", (void*) PathFinder_findPath);
    java_register_method("PathFinder", "findPathStart", (void*) PathFinder_findPathStart);
    java_register_method("PathFinder", "findPathEnd", (void*) PathFinder_findPathEnd);
    java_register_method("PathFinder", "extractPath", (void*) PathFinder_extractPath);
}

static void PathFinder_initFields(PathFinder* this) {
    this->logUtil = LogUtil_getInstance();
    this->basicArrayListUtil = BasicArrayListUtil_getInstance();
    this->mathUtil = MathUtil_getInstance();
    this->openPriorityQueue = ABPriorityQueue_new();
    this->closedSet = ABHashSet_new();
    this->geographicMapInterface = NullUtil_getInstance()->NULL_OBJECT;
    this->costArray = (PathFindingNodeCost_staticInit(), PathFindingNodeCost_NULL_PATH_FINDING_NODE_COST_ARRAY_ARRAY);
}

void PathFinder_init(PathFinder* this) {
    PathFinder_register();
    GeographicPathFinderBase_init(&this->base);
    PathFinder_initFields(this);
}

PathFinder* PathFinder_new(void) {
    PathFinder* this = java_object_alloc(sizeof(PathFinder), "PathFinder");
    PathFinder_init(this);
    return this;
}


// throws Exception
void PathFinder_initMethod(PathFinder* this, BasicGeographicMap* geographicMapInterface) {
        this->geographicMapInterface = geographicMapInterface;
        AllBinaryTiledLayer* tiledLayer = BasicGeographicMap_getAllBinaryTiledLayer(geographicMapInterface);
        this->costArray = ((PathFindingNodeCost***) java_array_new2(sizeof(PathFindingNodeCost*), AllBinaryTiledLayer_getColumns(tiledLayer), AllBinaryTiledLayer_getRows(tiledLayer)));
        BasicGeographicMapCellPositionFactory* basicGeographicMapCellPositionFactory = BasicGeographicMap_getGeographicMapCellPositionFactory(geographicMapInterface);
        PathFindingNodeCost* node = nullptr;
        int32_t sizeX = java_array_length(this->costArray);
        int32_t sizeY = java_array_length(this->costArray[0]);
        for (int32_t column = 0; column < sizeX; column++) {
            for (int32_t row = 0; row < sizeY; row++) {
                GeographicMapCellType* geographicMapCellType = BasicGeographicMap_getCellTypeAt(geographicMapInterface, BasicGeographicMapCellPositionFactory_getAt(basicGeographicMapCellPositionFactory, column, row));
                RaceTrackGeographicMapCellType* raceTrackGeographicMapCellType = ((RaceTrackGeographicMapCellType*) geographicMapCellType);
                node = PathFindingNodeCost_new(NullUtil_getInstance()->NULL_OBJECT, BasicGeographicMapCellPositionFactory_getAt(basicGeographicMapCellPositionFactory, column, row), PathFindingNodeCostInfo_new(((int64_t) RaceTrackGeographicMapCellType_getTravelCost(raceTrackGeographicMapCellType)), ((int64_t) (-1))));
                this->costArray[column][row] = node;
            }
        }
}


BasicArrayList* PathFinder_searchTotalPath(PathFinder* this, BasicArrayList* startPathFindingNodeList, BasicArrayList* endPathFindingNodeList, int32_t totalPaths) {
        JAVA_TRY {
            return PathFinder_search(this, ((PathFindingNode*) BasicArrayList_get(startPathFindingNodeList, 0)), ((PathFindingNode*) BasicArrayList_get(endPathFindingNodeList, 0)));
        } JAVA_CATCH(Exception, e) {
            CommonStrings* commonStrings = CommonStrings_getInstance();
            LogUtil_put(this->logUtil, commonStrings->EXCEPTION, this, "search", e);
            return BasicArrayListUtil_getImmutableInstance(this->basicArrayListUtil);
        } JAVA_END_TRY;
}


// throws Exception
BasicArrayList* PathFinder_searchTotalPathN(PathFinder* this, BasicArrayList* startPathFindingNodeList, BasicArrayList* endPathFindingNodeList, int32_t totalPaths, MultipassState* multipassState) {
        if (multipassState->step == 0) {
            multipassState->step++;
        } else if (multipassState->step == 1) {
            PathFinder_searchStart(this, ((PathFindingNode*) BasicArrayList_get(startPathFindingNodeList, 0)), ((PathFindingNode*) BasicArrayList_get(endPathFindingNodeList, 0)), multipassState);
        } else if (multipassState->step == 2) {
            return PathFinder_searchN(this, ((PathFindingNode*) BasicArrayList_get(startPathFindingNodeList, 0)), ((PathFindingNode*) BasicArrayList_get(endPathFindingNodeList, 0)), multipassState);
        }
        return BasicArrayListUtil_getImmutableInstance(this->basicArrayListUtil);
}


// throws Exception
BasicArrayList* PathFinder_search(PathFinder* this, PathFindingNode* startPathFindingNode, PathFindingNode* endPathFindingNode) {
        BasicArrayList* list = PathFinder_findPath(this, startPathFindingNode->geographicMapCellPosition, endPathFindingNode->geographicMapCellPosition);
        BasicArrayList* pathList = BasicArrayListD_new();
        BasicArrayList_add(pathList, list);
        return pathList;
}


// throws Exception
void PathFinder_searchStart(PathFinder* this, PathFindingNode* startPathFindingNode, PathFindingNode* endPathFindingNode, MultipassState* multipassState) {
        PathFinder_findPathStart(this, startPathFindingNode->geographicMapCellPosition, endPathFindingNode->geographicMapCellPosition, multipassState);
}


// throws Exception
BasicArrayList* PathFinder_searchN(PathFinder* this, PathFindingNode* startPathFindingNode, PathFindingNode* endPathFindingNode, MultipassState* multipassState) {
        BasicArrayList* list = PathFinder_findPathEnd(this, startPathFindingNode->geographicMapCellPosition, endPathFindingNode->geographicMapCellPosition, multipassState);
        if (list == nullptr) {
            return BasicArrayListUtil_getImmutableInstance(this->basicArrayListUtil);
        }
        BasicArrayList* pathList = BasicArrayListD_new();
        BasicArrayList_add(pathList, list);
        multipassState->iteration = 0;
        multipassState->step = 0;
        return pathList;
}


// throws Exception
BasicArrayList* PathFinder_findPath(PathFinder* this, GeographicMapCellPosition* start, GeographicMapCellPosition* target) {
        PriorityQueue_clear(this->openPriorityQueue);
        HashSet_clear(this->closedSet);
        int64_t discoveryCalculation = 0;
        PathFindingNodeCost* node = nullptr;
        int32_t targetColumn = CellPosition_getColumn(target);
        int32_t targetRow = CellPosition_getRow(target);
        int32_t sizeX = java_array_length(this->costArray);
        int32_t sizeY = java_array_length(this->costArray[0]);
        for (int32_t column = 0; column < sizeX; column++) {
            for (int32_t row = 0; row < sizeY; row++) {
                discoveryCalculation = ((int64_t) MathUtil_abs(this->mathUtil, column - targetColumn)) + ((int64_t) MathUtil_abs(this->mathUtil, row - targetRow));
                node = this->costArray[column][row];
                node->pathFindingNodeCostInfoP->totalCostP = 0LL;
                node->pathFindingNodeCostInfoP->costToEndP = discoveryCalculation;
            }
        }
        PathFindingNodeCost* startNode = this->costArray[CellPosition_getColumn(start)][CellPosition_getRow(start)];
        PriorityQueue_add(this->openPriorityQueue, startNode);
        BasicGeographicMap* geographicMapInterface = ((BasicGeographicMap*) this->geographicMapInterface);
        BasicGeographicMapCellPositionFactory* basicGeographicMapCellPositionFactory = BasicGeographicMap_getGeographicMapCellPositionFactory(geographicMapInterface);
        AllBinaryTiledLayer* allBinaryTiledLayer = BasicGeographicMap_getAllBinaryTiledLayer(geographicMapInterface);
        PathFindingNodeCost* targetNode = this->costArray[CellPosition_getColumn(target)][CellPosition_getRow(target)];
        PathFindingNodeCost* current = nullptr;
        do {
            current = PriorityQueue_poll(this->openPriorityQueue);
            HashSet_add(this->closedSet, current);
            if (java_object_equals(current, JAVA_BOX(targetNode))) {
                return PathFinder_extractPath(this, start, current);
            }
            PathFindingNodeCost* neighbor = nullptr;
            PathFindingNodeCostInfo* neighborInfo = nullptr;
            int64_t calculatedCost = 0;
            for (int32_t column = CellPosition_getColumn(current->base.geographicMapCellPosition) - 1; column < CellPosition_getColumn(current->base.geographicMapCellPosition) + 2; column++) {
                for (int32_t row = CellPosition_getRow(current->base.geographicMapCellPosition) - 1; row < CellPosition_getRow(current->base.geographicMapCellPosition) + 2; row++) {
                    if (column > 0 && row > 0 && column < AllBinaryTiledLayer_getColumns(allBinaryTiledLayer) && row < AllBinaryTiledLayer_getRows(allBinaryTiledLayer) && BasicGeographicMap_isOnMap(geographicMapInterface, BasicGeographicMapCellPositionFactory_getAt(basicGeographicMapCellPositionFactory, column, row))) {
                        neighbor = this->costArray[column][row];
                        if (HashSet_contains(this->closedSet, neighbor)) {
                            continue;
                        }
                        neighborInfo = neighbor->pathFindingNodeCostInfoP;
                        calculatedCost = neighborInfo->costToEndP + neighborInfo->costFromStartP + current->pathFindingNodeCostInfoP->totalCostP;
                        if (calculatedCost < neighborInfo->totalCostP || !PriorityQueue_contains(this->openPriorityQueue, neighbor)) {
                            neighborInfo->totalCostP = calculatedCost;
                            neighbor->base.parent = current;
                            if (!PriorityQueue_contains(this->openPriorityQueue, neighbor)) {
                                if (BasicGeographicMap_isOfFourDirections(geographicMapInterface, current->base.geographicMapCellPosition, neighbor->base.geographicMapCellPosition)) {
                                    PriorityQueue_add(this->openPriorityQueue, neighbor);
                                }
                            }
                        }
                    }
                }
            }
        } while (!PriorityQueue_isEmpty(this->openPriorityQueue));
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
void PathFinder_findPathStart(PathFinder* this, GeographicMapCellPosition* start, GeographicMapCellPosition* target, MultipassState* multipassState) {
        PriorityQueue_clear(this->openPriorityQueue);
        HashSet_clear(this->closedSet);
        int64_t discoveryCalculation = 0;
        PathFindingNodeCost* node = nullptr;
        int32_t targetColumn = CellPosition_getColumn(target);
        int32_t targetRow = CellPosition_getRow(target);
        int32_t sizeX = java_array_length(this->costArray);
        int32_t sizeY = java_array_length(this->costArray[0]);
        for (int32_t column = 0; column < sizeX; column++) {
            for (int32_t row = 0; row < sizeY; row++) {
                discoveryCalculation = ((int64_t) MathUtil_abs(this->mathUtil, column - targetColumn)) + ((int64_t) MathUtil_abs(this->mathUtil, row - targetRow));
                node = this->costArray[column][row];
                node->pathFindingNodeCostInfoP->totalCostP = 0LL;
                node->pathFindingNodeCostInfoP->costToEndP = discoveryCalculation;
            }
        }
        PathFindingNodeCost* startNode = this->costArray[CellPosition_getColumn(start)][CellPosition_getRow(start)];
        PriorityQueue_add(this->openPriorityQueue, startNode);
        multipassState->step++;
}


// throws Exception
BasicArrayList* PathFinder_findPathEnd(PathFinder* this, GeographicMapCellPosition* start, GeographicMapCellPosition* target, MultipassState* multipassState) {
        BasicGeographicMap* geographicMapInterface = ((BasicGeographicMap*) this->geographicMapInterface);
        BasicGeographicMapCellPositionFactory* basicGeographicMapCellPositionFactory = BasicGeographicMap_getGeographicMapCellPositionFactory(geographicMapInterface);
        AllBinaryTiledLayer* allBinaryTiledLayer = BasicGeographicMap_getAllBinaryTiledLayer(geographicMapInterface);
        PathFindingNodeCost* targetNode = this->costArray[CellPosition_getColumn(target)][CellPosition_getRow(target)];
        PathFindingNodeCost* current = nullptr;
        int32_t total = 0;
        do {
            current = PriorityQueue_poll(this->openPriorityQueue);
            HashSet_add(this->closedSet, current);
            if (java_object_equals(current, JAVA_BOX(targetNode))) {
                return PathFinder_extractPath(this, start, current);
            }
            PathFindingNodeCost* neighbor = nullptr;
            PathFindingNodeCostInfo* neighborInfo = nullptr;
            int64_t calculatedCost = 0;
            for (int32_t column = CellPosition_getColumn(current->base.geographicMapCellPosition) - 1; column < CellPosition_getColumn(current->base.geographicMapCellPosition) + 2; column++) {
                for (int32_t row = CellPosition_getRow(current->base.geographicMapCellPosition) - 1; row < CellPosition_getRow(current->base.geographicMapCellPosition) + 2; row++) {
                    if (column > 0 && row > 0 && column < AllBinaryTiledLayer_getColumns(allBinaryTiledLayer) && row < AllBinaryTiledLayer_getRows(allBinaryTiledLayer) && BasicGeographicMap_isOnMap(geographicMapInterface, BasicGeographicMapCellPositionFactory_getAt(basicGeographicMapCellPositionFactory, column, row))) {
                        neighbor = this->costArray[column][row];
                        if (HashSet_contains(this->closedSet, neighbor)) {
                            continue;
                        }
                        neighborInfo = neighbor->pathFindingNodeCostInfoP;
                        calculatedCost = neighborInfo->costToEndP + neighborInfo->costFromStartP + current->pathFindingNodeCostInfoP->totalCostP;
                        if (calculatedCost < neighborInfo->totalCostP || !PriorityQueue_contains(this->openPriorityQueue, neighbor)) {
                            neighborInfo->totalCostP = calculatedCost;
                            neighbor->base.parent = current;
                            if (!PriorityQueue_contains(this->openPriorityQueue, neighbor)) {
                                if (BasicGeographicMap_isOfFourDirections(geographicMapInterface, current->base.geographicMapCellPosition, neighbor->base.geographicMapCellPosition)) {
                                    PriorityQueue_add(this->openPriorityQueue, neighbor);
                                }
                            }
                        }
                    }
                }
            }
            total++;
            if (total > 10) {
                return BasicArrayListUtil_getImmutableInstance(this->basicArrayListUtil);
            }
        } while (!PriorityQueue_isEmpty(this->openPriorityQueue));
        java_throw(java_exception_new("RuntimeException", ""));
}


static BasicArrayList* PathFinder_extractPath(PathFinder* this, GeographicMapCellPosition* start, PathFindingNodeCost* current) {
        BasicArrayList* path = BasicArrayListD_new();
        while (current->base.parent != NullUtil_getInstance()->NULL_OBJECT) {
            BasicArrayList_add(path, current->base.geographicMapCellPosition);
            current = ((PathFindingNodeCost*) current->base.parent);
        }
        BasicArrayList_add(path, start);
        BasicArrayListUtil_reverse(this->basicArrayListUtil, path);
        return path;
}

