#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKGEOGRAPHICMAPCELLTYPEFACTORY_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKGEOGRAPHICMAPCELLTYPEFACTORY_H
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
typedef struct RaceTrackGeographicMapCellType RaceTrackGeographicMapCellType;
typedef struct RaceTrackGeographicMapCellTypes RaceTrackGeographicMapCellTypes;
typedef struct GeographicMapCellType GeographicMapCellType;
typedef struct GeographicMapCellTypeFactory GeographicMapCellTypeFactory;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellTypeFactory.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RaceTrackGeographicMapCellTypeFactory RaceTrackGeographicMapCellTypeFactory;
struct RaceTrackGeographicMapCellTypeFactory {
    GeographicMapCellTypeFactory base;
    GeographicMapCellType* EMPTY_CELL_TYPE;
    GeographicMapCellType* EASY_CELL_TYPE;
    RaceTrackGeographicMapCellType* BOTTOM_LEFT_TURN_ROAD_CELL_TYPE;
    RaceTrackGeographicMapCellType* BOTTOM_RIGHT_TURN_ROAD_CELL_TYPE;
    RaceTrackGeographicMapCellType* TOP_LEFT_TURN_ROAD_CELL_TYPE;
    RaceTrackGeographicMapCellType* TOP_RIGHT_TURN_ROAD_CELL_TYPE;
    RaceTrackGeographicMapCellType* HORIZONTAL_STRAIGHT_ROAD_CELL_TYPE;
    RaceTrackGeographicMapCellType* VERTICAL_STRAIGHT_ROAD_CELL_TYPE;
    RaceTrackGeographicMapCellType* START_LINE_ROAD_CELL_TYPE;
    RaceTrackGeographicMapCellType* DEFAULT_FINISH_LINE_ROAD_CELL_TYPE;
    GeographicMapCellType* FINISH_LINE_ROAD_CELL_TYPE;
};


RaceTrackGeographicMapCellTypeFactory* RaceTrackGeographicMapCellTypeFactory_new(void);

RaceTrackGeographicMapCellTypeFactory* RaceTrackGeographicMapCellTypeFactory_getInstance(void);

void RaceTrackGeographicMapCellTypeFactory_init(RaceTrackGeographicMapCellTypeFactory* this);

int32_t RaceTrackGeographicMapCellTypeFactory_getStartType(RaceTrackGeographicMapCellTypeFactory* this);

int32_t RaceTrackGeographicMapCellTypeFactory_getEndType(RaceTrackGeographicMapCellTypeFactory* this);

int32_t RaceTrackGeographicMapCellTypeFactory_getEmptyType(RaceTrackGeographicMapCellTypeFactory* this);

bool RaceTrackGeographicMapCellTypeFactory_isPath(RaceTrackGeographicMapCellTypeFactory* this, GeographicMapCellType* cellType);
#define RaceTrackGeographicMapCellTypeFactory_new0 RaceTrackGeographicMapCellTypeFactory_new
#define RaceTrackGeographicMapCellTypeFactory_init0 RaceTrackGeographicMapCellTypeFactory_init
#ifndef RaceTrackGeographicMapCellTypeFactory_get
#define RaceTrackGeographicMapCellTypeFactory_get GeographicMapCellTypeFactory_get
#endif
#ifndef RaceTrackGeographicMapCellTypeFactory_getGeographicMapCellTypeArray
#define RaceTrackGeographicMapCellTypeFactory_getGeographicMapCellTypeArray GeographicMapCellTypeFactory_getGeographicMapCellTypeArray
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RaceTrackGeographicMapCellTypeFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RaceTrackGeographicMapCellTypeFactory_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKGEOGRAPHICMAPCELLTYPEFACTORY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKGEOGRAPHICMAPCELLTYPEFACTORY_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKGEOGRAPHICMAPCELLTYPEFACTORY_H_AFTER_STRUCT

#include "org/allbinary/media/graphics/geography/map/GeographicMapCellTypeFactory.h"

#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellType.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellType.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapCellType.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMapCellType.h"
#endif


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKGEOGRAPHICMAPCELLTYPEFACTORY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
