// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/pathfinding/GeographicMapCellPathHistoryInfo.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/map/SimpleGeographicMapCellPositionFactory.h"













void GeographicMapCellPathHistoryInfo_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void GeographicMapCellPathHistoryInfo_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("GeographicMapCellPathHistoryInfo", nullptr);
    java_register_method("GeographicMapCellPathHistoryInfo", "<new>", (void*) GeographicMapCellPathHistoryInfo_new);
    java_register_method("GeographicMapCellPathHistoryInfo", "getPreviousGeographicMapCellPosition", (void*) GeographicMapCellPathHistoryInfo_getPreviousGeographicMapCellPosition);
    java_register_method("GeographicMapCellPathHistoryInfo", "setPreviousGeographicMapCellPosition", (void*) GeographicMapCellPathHistoryInfo_setPreviousGeographicMapCellPosition);
    java_register_method("GeographicMapCellPathHistoryInfo", "getPreviousOnPathGeographicMapCellPosition", (void*) GeographicMapCellPathHistoryInfo_getPreviousOnPathGeographicMapCellPosition);
    java_register_method("GeographicMapCellPathHistoryInfo", "setPreviousOnPathGeographicMapCellPosition", (void*) GeographicMapCellPathHistoryInfo_setPreviousOnPathGeographicMapCellPosition);
    java_register_method("GeographicMapCellPathHistoryInfo", "getNextUnvisitedOnPathGeographicMapCellPosition", (void*) GeographicMapCellPathHistoryInfo_getNextUnvisitedOnPathGeographicMapCellPosition);
    java_register_method("GeographicMapCellPathHistoryInfo", "setNextUnvisitedOnPathGeographicMapCellPosition", (void*) GeographicMapCellPathHistoryInfo_setNextUnvisitedOnPathGeographicMapCellPosition);
    java_register_method("GeographicMapCellPathHistoryInfo", "getNextOnPathGeographicMapCellPosition", (void*) GeographicMapCellPathHistoryInfo_getNextOnPathGeographicMapCellPosition);
    java_register_method("GeographicMapCellPathHistoryInfo", "setNextOnPathGeographicMapCellPosition", (void*) GeographicMapCellPathHistoryInfo_setNextOnPathGeographicMapCellPosition);
    java_register_method("GeographicMapCellPathHistoryInfo", "getNextChosenOnPathGeographicMapCellPosition", (void*) GeographicMapCellPathHistoryInfo_getNextChosenOnPathGeographicMapCellPosition);
    java_register_method("GeographicMapCellPathHistoryInfo", "setNextChosenOnPathGeographicMapCellPosition", (void*) GeographicMapCellPathHistoryInfo_setNextChosenOnPathGeographicMapCellPosition);
}

static void GeographicMapCellPathHistoryInfo_initFields(GeographicMapCellPathHistoryInfo* this) {
    this->previousGeographicMapCellPosition = (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
    this->previousOnPathGeographicMapCellPosition = (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
    this->nextUnvisitedOnPathGeographicMapCellPosition = (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
    this->nextOnPathGeographicMapCellPosition = (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
    this->nextChosenOnPathGeographicMapCellPosition = (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
}

void GeographicMapCellPathHistoryInfo_init(GeographicMapCellPathHistoryInfo* this) {
    GeographicMapCellPathHistoryInfo_register();
    GeographicMapCellPathHistoryInfo_initFields(this);
}

GeographicMapCellPathHistoryInfo* GeographicMapCellPathHistoryInfo_new(void) {
    GeographicMapCellPathHistoryInfo* this = java_object_alloc(sizeof(GeographicMapCellPathHistoryInfo), "GeographicMapCellPathHistoryInfo");
    GeographicMapCellPathHistoryInfo_init(this);
    return this;
}


GeographicMapCellPosition* GeographicMapCellPathHistoryInfo_getPreviousGeographicMapCellPosition(GeographicMapCellPathHistoryInfo* this) {
        return this->previousGeographicMapCellPosition;
}


void GeographicMapCellPathHistoryInfo_setPreviousGeographicMapCellPosition(GeographicMapCellPathHistoryInfo* this, GeographicMapCellPosition* previousGeographicMapCellPosition) {
        this->previousGeographicMapCellPosition = previousGeographicMapCellPosition;
}


GeographicMapCellPosition* GeographicMapCellPathHistoryInfo_getPreviousOnPathGeographicMapCellPosition(GeographicMapCellPathHistoryInfo* this) {
        return this->previousOnPathGeographicMapCellPosition;
}


void GeographicMapCellPathHistoryInfo_setPreviousOnPathGeographicMapCellPosition(GeographicMapCellPathHistoryInfo* this, GeographicMapCellPosition* previousOnPathGeographicMapCellPosition) {
        this->previousOnPathGeographicMapCellPosition = previousOnPathGeographicMapCellPosition;
}


GeographicMapCellPosition* GeographicMapCellPathHistoryInfo_getNextUnvisitedOnPathGeographicMapCellPosition(GeographicMapCellPathHistoryInfo* this) {
        return this->nextUnvisitedOnPathGeographicMapCellPosition;
}


void GeographicMapCellPathHistoryInfo_setNextUnvisitedOnPathGeographicMapCellPosition(GeographicMapCellPathHistoryInfo* this, GeographicMapCellPosition* nextUnvisitedOnPathGeographicMapCellPosition) {
        this->nextUnvisitedOnPathGeographicMapCellPosition = nextUnvisitedOnPathGeographicMapCellPosition;
}


GeographicMapCellPosition* GeographicMapCellPathHistoryInfo_getNextOnPathGeographicMapCellPosition(GeographicMapCellPathHistoryInfo* this) {
        return this->nextOnPathGeographicMapCellPosition;
}


void GeographicMapCellPathHistoryInfo_setNextOnPathGeographicMapCellPosition(GeographicMapCellPathHistoryInfo* this, GeographicMapCellPosition* nextOnPathGeographicMapCellPosition) {
        this->nextOnPathGeographicMapCellPosition = nextOnPathGeographicMapCellPosition;
}


GeographicMapCellPosition* GeographicMapCellPathHistoryInfo_getNextChosenOnPathGeographicMapCellPosition(GeographicMapCellPathHistoryInfo* this) {
        return this->nextChosenOnPathGeographicMapCellPosition;
}


void GeographicMapCellPathHistoryInfo_setNextChosenOnPathGeographicMapCellPosition(GeographicMapCellPathHistoryInfo* this, GeographicMapCellPosition* nextChosenOnPathGeographicMapCellPosition) {
        this->nextChosenOnPathGeographicMapCellPosition = nextChosenOnPathGeographicMapCellPosition;
}

