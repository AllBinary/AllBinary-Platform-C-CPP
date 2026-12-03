// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapCellTypes.h"
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapCellType.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapCellType.h"
#endif


static RaceTrackGeographicMapCellTypes* RaceTrackGeographicMapCellTypes_instance;



void RaceTrackGeographicMapCellTypes_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    RaceTrackGeographicMapCellTypes_instance = RaceTrackGeographicMapCellTypes_new();
}

void RaceTrackGeographicMapCellTypes_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RaceTrackGeographicMapCellTypes", nullptr);
    java_register_method("RaceTrackGeographicMapCellTypes", "<new>", (void*) RaceTrackGeographicMapCellTypes_new);
}

static void RaceTrackGeographicMapCellTypes_initFields(RaceTrackGeographicMapCellTypes* this) {
    
    
    
    
    
    
    
    
}


RaceTrackGeographicMapCellTypes* RaceTrackGeographicMapCellTypes_getInstance(void) {
        return (RaceTrackGeographicMapCellTypes_staticInit(), RaceTrackGeographicMapCellTypes_instance);
}


void RaceTrackGeographicMapCellTypes_init(RaceTrackGeographicMapCellTypes* this) {
    RaceTrackGeographicMapCellTypes_register();
    RaceTrackGeographicMapCellTypes_initFields(this);
        this->BOTTOM_LEFT_TURN_ROAD_CELL_TYPE = RaceTrackGeographicMapCellType_new("Bottom Left Turn", 1, 1, 0);
        this->BOTTOM_RIGHT_TURN_ROAD_CELL_TYPE = RaceTrackGeographicMapCellType_new("Bottom Right Turn", 2, 1, 0);
        this->TOP_LEFT_TURN_ROAD_CELL_TYPE = RaceTrackGeographicMapCellType_new("Top Left Turn", 3, 1, 0);
        this->TOP_RIGHT_TURN_ROAD_CELL_TYPE = RaceTrackGeographicMapCellType_new("Top Right Turne", 4, 1, 0);
        this->HORIZONTAL_STRAIGHT_ROAD_CELL_TYPE = RaceTrackGeographicMapCellType_new("Horizontal Straight", 5, 1, 0);
        this->VERTICAL_STRAIGHT_ROAD_CELL_TYPE = RaceTrackGeographicMapCellType_new("Vertical Straight", 6, 1, 0);
        this->START_LINE_ROAD_CELL_TYPE = RaceTrackGeographicMapCellType_new("Start Line", 7, 1, 0);
        this->DEFAULT_FINISH_LINE_ROAD_CELL_TYPE = RaceTrackGeographicMapCellType_new("Finish Line", 8, 1, 0);
}

RaceTrackGeographicMapCellTypes* RaceTrackGeographicMapCellTypes_new(void) {
    RaceTrackGeographicMapCellTypes* this = java_object_alloc(sizeof(RaceTrackGeographicMapCellTypes), "RaceTrackGeographicMapCellTypes");
    RaceTrackGeographicMapCellTypes_init(this);
    return this;
}

