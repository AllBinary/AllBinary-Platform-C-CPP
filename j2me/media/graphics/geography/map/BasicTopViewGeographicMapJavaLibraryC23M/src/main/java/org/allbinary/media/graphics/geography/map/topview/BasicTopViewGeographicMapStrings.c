// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/topview/BasicTopViewGeographicMapStrings.h"


static BasicTopViewGeographicMapStrings* BasicTopViewGeographicMapStrings_instance;


void BasicTopViewGeographicMapStrings_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    BasicTopViewGeographicMapStrings_instance = BasicTopViewGeographicMapStrings_new();
}

void BasicTopViewGeographicMapStrings_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("BasicTopViewGeographicMapStrings", nullptr);
    java_register_method("BasicTopViewGeographicMapStrings", "<new>", (void*) BasicTopViewGeographicMapStrings_new);
}

static void BasicTopViewGeographicMapStrings_initFields(BasicTopViewGeographicMapStrings* this) {
    this->DEFAULT = "Default";
    this->OTHER = "Other";
    this->WALL = "Wall";
    this->OFF_MAP = "OffMap";
    this->FLOOR = "Floor";
    this->DOOR = "Door";
    this->STAIRS_UP = "StairsUp";
    this->STAIRS_DOWN = "StairsDown";
}

void BasicTopViewGeographicMapStrings_init(BasicTopViewGeographicMapStrings* this) {
    BasicTopViewGeographicMapStrings_register();
    BasicTopViewGeographicMapStrings_initFields(this);
}

BasicTopViewGeographicMapStrings* BasicTopViewGeographicMapStrings_new(void) {
    BasicTopViewGeographicMapStrings* this = java_object_alloc(sizeof(BasicTopViewGeographicMapStrings), "BasicTopViewGeographicMapStrings");
    BasicTopViewGeographicMapStrings_init(this);
    return this;
}


BasicTopViewGeographicMapStrings* BasicTopViewGeographicMapStrings_getInstance(void) {
        return (BasicTopViewGeographicMapStrings_staticInit(), BasicTopViewGeographicMapStrings_instance);
}

