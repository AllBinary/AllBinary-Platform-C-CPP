#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_BASICGEOGRAPHICMAPCELLPOSITIONFACTORY_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_BASICGEOGRAPHICMAPCELLPOSITIONFACTORY_H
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
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct GeographicMapCellPositionFactoryInterface GeographicMapCellPositionFactoryInterface;
typedef struct GeographicMapCellPositionFactoryInitVisitorInterface GeographicMapCellPositionFactoryInitVisitorInterface;
typedef struct LogUtil LogUtil;
typedef struct AllBinaryTiledLayer AllBinaryTiledLayer;
typedef struct StringMaker StringMaker;
typedef struct CommonSeps CommonSeps;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct BasicGeographicMapCellPositionFactory BasicGeographicMapCellPositionFactory;
struct BasicGeographicMapCellPositionFactory {
    LogUtil* logUtil;
    GeographicMapCellPosition*** geographicMapCellPositionArray;
    BasicGeographicMap* geographicMapInterface;
    GeographicMapCellPositionFactoryInterface* geographicMapCellPositionFactoryInterface;
    int32_t columns;
    int32_t rows;
    AllBinaryTiledLayer* tiledLayer;
};


BasicGeographicMapCellPositionFactory* BasicGeographicMapCellPositionFactory_new(BasicGeographicMap* geographicMapInterface);

void BasicGeographicMapCellPositionFactory_init(BasicGeographicMapCellPositionFactory* this, BasicGeographicMap* geographicMapInterface);


void BasicGeographicMapCellPositionFactory_visit(BasicGeographicMapCellPositionFactory* this, GeographicMapCellPositionFactoryInitVisitorInterface* geographicMapCelPositionFactoryInitVisitorInterface);

GeographicMapCellPosition* BasicGeographicMapCellPositionFactory_getAt(BasicGeographicMapCellPositionFactory* this, int32_t i_column, int32_t i_row);

GeographicMapCellPosition* BasicGeographicMapCellPositionFactory_getInstance(BasicGeographicMapCellPositionFactory* this, GeographicMapCellPosition* anotherMapGeographicMapCellPosition);

GeographicMapCellPosition* BasicGeographicMapCellPositionFactory_createInstance(BasicGeographicMapCellPositionFactory* this, int32_t i_column, int32_t i_row, int32_t width, int32_t height);

int32_t BasicGeographicMapCellPositionFactory_getColumns(BasicGeographicMapCellPositionFactory* this);

int32_t BasicGeographicMapCellPositionFactory_getRows(BasicGeographicMapCellPositionFactory* this);
#define BasicGeographicMapCellPositionFactory_new1 BasicGeographicMapCellPositionFactory_new
#define BasicGeographicMapCellPositionFactory_init1 BasicGeographicMapCellPositionFactory_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void BasicGeographicMapCellPositionFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void BasicGeographicMapCellPositionFactory_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_BASICGEOGRAPHICMAPCELLPOSITIONFACTORY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_BASICGEOGRAPHICMAPCELLPOSITIONFACTORY_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_BASICGEOGRAPHICMAPCELLPOSITIONFACTORY_H_AFTER_STRUCT


#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif
#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMap.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInterface.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPositionFactoryInterface.h"
#endif


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_BASICGEOGRAPHICMAPCELLPOSITIONFACTORY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
