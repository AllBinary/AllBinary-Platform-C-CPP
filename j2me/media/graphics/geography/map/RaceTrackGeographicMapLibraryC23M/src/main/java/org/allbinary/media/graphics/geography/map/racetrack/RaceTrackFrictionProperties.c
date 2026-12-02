// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackFrictionProperties.h"
#include "org/allbinary/game/physics/friction/FrictionData.h"






void RaceTrackFrictionProperties_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void RaceTrackFrictionProperties_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RaceTrackFrictionProperties", nullptr);
    java_register_method("RaceTrackFrictionProperties", "getRoadFrictionNominator", (void*) RaceTrackFrictionProperties_getRoadFrictionNominator);
    java_register_method("RaceTrackFrictionProperties", "getGroundFrictionNominator", (void*) RaceTrackFrictionProperties_getGroundFrictionNominator);
}

static void RaceTrackFrictionProperties_initFields(RaceTrackFrictionProperties* this) {
    
    
}


void RaceTrackFrictionProperties_init(RaceTrackFrictionProperties* this, int32_t roadFriction, int32_t groundFriction) {
    RaceTrackFrictionProperties_register();
    RaceTrackFrictionProperties_initFields(this);
        this->ROAD_FRICTION_NOMINATOR = FrictionData_getFrictionDenominator() - roadFriction;
        this->GROUND_FRICTION_NOMINATOR = FrictionData_getFrictionDenominator() - groundFriction;
}

RaceTrackFrictionProperties* RaceTrackFrictionProperties_new(int32_t roadFriction, int32_t groundFriction) {
    RaceTrackFrictionProperties* this = java_object_alloc(sizeof(RaceTrackFrictionProperties), "RaceTrackFrictionProperties");
    RaceTrackFrictionProperties_init(this, roadFriction, groundFriction);
    return this;
}


int32_t RaceTrackFrictionProperties_getRoadFrictionNominator(RaceTrackFrictionProperties* this) {
        return this->ROAD_FRICTION_NOMINATOR;
}


int32_t RaceTrackFrictionProperties_getGroundFrictionNominator(RaceTrackFrictionProperties* this) {
        return this->GROUND_FRICTION_NOMINATOR;
}

