#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_DROP_BASEDROPCELLPOSITIONGENERATOR_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_DROP_BASEDROPCELLPOSITIONGENERATOR_H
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
typedef struct DropCellPositionGeneratorInterface DropCellPositionGeneratorInterface;
typedef struct AllBinaryGameLayerManager AllBinaryGameLayerManager;
typedef struct AllBinaryLayerManager AllBinaryLayerManager;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct BasicGeographicMap BasicGeographicMap;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/media/graphics/geography/map/drop/DropCellPositionGeneratorInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct BaseDropCellPositionGenerator BaseDropCellPositionGenerator;
struct BaseDropCellPositionGenerator {
    DropCellPositionGeneratorInterface DropCellPositionGeneratorInterface_interface;
};


BaseDropCellPositionGenerator* BaseDropCellPositionGenerator_new(void);
void BaseDropCellPositionGenerator_init(BaseDropCellPositionGenerator* this);

const char* BaseDropCellPositionGenerator_getName(BaseDropCellPositionGenerator* this);

void BaseDropCellPositionGenerator_update(BaseDropCellPositionGenerator* this, AllBinaryGameLayerManager* allBinaryGameLayerManager, BasicGeographicMap* geographicMapInterface);

bool BaseDropCellPositionGenerator_isDropAllowedAt(BaseDropCellPositionGenerator* this, GeographicMapCellPosition* geographicMapCellPosition);

void BaseDropCellPositionGenerator_processTick(BaseDropCellPositionGenerator* this, AllBinaryLayerManager* allBinaryLayerManager);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void BaseDropCellPositionGenerator_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void BaseDropCellPositionGenerator_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_DROP_BASEDROPCELLPOSITIONGENERATOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_DROP_BASEDROPCELLPOSITIONGENERATOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_DROP_BASEDROPCELLPOSITIONGENERATOR_H_AFTER_STRUCT

#include "org/allbinary/media/graphics/geography/map/drop/DropCellPositionGeneratorInterface.h"



#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_DROP_BASEDROPCELLPOSITIONGENERATOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
