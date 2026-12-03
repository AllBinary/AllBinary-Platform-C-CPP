#ifndef ORG_ALLBINARY_GAME_LAYER_VEHICLEPROPERTIES_H
#define ORG_ALLBINARY_GAME_LAYER_VEHICLEPROPERTIES_H
/*
 *
 * AllBinary Open License Version 1
 * Copyright (c) 2011 AllBinary
 * 
 * By agreeing to this license you and any business entity you represent are
 * legally bound to the AllBinary Open License Version 1 legal agreement.
 * 
 * You may obtain the AllBinary Open License Version 1 legal agreement from
 * AllBinary or the root directory of AllBinary's AllBinary Platform repository.
 * 
 * Created By: Travis Berthelot
 *  
 */
// Generated Code Do Not Modify
// package org.allbinary.game.layer

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct VehicleFrictionProperties VehicleFrictionProperties;
typedef struct VelocityProperties VelocityProperties;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct VehicleProperties VehicleProperties;
struct VehicleProperties {
    VelocityProperties* velocityProperties;
    VehicleFrictionProperties* vehicleFrictionProperties;
};


VehicleProperties* VehicleProperties_new(VelocityProperties* velocityProperties, VehicleFrictionProperties* vehicleFrictionProperties);

void VehicleProperties_init(VehicleProperties* this, VelocityProperties* velocityProperties, VehicleFrictionProperties* vehicleFrictionProperties);

VehicleFrictionProperties* VehicleProperties_getVehicleFrictionProperties(VehicleProperties* this);

void VehicleProperties_setVehicleFrictionProperties(VehicleProperties* this, VehicleFrictionProperties* vehicleFrictionProperties);

VelocityProperties* VehicleProperties_getVelocityProperties(VehicleProperties* this);
#define VehicleProperties_new2 VehicleProperties_new
#define VehicleProperties_init2 VehicleProperties_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void VehicleProperties_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void VehicleProperties_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_VEHICLEPROPERTIES_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_VEHICLEPROPERTIES_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_VEHICLEPROPERTIES_H_AFTER_STRUCT


#if __has_include("org/allbinary/game/physics/velocity/VelocityProperties.h")
#include "org/allbinary/game/physics/velocity/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/VehicleFrictionProperties.h")
#include "org/allbinary/game/layer/VehicleFrictionProperties.h"
#endif

#if __has_include("org/allbinary/game/physics/velocity/VelocityProperties.h")
#include "org/allbinary/game/physics/velocity/VelocityProperties.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_VEHICLEPROPERTIES_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
