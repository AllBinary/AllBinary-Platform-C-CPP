// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/racetrack/EmptyRaceRaceTrackGeographicMapCellTypeFactory.h"
#include "org/allbinary/string/CommonStrings.h"
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfoData.h"
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapCellTypeFactory.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapCellTypeFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapCellType.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapCellType.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfoData.h")
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfoData.h"
#endif


static EmptyRaceRaceTrackGeographicMapCellTypeFactory* EmptyRaceRaceTrackGeographicMapCellTypeFactory_instanceC;



void EmptyRaceRaceTrackGeographicMapCellTypeFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    EmptyRaceRaceTrackGeographicMapCellTypeFactory_instanceC = EmptyRaceRaceTrackGeographicMapCellTypeFactory_new();
}

void EmptyRaceRaceTrackGeographicMapCellTypeFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("EmptyRaceRaceTrackGeographicMapCellTypeFactory", "RaceTrackGeographicMapCellTypeFactory");
    java_register_method("EmptyRaceRaceTrackGeographicMapCellTypeFactory", "<new>", (void*) EmptyRaceRaceTrackGeographicMapCellTypeFactory_new);
}


EmptyRaceRaceTrackGeographicMapCellTypeFactory* EmptyRaceRaceTrackGeographicMapCellTypeFactory_getInstance(void) {
        return (EmptyRaceRaceTrackGeographicMapCellTypeFactory_staticInit(), EmptyRaceRaceTrackGeographicMapCellTypeFactory_instanceC);
}


void EmptyRaceRaceTrackGeographicMapCellTypeFactory_init(EmptyRaceRaceTrackGeographicMapCellTypeFactory* this) {
    EmptyRaceRaceTrackGeographicMapCellTypeFactory_register();
    RaceTrackGeographicMapCellTypeFactory_init(&this->base);
        CommonStrings* commonStrings = CommonStrings_getInstance();
        this->base.EMPTY_CELL_TYPE = RaceTrackGeographicMapCellType_new(commonStrings->EMPTY, 0, PathFindingNodeCostInfoData_getInstance()->MAX_NODE_COST, 1);
        this->base.EASY_CELL_TYPE = RaceTrackGeographicMapCellType_new("Easy", 19, 1, 0);
        this->base.FINISH_LINE_ROAD_CELL_TYPE = this->base.DEFAULT_FINISH_LINE_ROAD_CELL_TYPE;
}

EmptyRaceRaceTrackGeographicMapCellTypeFactory* EmptyRaceRaceTrackGeographicMapCellTypeFactory_new(void) {
    EmptyRaceRaceTrackGeographicMapCellTypeFactory* this = java_object_alloc(sizeof(EmptyRaceRaceTrackGeographicMapCellTypeFactory), "EmptyRaceRaceTrackGeographicMapCellTypeFactory");
    EmptyRaceRaceTrackGeographicMapCellTypeFactory_init(this);
    return this;
}

