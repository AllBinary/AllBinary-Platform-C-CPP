#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_CUSTOMMAPGENERATOR_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_CUSTOMMAPGENERATOR_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2006 AllBinary 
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
typedef struct CustomMapGeneratorBase CustomMapGeneratorBase;
typedef struct RaceTrackGeographicMap RaceTrackGeographicMap;
typedef struct AdvancedRTSGameLayer AdvancedRTSGameLayer;
typedef struct WaypointLayer WaypointLayer;
typedef struct CellPosition CellPosition;
typedef struct AllBinaryLayer AllBinaryLayer;
typedef struct BasicGeographicMapCellPositionFactory BasicGeographicMapCellPositionFactory;
typedef struct GeographicMapCellTypeFactory GeographicMapCellTypeFactory;
typedef struct DropCellPositionHistory DropCellPositionHistory;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/media/graphics/geography/map/racetrack/CustomMapGeneratorBase.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct CustomMapGenerator CustomMapGenerator;
struct CustomMapGenerator {
    CustomMapGeneratorBase base;
    int32_t** customMapArray;
    RaceTrackGeographicMap* raceTrackGeographicMap;
    GeographicMapCellTypeFactory* geographicMapCellTypeFactory;
    DropCellPositionHistory* dropCellPositionHistory;
};


CustomMapGenerator* CustomMapGenerator_new(RaceTrackGeographicMap* raceTrackGeographicMap);

void CustomMapGenerator_init(CustomMapGenerator* this, RaceTrackGeographicMap* raceTrackGeographicMap);

void CustomMapGenerator_copyMapIntoCustomMap(CustomMapGenerator* this);

int32_t CustomMapGenerator_getCustomType(CustomMapGenerator* this, int32_t column, int32_t row, int32_t currentType);

int32_t** CustomMapGenerator_getCustomMapArray(CustomMapGenerator* this);
#define CustomMapGenerator_new1 CustomMapGenerator_new
#define CustomMapGenerator_init1 CustomMapGenerator_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void CustomMapGenerator_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void CustomMapGenerator_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_CUSTOMMAPGENERATOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_CUSTOMMAPGENERATOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_CUSTOMMAPGENERATOR_H_AFTER_STRUCT

#include "org/allbinary/media/graphics/geography/map/racetrack/CustomMapGeneratorBase.h"

#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellTypeFactory.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellTypeFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/drop/DropCellPositionHistory.h")
#include "org/allbinary/media/graphics/geography/map/drop/DropCellPositionHistory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMap.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMap.h"
#endif


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_CUSTOMMAPGENERATOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
