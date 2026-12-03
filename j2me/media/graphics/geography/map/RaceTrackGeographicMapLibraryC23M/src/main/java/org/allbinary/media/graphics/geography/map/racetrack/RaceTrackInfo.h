#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKINFO_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKINFO_H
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
typedef struct RaceTrackFrictionProperties RaceTrackFrictionProperties;
typedef struct BasicColor BasicColor;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/lang/Integer.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RaceTrackInfo RaceTrackInfo;
struct RaceTrackInfo {
    int32_t id;
    const char* name;
    RaceTrackFrictionProperties* raceTrackFrictionProperties;
    BasicColor* foregroundBasicColor;
    BasicColor* backgroundBasicColor;
    int32_t qualifyTime;
    int32_t worstContinuePosition;
    int32_t totalLaps;
};


RaceTrackInfo* RaceTrackInfo_new(int32_t id, const char* name, RaceTrackFrictionProperties* raceTrackFrictionProperties, BasicColor* foregroundBasicColor, BasicColor* backgroundBasicColor, int32_t qualifyTime, int32_t worstContinuePosition, int32_t totalLaps);

void RaceTrackInfo_init(RaceTrackInfo* this, int32_t id, const char* name, RaceTrackFrictionProperties* raceTrackFrictionProperties, BasicColor* foregroundBasicColor, BasicColor* backgroundBasicColor, int32_t qualifyTime, int32_t worstContinuePosition, int32_t totalLaps);

int32_t RaceTrackInfo_getId(RaceTrackInfo* this);


const char* RaceTrackInfo_getName(RaceTrackInfo* this);

void RaceTrackInfo_setName(RaceTrackInfo* this, const char* name);

int32_t RaceTrackInfo_getQualifyTime(RaceTrackInfo* this);

void RaceTrackInfo_setQualifyTime(RaceTrackInfo* this, int32_t qualifyTime);

int32_t RaceTrackInfo_getWorstContinuePosition(RaceTrackInfo* this);

void RaceTrackInfo_setWorstContinuePosition(RaceTrackInfo* this, int32_t worstContinuePosition);

int32_t RaceTrackInfo_getTotalLaps(RaceTrackInfo* this);

void RaceTrackInfo_setTotalLaps(RaceTrackInfo* this, int32_t totalLaps);

BasicColor* RaceTrackInfo_getForegroundBasicColor(RaceTrackInfo* this);

void RaceTrackInfo_setForegroundBasicColor(RaceTrackInfo* this, BasicColor* foregroundBasicColor);

BasicColor* RaceTrackInfo_getBackgroundBasicColor(RaceTrackInfo* this);

void RaceTrackInfo_setBackgroundBasicColor(RaceTrackInfo* this, BasicColor* backgroundBasicColor);

RaceTrackFrictionProperties* RaceTrackInfo_getRaceTrackFrictionProperties(RaceTrackInfo* this);

void RaceTrackInfo_setRaceTrackFrictionProperties(RaceTrackInfo* this, RaceTrackFrictionProperties* raceTrackFrictionProperties);
#define RaceTrackInfo_new8 RaceTrackInfo_new
#define RaceTrackInfo_init8 RaceTrackInfo_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RaceTrackInfo_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RaceTrackInfo_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKINFO_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKINFO_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKINFO_H_AFTER_STRUCT

#include "java/lang/Integer.h"

#if __has_include("org/allbinary/graphics/color/BasicColor.h")
#include "org/allbinary/graphics/color/BasicColor.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackFrictionProperties.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackFrictionProperties.h"
#endif

#if __has_include("org/allbinary/graphics/color/BasicColor.h")
#include "org/allbinary/graphics/color/BasicColor.h"
#endif

#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKINFO_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
