#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_GEOGRAPHICMAPCELLPATHHISTORYINFO_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_GEOGRAPHICMAPCELLPATHHISTORYINFO_H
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
// package org.allbinary.media.graphics.geography.pathfinding

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct SimpleGeographicMapCellPositionFactory SimpleGeographicMapCellPositionFactory;
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif

typedef struct GeographicMapCellPathHistoryInfo GeographicMapCellPathHistoryInfo;
struct GeographicMapCellPathHistoryInfo {
    GeographicMapCellPosition* previousGeographicMapCellPosition;
    GeographicMapCellPosition* previousOnPathGeographicMapCellPosition;
    GeographicMapCellPosition* nextUnvisitedOnPathGeographicMapCellPosition;
    GeographicMapCellPosition* nextOnPathGeographicMapCellPosition;
    GeographicMapCellPosition* nextChosenOnPathGeographicMapCellPosition;
};


GeographicMapCellPathHistoryInfo* GeographicMapCellPathHistoryInfo_new(void);
void GeographicMapCellPathHistoryInfo_init(GeographicMapCellPathHistoryInfo* this);

GeographicMapCellPosition* GeographicMapCellPathHistoryInfo_getPreviousGeographicMapCellPosition(GeographicMapCellPathHistoryInfo* this);

void GeographicMapCellPathHistoryInfo_setPreviousGeographicMapCellPosition(GeographicMapCellPathHistoryInfo* this, GeographicMapCellPosition* previousGeographicMapCellPosition);

GeographicMapCellPosition* GeographicMapCellPathHistoryInfo_getPreviousOnPathGeographicMapCellPosition(GeographicMapCellPathHistoryInfo* this);

void GeographicMapCellPathHistoryInfo_setPreviousOnPathGeographicMapCellPosition(GeographicMapCellPathHistoryInfo* this, GeographicMapCellPosition* previousOnPathGeographicMapCellPosition);

GeographicMapCellPosition* GeographicMapCellPathHistoryInfo_getNextUnvisitedOnPathGeographicMapCellPosition(GeographicMapCellPathHistoryInfo* this);

void GeographicMapCellPathHistoryInfo_setNextUnvisitedOnPathGeographicMapCellPosition(GeographicMapCellPathHistoryInfo* this, GeographicMapCellPosition* nextUnvisitedOnPathGeographicMapCellPosition);

GeographicMapCellPosition* GeographicMapCellPathHistoryInfo_getNextOnPathGeographicMapCellPosition(GeographicMapCellPathHistoryInfo* this);

void GeographicMapCellPathHistoryInfo_setNextOnPathGeographicMapCellPosition(GeographicMapCellPathHistoryInfo* this, GeographicMapCellPosition* nextOnPathGeographicMapCellPosition);

GeographicMapCellPosition* GeographicMapCellPathHistoryInfo_getNextChosenOnPathGeographicMapCellPosition(GeographicMapCellPathHistoryInfo* this);

void GeographicMapCellPathHistoryInfo_setNextChosenOnPathGeographicMapCellPosition(GeographicMapCellPathHistoryInfo* this, GeographicMapCellPosition* nextChosenOnPathGeographicMapCellPosition);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void GeographicMapCellPathHistoryInfo_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void GeographicMapCellPathHistoryInfo_register(void);

#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif

#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_GEOGRAPHICMAPCELLPATHHISTORYINFO_H
