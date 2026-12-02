#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_CURRENTGEOGRAPHICMAPCELLPOSITIONINTERFACE_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_CURRENTGEOGRAPHICMAPCELLPOSITIONINTERFACE_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2025 AllBinary 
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
// package org.allbinary.media.graphics.geography.map

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct GeographicMapCellPosition GeographicMapCellPosition;

typedef struct CurrentGeographicMapCellPositionInterface CurrentGeographicMapCellPositionInterface;
struct CurrentGeographicMapCellPositionInterface {
    GeographicMapCellPosition* (*getCurrentGeographicMapCellPosition)(void* this);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void CurrentGeographicMapCellPositionInterface_staticInit(void);

static inline GeographicMapCellPosition* CurrentGeographicMapCellPositionInterface_getCurrentGeographicMapCellPosition(void* this) {
    return ((__typeof__(((CurrentGeographicMapCellPositionInterface*) nullptr)->getCurrentGeographicMapCellPosition)) java_method_of(this, "getCurrentGeographicMapCellPosition"))(this);
}


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_CURRENTGEOGRAPHICMAPCELLPOSITIONINTERFACE_H
