// Generated Code Do Not Modify
#include "org/allbinary/game/media/graphics/geography/map/racetrack/PathFinderGraphHackVisitor.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#if __has_include("org/allbinary/game/media/graphics/geography/map/racetrack/BasePathFinderGraphVisitor.h")
#include "org/allbinary/game/media/graphics/geography/map/racetrack/BasePathFinderGraphVisitor.h"
#endif





static void PathFinderGraphHackVisitor_fixStart(PathFinderGraphHackVisitor* this, void* graph, BasicArrayList* startPathFindingNodeList);

static void PathFinderGraphHackVisitor_fixEnd(PathFinderGraphHackVisitor* this, void* graph, BasicArrayList* endPathFindingNodeList);

static void PathFinderGraphHackVisitor_fixOverPassEdges(PathFinderGraphHackVisitor* this, void* graph);


static void PathFinderGraphHackVisitor_removeOverPassEdges(PathFinderGraphHackVisitor* this, BasicArrayList* pathList);


void PathFinderGraphHackVisitor_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void PathFinderGraphHackVisitor_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("PathFinderGraphHackVisitor", "BasePathFinderGraphVisitor");
    java_register_method("PathFinderGraphHackVisitor", "visit", (void*) PathFinderGraphHackVisitor_visit);
    java_register_method("PathFinderGraphHackVisitor", "fixStart", (void*) PathFinderGraphHackVisitor_fixStart);
    java_register_method("PathFinderGraphHackVisitor", "fixEnd", (void*) PathFinderGraphHackVisitor_fixEnd);
    java_register_method("PathFinderGraphHackVisitor", "fixOverPassEdges", (void*) PathFinderGraphHackVisitor_fixOverPassEdges);
    java_register_method("PathFinderGraphHackVisitor", "fixPath", (void*) PathFinderGraphHackVisitor_fixPath);
    java_register_method("PathFinderGraphHackVisitor", "removeOverPassEdges", (void*) PathFinderGraphHackVisitor_removeOverPassEdges);
    java_register_method("PathFinderGraphHackVisitor", "isValid", (void*) PathFinderGraphHackVisitor_isValid);
}


void PathFinderGraphHackVisitor_init(PathFinderGraphHackVisitor* this, BasicGeographicMap* geographicMapInterface, int32_t edgeMinimum, int32_t minPathWeight, int32_t maxPathWeight) {
    PathFinderGraphHackVisitor_register();
        BasePathFinderGraphVisitor_init(&this->base, geographicMapInterface, edgeMinimum, minPathWeight, maxPathWeight);
}

PathFinderGraphHackVisitor* PathFinderGraphHackVisitor_new(BasicGeographicMap* geographicMapInterface, int32_t edgeMinimum, int32_t minPathWeight, int32_t maxPathWeight) {
    PathFinderGraphHackVisitor* this = java_object_alloc(sizeof(PathFinderGraphHackVisitor), "PathFinderGraphHackVisitor");
    PathFinderGraphHackVisitor_init(this, geographicMapInterface, edgeMinimum, minPathWeight, maxPathWeight);
    return this;
}


// throws Exception
void PathFinderGraphHackVisitor_visit(PathFinderGraphHackVisitor* this, void* graph, BasicArrayList* startPathFindingNodeList, BasicArrayList* endPathFindingNodeList) {
        PathFinderGraphHackVisitor_fixStart(this, graph, startPathFindingNodeList);
        PathFinderGraphHackVisitor_fixEnd(this, graph, endPathFindingNodeList);
        PathFinderGraphHackVisitor_fixOverPassEdges(this, graph);
}


// throws Exception
static void PathFinderGraphHackVisitor_fixStart(PathFinderGraphHackVisitor* this, void* graph, BasicArrayList* startPathFindingNodeList) {
}


// throws Exception
static void PathFinderGraphHackVisitor_fixEnd(PathFinderGraphHackVisitor* this, void* graph, BasicArrayList* endPathFindingNodeList) {
}


// throws Exception
static void PathFinderGraphHackVisitor_fixOverPassEdges(PathFinderGraphHackVisitor* this, void* graph) {
}


// throws Exception
void PathFinderGraphHackVisitor_fixPath(PathFinderGraphHackVisitor* this, BasicArrayList* startPathFindingNodeList, BasicArrayList* endPathFindingNodeList, BasicArrayList* pathList) {
}


// throws Exception
static void PathFinderGraphHackVisitor_removeOverPassEdges(PathFinderGraphHackVisitor* this, BasicArrayList* pathList) {
}


bool PathFinderGraphHackVisitor_isValid(PathFinderGraphHackVisitor* this, void* graphPath) {
        return false;
}

