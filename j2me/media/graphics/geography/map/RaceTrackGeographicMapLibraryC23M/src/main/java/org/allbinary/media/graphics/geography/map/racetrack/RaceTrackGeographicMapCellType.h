#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKGEOGRAPHICMAPCELLTYPE_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKGEOGRAPHICMAPCELLTYPE_H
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
typedef struct GeographicMapCellType GeographicMapCellType;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
// #include "org/allbinary/string/CommonStrings.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellType.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RaceTrackGeographicMapCellType RaceTrackGeographicMapCellType;
struct RaceTrackGeographicMapCellType {
    GeographicMapCellType base;
    const char* name;
    int32_t travelCost;
};


RaceTrackGeographicMapCellType* RaceTrackGeographicMapCellType_new(const char* name, int32_t type, int32_t travelCost, int32_t reset);

void RaceTrackGeographicMapCellType_init(RaceTrackGeographicMapCellType* this, const char* name, int32_t type, int32_t travelCost, int32_t reset);

int32_t RaceTrackGeographicMapCellType_getTravelCost(RaceTrackGeographicMapCellType* this);
#define RaceTrackGeographicMapCellType_new4 RaceTrackGeographicMapCellType_new
#define RaceTrackGeographicMapCellType_init4 RaceTrackGeographicMapCellType_init
#ifndef RaceTrackGeographicMapCellType_getType
#define RaceTrackGeographicMapCellType_getType GeographicMapCellType_getType
#endif
#ifndef RaceTrackGeographicMapCellType_toString
#define RaceTrackGeographicMapCellType_toString GeographicMapCellType_toString
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RaceTrackGeographicMapCellType_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RaceTrackGeographicMapCellType_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKGEOGRAPHICMAPCELLTYPE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKGEOGRAPHICMAPCELLTYPE_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKGEOGRAPHICMAPCELLTYPE_H_AFTER_STRUCT

// #include "org/allbinary/string/CommonStrings.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellType.h"



#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKGEOGRAPHICMAPCELLTYPE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
