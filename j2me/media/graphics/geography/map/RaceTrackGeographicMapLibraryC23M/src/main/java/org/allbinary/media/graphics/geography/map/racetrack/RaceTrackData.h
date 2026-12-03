#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKDATA_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKDATA_H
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
typedef struct Image Image;
typedef struct NullImage NullImage;
typedef struct CellPosition CellPosition;
typedef struct NullUtil NullUtil;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/lang/Integer.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RaceTrackData RaceTrackData;
struct RaceTrackData {
    Image* tileSetImage;
    Image* miniTileSetImage;
    int32_t cellWidth;
    int32_t cellHeight;
    int32_t miniCellWidth;
    int32_t miniCellHeight;
    int32_t** mapArray;
    int32_t* cellTypeIdToGeographicMapCellTypeArray;
    CellPosition** NO_OVER_PASSES_ARRAY;
    CellPosition** overPassGeographicMapCellPositionArray;
    int32_t id;
};


RaceTrackData* RaceTrackData_new(int32_t id, int32_t cellWidth, int32_t cellHeight, int32_t miniCellWidth, int32_t miniCellHeight, int32_t* cellTypeIdToGeographicMapCellTypeArray, int32_t** mapArray);

void RaceTrackData_init(RaceTrackData* this, int32_t id, int32_t cellWidth, int32_t cellHeight, int32_t miniCellWidth, int32_t miniCellHeight, int32_t* cellTypeIdToGeographicMapCellTypeArray, int32_t** mapArray);

void RaceTrackData_setMapArray(RaceTrackData* this, int32_t** mapArray);

int32_t** RaceTrackData_getMapArray(RaceTrackData* this);

void RaceTrackData_setCellTypeIdToGeographicMapCellTypeArray(RaceTrackData* this, int32_t* cellTypeIdToGeographicMapCellTypeArray);

int32_t* RaceTrackData_getCellTypeIdToGeographicMapCellTypeArray(RaceTrackData* this);


int32_t RaceTrackData_getCellWidth(RaceTrackData* this);


int32_t RaceTrackData_getCellHeight(RaceTrackData* this);

CellPosition** RaceTrackData_getOverPassGeographicMapCellPositionArray(RaceTrackData* this);

void RaceTrackData_setOverPassGeographicMapCellPositionArray(RaceTrackData* this, CellPosition** overPassGeographicMapCellPositionArray);

Image* RaceTrackData_getTileSetImage(RaceTrackData* this);

void RaceTrackData_setTileSetImage(RaceTrackData* this, Image* tileSetImage);

Image* RaceTrackData_getMiniTileSetImage(RaceTrackData* this);

void RaceTrackData_setMiniTileSetImage(RaceTrackData* this, Image* miniTileSetImage);

int32_t RaceTrackData_getMiniCellWidth(RaceTrackData* this);

void RaceTrackData_setMiniCellWidth(RaceTrackData* this, int32_t miniCellWidth);

int32_t RaceTrackData_getMiniCellHeight(RaceTrackData* this);

void RaceTrackData_setMiniCellHeight(RaceTrackData* this, int32_t miniCellHeight);

void RaceTrackData_setId(RaceTrackData* this, int32_t id);

int32_t RaceTrackData_getId(RaceTrackData* this);
#define RaceTrackData_new7 RaceTrackData_new
#define RaceTrackData_init7 RaceTrackData_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RaceTrackData_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RaceTrackData_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKDATA_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKDATA_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKDATA_H_AFTER_STRUCT

#include "java/lang/Integer.h"

#if __has_include("javax/microedition/lcdui/Image.h")
#include "javax/microedition/lcdui/Image.h"
#endif
#if __has_include("org/allbinary/graphics/CellPosition.h")
#include "org/allbinary/graphics/CellPosition.h"
#endif

#if __has_include("javax/microedition/lcdui/Image.h")
#include "javax/microedition/lcdui/Image.h"
#endif

#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKDATA_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
