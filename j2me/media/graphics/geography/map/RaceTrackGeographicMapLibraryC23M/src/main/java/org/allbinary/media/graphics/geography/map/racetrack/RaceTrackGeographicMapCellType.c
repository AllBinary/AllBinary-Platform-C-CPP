// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapCellType.h"





void RaceTrackGeographicMapCellType_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void RaceTrackGeographicMapCellType_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RaceTrackGeographicMapCellType", "GeographicMapCellType");
    java_register_method("RaceTrackGeographicMapCellType", "getTravelCost", (void*) RaceTrackGeographicMapCellType_getTravelCost);
}

static void RaceTrackGeographicMapCellType_initFields(RaceTrackGeographicMapCellType* this) {
    
    
}


void RaceTrackGeographicMapCellType_init(RaceTrackGeographicMapCellType* this, const char* name, int32_t type, int32_t travelCost, int32_t reset) {
    RaceTrackGeographicMapCellType_register();
        GeographicMapCellType_init(&this->base, type, reset);
        RaceTrackGeographicMapCellType_initFields(this);
        this->name = name;
        this->travelCost = travelCost;
}

RaceTrackGeographicMapCellType* RaceTrackGeographicMapCellType_new(const char* name, int32_t type, int32_t travelCost, int32_t reset) {
    RaceTrackGeographicMapCellType* this = java_object_alloc(sizeof(RaceTrackGeographicMapCellType), "RaceTrackGeographicMapCellType");
    RaceTrackGeographicMapCellType_init(this, name, type, travelCost, reset);
    return this;
}


int32_t RaceTrackGeographicMapCellType_getTravelCost(RaceTrackGeographicMapCellType* this) {
        return this->travelCost;
}

