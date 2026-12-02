// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackRoadsGeographicMapCellHistoryFactory.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h"


static GeographicMapCellHistory* RaceTrackRoadsGeographicMapCellHistoryFactory_geographicMapCellHistory;



void RaceTrackRoadsGeographicMapCellHistoryFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    RaceTrackRoadsGeographicMapCellHistoryFactory_geographicMapCellHistory = GeographicMapCellHistory_new();
}

void RaceTrackRoadsGeographicMapCellHistoryFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RaceTrackRoadsGeographicMapCellHistoryFactory", nullptr);
    java_register_method("RaceTrackRoadsGeographicMapCellHistoryFactory", "<new>", (void*) RaceTrackRoadsGeographicMapCellHistoryFactory_new);
}


void RaceTrackRoadsGeographicMapCellHistoryFactory_init(RaceTrackRoadsGeographicMapCellHistoryFactory* this) {
    RaceTrackRoadsGeographicMapCellHistoryFactory_register();
}

RaceTrackRoadsGeographicMapCellHistoryFactory* RaceTrackRoadsGeographicMapCellHistoryFactory_new(void) {
    RaceTrackRoadsGeographicMapCellHistoryFactory* this = java_object_alloc(sizeof(RaceTrackRoadsGeographicMapCellHistoryFactory), "RaceTrackRoadsGeographicMapCellHistoryFactory");
    RaceTrackRoadsGeographicMapCellHistoryFactory_init(this);
    return this;
}


GeographicMapCellHistory* RaceTrackRoadsGeographicMapCellHistoryFactory_getInstance(void) {
        return (RaceTrackRoadsGeographicMapCellHistoryFactory_staticInit(), RaceTrackRoadsGeographicMapCellHistoryFactory_geographicMapCellHistory);
}

