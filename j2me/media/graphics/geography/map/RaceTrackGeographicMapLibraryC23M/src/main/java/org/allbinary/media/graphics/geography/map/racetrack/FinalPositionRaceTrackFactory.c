// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/racetrack/FinalPositionRaceTrackFactory.h"



static int32_t FinalPositionRaceTrackFactory_index = FinalPositionRaceTrackFactory_FIRST_POSITION;




void FinalPositionRaceTrackFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    FinalPositionRaceTrackFactory_index = FinalPositionRaceTrackFactory_FIRST_POSITION;
}

void FinalPositionRaceTrackFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("FinalPositionRaceTrackFactory", nullptr);
    java_register_method("FinalPositionRaceTrackFactory", "<new>", (void*) FinalPositionRaceTrackFactory_new);
}


void FinalPositionRaceTrackFactory_init(FinalPositionRaceTrackFactory* this) {
    FinalPositionRaceTrackFactory_register();
}

FinalPositionRaceTrackFactory* FinalPositionRaceTrackFactory_new(void) {
    FinalPositionRaceTrackFactory* this = java_object_alloc(sizeof(FinalPositionRaceTrackFactory), "FinalPositionRaceTrackFactory");
    FinalPositionRaceTrackFactory_init(this);
    return this;
}


// synchronized
int32_t FinalPositionRaceTrackFactory_getInstance(void) {
        return FinalPositionRaceTrackFactory_index++;
}


// synchronized
void FinalPositionRaceTrackFactory_reset(void) {
        FinalPositionRaceTrackFactory_index = FinalPositionRaceTrackFactory_FIRST_POSITION;
}

