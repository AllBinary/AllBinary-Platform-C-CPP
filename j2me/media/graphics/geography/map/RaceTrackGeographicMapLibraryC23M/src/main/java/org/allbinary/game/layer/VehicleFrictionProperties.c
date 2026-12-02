// Generated Code Do Not Modify
#include "org/allbinary/game/layer/VehicleFrictionProperties.h"
#include "org/allbinary/game/physics/friction/FrictionData.h"








void VehicleFrictionProperties_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void VehicleFrictionProperties_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("VehicleFrictionProperties", "FrictionProperties");
    java_register_method("VehicleFrictionProperties", "getTireFrictionNominator", (void*) VehicleFrictionProperties_getTireFrictionNominator);
    java_register_method("VehicleFrictionProperties", "getBrakeFrictionNominator", (void*) VehicleFrictionProperties_getBrakeFrictionNominator);
    java_register_method("VehicleFrictionProperties", "getAirFrictionNominator", (void*) VehicleFrictionProperties_getAirFrictionNominator);
    java_register_method("VehicleFrictionProperties", "getCrashFrictionNominator", (void*) VehicleFrictionProperties_getCrashFrictionNominator);
}

static void VehicleFrictionProperties_initFields(VehicleFrictionProperties* this) {
    
    
    
    
}


void VehicleFrictionProperties_init(VehicleFrictionProperties* this, int32_t tireFriction, int32_t brakeFriction, int32_t airFriction, int32_t crashFriction) {
    VehicleFrictionProperties_register();
    FrictionProperties_init(&this->base);
    VehicleFrictionProperties_initFields(this);
        this->TIRE_FRICTION_NOMINATOR = FrictionData_getFrictionDenominator() - tireFriction;
        this->BRAKE_FRICTION_NOMINATOR = FrictionData_getFrictionDenominator() - brakeFriction;
        this->AIR_FRICTION_NOMINATOR = FrictionData_getFrictionDenominator() - airFriction;
        this->CRASH_FRICTION_NOMINATOR = FrictionData_getFrictionDenominator() - crashFriction;
}

VehicleFrictionProperties* VehicleFrictionProperties_new(int32_t tireFriction, int32_t brakeFriction, int32_t airFriction, int32_t crashFriction) {
    VehicleFrictionProperties* this = java_object_alloc(sizeof(VehicleFrictionProperties), "VehicleFrictionProperties");
    VehicleFrictionProperties_init(this, tireFriction, brakeFriction, airFriction, crashFriction);
    return this;
}


int32_t VehicleFrictionProperties_getTireFrictionNominator(VehicleFrictionProperties* this) {
        return this->TIRE_FRICTION_NOMINATOR;
}


int32_t VehicleFrictionProperties_getBrakeFrictionNominator(VehicleFrictionProperties* this) {
        return this->BRAKE_FRICTION_NOMINATOR;
}


int32_t VehicleFrictionProperties_getAirFrictionNominator(VehicleFrictionProperties* this) {
        return this->AIR_FRICTION_NOMINATOR;
}


int32_t VehicleFrictionProperties_getCrashFrictionNominator(VehicleFrictionProperties* this) {
        return this->CRASH_FRICTION_NOMINATOR;
}

