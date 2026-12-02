// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGameFeature.h"


GameFeature* RaceTrackGameFeature_MINI_MAP;
GameFeature* RaceTrackGameFeature_AUTO_FINISH_AI;


void RaceTrackGameFeature_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    RaceTrackGameFeature_MINI_MAP = RaceTrackGameFeature_new("Mini Map");
    RaceTrackGameFeature_AUTO_FINISH_AI = RaceTrackGameFeature_new("Auto Finish AI");
}

void RaceTrackGameFeature_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RaceTrackGameFeature", "GameFeature");
}


void RaceTrackGameFeature_init(RaceTrackGameFeature* this, const char* name) {
    RaceTrackGameFeature_register();
        GameFeature_init(&this->base, name);
}

RaceTrackGameFeature* RaceTrackGameFeature_new(const char* name) {
    RaceTrackGameFeature* this = java_object_alloc(sizeof(RaceTrackGameFeature), "RaceTrackGameFeature");
    RaceTrackGameFeature_init(this, name);
    return this;
}

