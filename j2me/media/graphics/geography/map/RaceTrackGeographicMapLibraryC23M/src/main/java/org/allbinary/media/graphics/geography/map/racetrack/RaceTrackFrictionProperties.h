#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKFRICTIONPROPERTIES_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKFRICTIONPROPERTIES_H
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
// package org.allbinary.media.graphics.geography.map.racetrack

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct FrictionData FrictionData;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RaceTrackFrictionProperties RaceTrackFrictionProperties;
struct RaceTrackFrictionProperties {
    int32_t ROAD_FRICTION_NOMINATOR;
    int32_t GROUND_FRICTION_NOMINATOR;
};


RaceTrackFrictionProperties* RaceTrackFrictionProperties_new(int32_t roadFriction, int32_t groundFriction);

void RaceTrackFrictionProperties_init(RaceTrackFrictionProperties* this, int32_t roadFriction, int32_t groundFriction);

int32_t RaceTrackFrictionProperties_getRoadFrictionNominator(RaceTrackFrictionProperties* this);

int32_t RaceTrackFrictionProperties_getGroundFrictionNominator(RaceTrackFrictionProperties* this);
#define RaceTrackFrictionProperties_new2 RaceTrackFrictionProperties_new
#define RaceTrackFrictionProperties_init2 RaceTrackFrictionProperties_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RaceTrackFrictionProperties_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RaceTrackFrictionProperties_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKFRICTIONPROPERTIES_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKFRICTIONPROPERTIES_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKFRICTIONPROPERTIES_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKFRICTIONPROPERTIES_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
