// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapCellTypeFactory.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellType.h"
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapCellType.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapCellType.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapCellTypes.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapCellTypes.h"
#endif


static RaceTrackGeographicMapCellTypeFactory* RaceTrackGeographicMapCellTypeFactory_instanceC;







void RaceTrackGeographicMapCellTypeFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    RaceTrackGeographicMapCellTypeFactory_instanceC = RaceTrackGeographicMapCellTypeFactory_new();
}

void RaceTrackGeographicMapCellTypeFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RaceTrackGeographicMapCellTypeFactory", "GeographicMapCellTypeFactory");
    java_register_method("RaceTrackGeographicMapCellTypeFactory", "<new>", (void*) RaceTrackGeographicMapCellTypeFactory_new);
    java_register_method("RaceTrackGeographicMapCellTypeFactory", "getStartType", (void*) RaceTrackGeographicMapCellTypeFactory_getStartType);
    java_register_method("RaceTrackGeographicMapCellTypeFactory", "getEndType", (void*) RaceTrackGeographicMapCellTypeFactory_getEndType);
    java_register_method("RaceTrackGeographicMapCellTypeFactory", "getEmptyType", (void*) RaceTrackGeographicMapCellTypeFactory_getEmptyType);
    java_register_method("RaceTrackGeographicMapCellTypeFactory", "isPath", (void*) RaceTrackGeographicMapCellTypeFactory_isPath);
}

static void RaceTrackGeographicMapCellTypeFactory_initFields(RaceTrackGeographicMapCellTypeFactory* this) {
    this->EMPTY_CELL_TYPE = GeographicMapCellType_new(0, -1);
    this->EASY_CELL_TYPE = this->EMPTY_CELL_TYPE;
    
    
    
    
    
    
    
    
    this->FINISH_LINE_ROAD_CELL_TYPE = (GeographicMapCellType_staticInit(), GeographicMapCellType_NULL_GEOGRAPHIC_MAP_CELL_TYPE);
}


RaceTrackGeographicMapCellTypeFactory* RaceTrackGeographicMapCellTypeFactory_getInstance(void) {
        return (RaceTrackGeographicMapCellTypeFactory_staticInit(), RaceTrackGeographicMapCellTypeFactory_instanceC);
}


void RaceTrackGeographicMapCellTypeFactory_init(RaceTrackGeographicMapCellTypeFactory* this) {
    RaceTrackGeographicMapCellTypeFactory_register();
    GeographicMapCellTypeFactory_init(&this->base);
    RaceTrackGeographicMapCellTypeFactory_initFields(this);
        RaceTrackGeographicMapCellTypes* raceTrackGeographicMapCellTypes = RaceTrackGeographicMapCellTypes_getInstance();
        this->BOTTOM_LEFT_TURN_ROAD_CELL_TYPE = raceTrackGeographicMapCellTypes->BOTTOM_LEFT_TURN_ROAD_CELL_TYPE;
        this->BOTTOM_RIGHT_TURN_ROAD_CELL_TYPE = raceTrackGeographicMapCellTypes->BOTTOM_RIGHT_TURN_ROAD_CELL_TYPE;
        this->TOP_LEFT_TURN_ROAD_CELL_TYPE = raceTrackGeographicMapCellTypes->TOP_LEFT_TURN_ROAD_CELL_TYPE;
        this->TOP_RIGHT_TURN_ROAD_CELL_TYPE = raceTrackGeographicMapCellTypes->TOP_RIGHT_TURN_ROAD_CELL_TYPE;
        this->HORIZONTAL_STRAIGHT_ROAD_CELL_TYPE = raceTrackGeographicMapCellTypes->HORIZONTAL_STRAIGHT_ROAD_CELL_TYPE;
        this->VERTICAL_STRAIGHT_ROAD_CELL_TYPE = raceTrackGeographicMapCellTypes->VERTICAL_STRAIGHT_ROAD_CELL_TYPE;
        this->START_LINE_ROAD_CELL_TYPE = raceTrackGeographicMapCellTypes->START_LINE_ROAD_CELL_TYPE;
        this->DEFAULT_FINISH_LINE_ROAD_CELL_TYPE = raceTrackGeographicMapCellTypes->DEFAULT_FINISH_LINE_ROAD_CELL_TYPE;
}

RaceTrackGeographicMapCellTypeFactory* RaceTrackGeographicMapCellTypeFactory_new(void) {
    RaceTrackGeographicMapCellTypeFactory* this = java_object_alloc(sizeof(RaceTrackGeographicMapCellTypeFactory), "RaceTrackGeographicMapCellTypeFactory");
    RaceTrackGeographicMapCellTypeFactory_init(this);
    return this;
}


int32_t RaceTrackGeographicMapCellTypeFactory_getStartType(RaceTrackGeographicMapCellTypeFactory* this) {
        return GeographicMapCellType_getType(this->START_LINE_ROAD_CELL_TYPE);
}


int32_t RaceTrackGeographicMapCellTypeFactory_getEndType(RaceTrackGeographicMapCellTypeFactory* this) {
        return GeographicMapCellType_getType(this->FINISH_LINE_ROAD_CELL_TYPE);
}


int32_t RaceTrackGeographicMapCellTypeFactory_getEmptyType(RaceTrackGeographicMapCellTypeFactory* this) {
        return GeographicMapCellType_getType(this->EMPTY_CELL_TYPE);
}


bool RaceTrackGeographicMapCellTypeFactory_isPath(RaceTrackGeographicMapCellTypeFactory* this, GeographicMapCellType* cellType) {
        if (cellType != this->EMPTY_CELL_TYPE && cellType != this->EASY_CELL_TYPE) {
            return true;
        }
        return false;
}

