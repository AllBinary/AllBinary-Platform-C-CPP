// Generated Code Do Not Modify
#include "org/allbinary/game/layer/unit/UnitWaypointStrings.h"
#include "org/allbinary/string/CommonLabels.h"
#if __has_include("org/allbinary/string/CommonLabels.h")
#include "org/allbinary/string/CommonLabels.h"
#endif


static UnitWaypointStrings* UnitWaypointStrings_instance;


void UnitWaypointStrings_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    UnitWaypointStrings_instance = UnitWaypointStrings_new();
}

void UnitWaypointStrings_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("UnitWaypointStrings", nullptr);
    java_register_method("UnitWaypointStrings", "<new>", (void*) UnitWaypointStrings_new);
}

static void UnitWaypointStrings_initFields(UnitWaypointStrings* this) {
    this->PATHING = "Pathing";
    this->WANDERING = "Order?";
    this->THINKING = "Thinking";
    this->THINKING_ABOUT_TARGET = "Hmmm";
    this->TARGET = "Target";
    this->KILL = "Kill!";
    this->STOP = "Stop";
    this->WAYPOINT_DESTROYED_SHORT = "Uh Oh";
    this->WAYPOINT_DESTROYED = "Waypoint Destroyed";
    this->ALL_VISITED_SHORT = "Arrived";
    this->ALL_VISITED = "All Visited";
    this->ALREADY_THERE_SHORT = "Again?";
    this->ALREADY_THERE = "Already There";
    this->NEXT_PATH_NODE = java_concat(java_string_of(CommonLabels_getInstance()->NEXT), " Path Node");
    this->_ALL_VISITED_SHORT_ = " Arrived";
    this->_ALREADY_THERE_SHORT_ = " Again?";
    this->VISITED_MOST_OF_THE_PATH = " visited most of the path";
    this->RETURNING_AS_WAYPOINT_PATH_LIST = " returning as waypointPathsList was runningWaypointPathList";
}

void UnitWaypointStrings_init(UnitWaypointStrings* this) {
    UnitWaypointStrings_register();
    UnitWaypointStrings_initFields(this);
}

UnitWaypointStrings* UnitWaypointStrings_new(void) {
    UnitWaypointStrings* this = java_object_alloc(sizeof(UnitWaypointStrings), "UnitWaypointStrings");
    UnitWaypointStrings_init(this);
    return this;
}


UnitWaypointStrings* UnitWaypointStrings_getInstance(void) {
        return (UnitWaypointStrings_staticInit(), UnitWaypointStrings_instance);
}

