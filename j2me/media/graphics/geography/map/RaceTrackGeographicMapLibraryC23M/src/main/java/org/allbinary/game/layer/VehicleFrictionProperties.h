#ifndef ORG_ALLBINARY_GAME_LAYER_VEHICLEFRICTIONPROPERTIES_H
#define ORG_ALLBINARY_GAME_LAYER_VEHICLEFRICTIONPROPERTIES_H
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
typedef struct FrictionProperties FrictionProperties;
typedef struct FrictionData FrictionData;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/physics/FrictionProperties.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct VehicleFrictionProperties VehicleFrictionProperties;
struct VehicleFrictionProperties {
    FrictionProperties base;
    int32_t TIRE_FRICTION_NOMINATOR;
    int32_t BRAKE_FRICTION_NOMINATOR;
    int32_t AIR_FRICTION_NOMINATOR;
    int32_t CRASH_FRICTION_NOMINATOR;
};


VehicleFrictionProperties* VehicleFrictionProperties_new(int32_t tireFriction, int32_t brakeFriction, int32_t airFriction, int32_t crashFriction);

void VehicleFrictionProperties_init(VehicleFrictionProperties* this, int32_t tireFriction, int32_t brakeFriction, int32_t airFriction, int32_t crashFriction);

int32_t VehicleFrictionProperties_getTireFrictionNominator(VehicleFrictionProperties* this);

int32_t VehicleFrictionProperties_getBrakeFrictionNominator(VehicleFrictionProperties* this);

int32_t VehicleFrictionProperties_getAirFrictionNominator(VehicleFrictionProperties* this);

int32_t VehicleFrictionProperties_getCrashFrictionNominator(VehicleFrictionProperties* this);
#define VehicleFrictionProperties_new4 VehicleFrictionProperties_new
#define VehicleFrictionProperties_init4 VehicleFrictionProperties_init
#ifndef VehicleFrictionProperties_friction
#define VehicleFrictionProperties_friction FrictionProperties_friction
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void VehicleFrictionProperties_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void VehicleFrictionProperties_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_VEHICLEFRICTIONPROPERTIES_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_VEHICLEFRICTIONPROPERTIES_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_VEHICLEFRICTIONPROPERTIES_H_AFTER_STRUCT

#include "org/allbinary/game/physics/FrictionProperties.h"



#endif // ORG_ALLBINARY_GAME_LAYER_VEHICLEFRICTIONPROPERTIES_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
