// Generated Code Do Not Modify
#include "org/allbinary/game/layer/VehicleProperties.h"
#include "org/allbinary/game/physics/velocity/VelocityProperties.h"
#if __has_include("org/allbinary/game/layer/VehicleFrictionProperties.h")
#include "org/allbinary/game/layer/VehicleFrictionProperties.h"
#endif







void VehicleProperties_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void VehicleProperties_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("VehicleProperties", nullptr);
    java_register_method("VehicleProperties", "getVehicleFrictionProperties", (void*) VehicleProperties_getVehicleFrictionProperties);
    java_register_method("VehicleProperties", "setVehicleFrictionProperties", (void*) VehicleProperties_setVehicleFrictionProperties);
    java_register_method("VehicleProperties", "getVelocityProperties", (void*) VehicleProperties_getVelocityProperties);
}

static void VehicleProperties_initFields(VehicleProperties* this) {
    
    
}


void VehicleProperties_init(VehicleProperties* this, VelocityProperties* velocityProperties, VehicleFrictionProperties* vehicleFrictionProperties) {
    VehicleProperties_register();
    VehicleProperties_initFields(this);
        this->velocityProperties = velocityProperties;
        this->vehicleFrictionProperties = vehicleFrictionProperties;
}

VehicleProperties* VehicleProperties_new(VelocityProperties* velocityProperties, VehicleFrictionProperties* vehicleFrictionProperties) {
    VehicleProperties* this = java_object_alloc(sizeof(VehicleProperties), "VehicleProperties");
    VehicleProperties_init(this, velocityProperties, vehicleFrictionProperties);
    return this;
}


VehicleFrictionProperties* VehicleProperties_getVehicleFrictionProperties(VehicleProperties* this) {
        return this->vehicleFrictionProperties;
}


void VehicleProperties_setVehicleFrictionProperties(VehicleProperties* this, VehicleFrictionProperties* vehicleFrictionProperties) {
        this->vehicleFrictionProperties = vehicleFrictionProperties;
}


VelocityProperties* VehicleProperties_getVelocityProperties(VehicleProperties* this) {
        return this->velocityProperties;
}

