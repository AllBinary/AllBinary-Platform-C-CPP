// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/racetrack/CloseLoopRaceTrackGeographicMapCellTypeFactory.h"
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapCellTypeFactory.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapCellTypeFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/EmptyRaceRaceTrackGeographicMapCellTypeFactory.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/EmptyRaceRaceTrackGeographicMapCellTypeFactory.h"
#endif


static CloseLoopRaceTrackGeographicMapCellTypeFactory* CloseLoopRaceTrackGeographicMapCellTypeFactory_instanceC;



void CloseLoopRaceTrackGeographicMapCellTypeFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    CloseLoopRaceTrackGeographicMapCellTypeFactory_instanceC = CloseLoopRaceTrackGeographicMapCellTypeFactory_new();
}

void CloseLoopRaceTrackGeographicMapCellTypeFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("CloseLoopRaceTrackGeographicMapCellTypeFactory", "RaceTrackGeographicMapCellTypeFactory");
    java_register_method("CloseLoopRaceTrackGeographicMapCellTypeFactory", "<new>", (void*) CloseLoopRaceTrackGeographicMapCellTypeFactory_new);
}


CloseLoopRaceTrackGeographicMapCellTypeFactory* CloseLoopRaceTrackGeographicMapCellTypeFactory_getInstance(void) {
        return (CloseLoopRaceTrackGeographicMapCellTypeFactory_staticInit(), CloseLoopRaceTrackGeographicMapCellTypeFactory_instanceC);
}


void CloseLoopRaceTrackGeographicMapCellTypeFactory_init(CloseLoopRaceTrackGeographicMapCellTypeFactory* this) {
    CloseLoopRaceTrackGeographicMapCellTypeFactory_register();
    RaceTrackGeographicMapCellTypeFactory_init(&this->base);
        this->base.EMPTY_CELL_TYPE = EmptyRaceRaceTrackGeographicMapCellTypeFactory_getInstance()->base.EMPTY_CELL_TYPE;
        this->base.EASY_CELL_TYPE = this->base.EMPTY_CELL_TYPE;
        this->base.FINISH_LINE_ROAD_CELL_TYPE = this->base.START_LINE_ROAD_CELL_TYPE;
}

CloseLoopRaceTrackGeographicMapCellTypeFactory* CloseLoopRaceTrackGeographicMapCellTypeFactory_new(void) {
    CloseLoopRaceTrackGeographicMapCellTypeFactory* this = java_object_alloc(sizeof(CloseLoopRaceTrackGeographicMapCellTypeFactory), "CloseLoopRaceTrackGeographicMapCellTypeFactory");
    CloseLoopRaceTrackGeographicMapCellTypeFactory_init(this);
    return this;
}

