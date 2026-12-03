// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/racetrack/NormalRaceTrackGeographicMapCellTypeFactory.h"
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapCellTypeFactory.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapCellTypeFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/EmptyRaceRaceTrackGeographicMapCellTypeFactory.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/EmptyRaceRaceTrackGeographicMapCellTypeFactory.h"
#endif


static NormalRaceTrackGeographicMapCellTypeFactory* NormalRaceTrackGeographicMapCellTypeFactory_instanceC;



void NormalRaceTrackGeographicMapCellTypeFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    NormalRaceTrackGeographicMapCellTypeFactory_instanceC = NormalRaceTrackGeographicMapCellTypeFactory_new();
}

void NormalRaceTrackGeographicMapCellTypeFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("NormalRaceTrackGeographicMapCellTypeFactory", "RaceTrackGeographicMapCellTypeFactory");
    java_register_method("NormalRaceTrackGeographicMapCellTypeFactory", "<new>", (void*) NormalRaceTrackGeographicMapCellTypeFactory_new);
}


NormalRaceTrackGeographicMapCellTypeFactory* NormalRaceTrackGeographicMapCellTypeFactory_getInstance(void) {
        return (NormalRaceTrackGeographicMapCellTypeFactory_staticInit(), NormalRaceTrackGeographicMapCellTypeFactory_instanceC);
}


void NormalRaceTrackGeographicMapCellTypeFactory_init(NormalRaceTrackGeographicMapCellTypeFactory* this) {
    NormalRaceTrackGeographicMapCellTypeFactory_register();
    RaceTrackGeographicMapCellTypeFactory_init(&this->base);
        this->base.EMPTY_CELL_TYPE = EmptyRaceRaceTrackGeographicMapCellTypeFactory_getInstance()->base.EMPTY_CELL_TYPE;
        this->base.EASY_CELL_TYPE = this->base.EMPTY_CELL_TYPE;
        this->base.FINISH_LINE_ROAD_CELL_TYPE = this->base.DEFAULT_FINISH_LINE_ROAD_CELL_TYPE;
}

NormalRaceTrackGeographicMapCellTypeFactory* NormalRaceTrackGeographicMapCellTypeFactory_new(void) {
    NormalRaceTrackGeographicMapCellTypeFactory* this = java_object_alloc(sizeof(NormalRaceTrackGeographicMapCellTypeFactory), "NormalRaceTrackGeographicMapCellTypeFactory");
    NormalRaceTrackGeographicMapCellTypeFactory_init(this);
    return this;
}

