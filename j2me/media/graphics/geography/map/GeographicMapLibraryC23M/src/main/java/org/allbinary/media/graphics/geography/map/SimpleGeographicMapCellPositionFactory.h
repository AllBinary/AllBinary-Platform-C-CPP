#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_SIMPLEGEOGRAPHICMAPCELLPOSITIONFACTORY_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_SIMPLEGEOGRAPHICMAPCELLPOSITIONFACTORY_H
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
// package org.allbinary.media.graphics.geography.map

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct GeographicMapCellPositionFactoryInterface GeographicMapCellPositionFactoryInterface;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct BasicGeographicMap BasicGeographicMap;
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInterface.h"
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif

typedef struct SimpleGeographicMapCellPositionFactory SimpleGeographicMapCellPositionFactory;
struct SimpleGeographicMapCellPositionFactory {
    GeographicMapCellPositionFactoryInterface GeographicMapCellPositionFactoryInterface_interface;
};

extern GeographicMapCellPosition* SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION;

SimpleGeographicMapCellPositionFactory* SimpleGeographicMapCellPositionFactory_new(void);
void SimpleGeographicMapCellPositionFactory_init(SimpleGeographicMapCellPositionFactory* this);

GeographicMapCellPosition* SimpleGeographicMapCellPositionFactory_getInstance(SimpleGeographicMapCellPositionFactory* this, BasicGeographicMap* geographicMapInterface, int32_t i_column, int32_t i_row, int32_t columns, int32_t rows, int32_t width, int32_t height);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void SimpleGeographicMapCellPositionFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void SimpleGeographicMapCellPositionFactory_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_SIMPLEGEOGRAPHICMAPCELLPOSITIONFACTORY_H
