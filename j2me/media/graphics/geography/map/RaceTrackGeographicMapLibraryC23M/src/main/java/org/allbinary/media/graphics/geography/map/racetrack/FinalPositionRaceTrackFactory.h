#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_FINALPOSITIONRACETRACKFACTORY_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_FINALPOSITIONRACETRACKFACTORY_H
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

typedef struct FinalPositionRaceTrackFactory FinalPositionRaceTrackFactory;
struct FinalPositionRaceTrackFactory {
    char unused;
};

static constexpr int32_t FinalPositionRaceTrackFactory_FIRST_POSITION = 1;

FinalPositionRaceTrackFactory* FinalPositionRaceTrackFactory_new(void);

void FinalPositionRaceTrackFactory_init(FinalPositionRaceTrackFactory* this);

int32_t FinalPositionRaceTrackFactory_getInstance(void);

void FinalPositionRaceTrackFactory_reset(void);
#define FinalPositionRaceTrackFactory_new0 FinalPositionRaceTrackFactory_new
#define FinalPositionRaceTrackFactory_init0 FinalPositionRaceTrackFactory_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void FinalPositionRaceTrackFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void FinalPositionRaceTrackFactory_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_FINALPOSITIONRACETRACKFACTORY_H
