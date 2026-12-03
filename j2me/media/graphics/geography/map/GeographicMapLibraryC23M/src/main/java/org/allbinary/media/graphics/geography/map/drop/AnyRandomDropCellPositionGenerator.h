#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_DROP_ANYRANDOMDROPCELLPOSITIONGENERATOR_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_DROP_ANYRANDOMDROPCELLPOSITIONGENERATOR_H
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
// package org.allbinary.media.graphics.geography.map.drop

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct BaseDropCellPositionGenerator BaseDropCellPositionGenerator;
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListD BasicArrayListD;
typedef struct AllBinaryGameLayerManager AllBinaryGameLayerManager;
typedef struct AllBinaryTiledLayer AllBinaryTiledLayer;
typedef struct MyRandomFactory MyRandomFactory;
typedef struct AllBinaryLayerManager AllBinaryLayerManager;
typedef struct NullUtil NullUtil;
typedef struct BasicGeographicMapCellPositionFactory BasicGeographicMapCellPositionFactory;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct BasicGeographicMap BasicGeographicMap;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/media/graphics/geography/map/drop/BaseDropCellPositionGenerator.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct AnyRandomDropCellPositionGenerator AnyRandomDropCellPositionGenerator;
struct AnyRandomDropCellPositionGenerator {
    BaseDropCellPositionGenerator base;
    BasicArrayList* list;
    void* geographicMapInterface;
};


AnyRandomDropCellPositionGenerator* AnyRandomDropCellPositionGenerator_new(void);
void AnyRandomDropCellPositionGenerator_init(AnyRandomDropCellPositionGenerator* this);

void AnyRandomDropCellPositionGenerator_update(AnyRandomDropCellPositionGenerator* this, AllBinaryGameLayerManager* allBinaryGameLayerManager, BasicGeographicMap* geographicMapInterface);

void AnyRandomDropCellPositionGenerator_processTick(AnyRandomDropCellPositionGenerator* this, AllBinaryLayerManager* allBinaryLayerManager);
#ifndef AnyRandomDropCellPositionGenerator_getName
#define AnyRandomDropCellPositionGenerator_getName BaseDropCellPositionGenerator_getName
#endif
#ifndef AnyRandomDropCellPositionGenerator_isDropAllowedAt
#define AnyRandomDropCellPositionGenerator_isDropAllowedAt BaseDropCellPositionGenerator_isDropAllowedAt
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void AnyRandomDropCellPositionGenerator_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void AnyRandomDropCellPositionGenerator_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_DROP_ANYRANDOMDROPCELLPOSITIONGENERATOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_DROP_ANYRANDOMDROPCELLPOSITIONGENERATOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_DROP_ANYRANDOMDROPCELLPOSITIONGENERATOR_H_AFTER_STRUCT

#include "org/allbinary/media/graphics/geography/map/drop/BaseDropCellPositionGenerator.h"

#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_DROP_ANYRANDOMDROPCELLPOSITIONGENERATOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
