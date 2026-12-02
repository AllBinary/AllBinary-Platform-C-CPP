// Generated Code Do Not Modify
#include "org/allbinary/game/layer/RTSGameStrings.h"


static RTSGameStrings* RTSGameStrings_instance;


void RTSGameStrings_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    RTSGameStrings_instance = RTSGameStrings_new();
}

void RTSGameStrings_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RTSGameStrings", nullptr);
    java_register_method("RTSGameStrings", "<new>", (void*) RTSGameStrings_new);
}

static void RTSGameStrings_initFields(RTSGameStrings* this) {
    this->DRAG_TO_SPOT = "Please Drag";
    this->NOT_YOURS = "Not Yours";
    this->NEW_UNIT = "New Unit";
    this->NEW_WAYPOINT = "New Waypoint";
    this->BUILDING = "Building";
    this->UPGRADE = "Upgrading";
    this->DOWNGRADE = "Downgrading";
    this->NO_MONEY = "Not Enough Money";
    this->SPOT_TAKEN = "Spot Taken";
    this->BUILDING_COLLISION = "Building Collision";
    this->STRUCTURE_TO_CLOSE = "Building To Close";
    this->MAP_EDGE = "Map Edge";
    this->ROAD_COLLISION = "Road Collision";
    this->SELECT_BUILD_SPOT = "Select Build Spot";
    this->BUILD_ON_PATH = "Not On Path";
    this->DRAGGABLE = "Draggable";
}

void RTSGameStrings_init(RTSGameStrings* this) {
    RTSGameStrings_register();
    RTSGameStrings_initFields(this);
}

RTSGameStrings* RTSGameStrings_new(void) {
    RTSGameStrings* this = java_object_alloc(sizeof(RTSGameStrings), "RTSGameStrings");
    RTSGameStrings_init(this);
    return this;
}


RTSGameStrings* RTSGameStrings_getInstance(void) {
        return (RTSGameStrings_staticInit(), RTSGameStrings_instance);
}

