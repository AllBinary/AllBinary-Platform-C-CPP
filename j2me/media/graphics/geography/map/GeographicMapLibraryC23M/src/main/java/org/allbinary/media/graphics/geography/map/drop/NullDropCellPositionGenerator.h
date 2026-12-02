#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_DROP_NULLDROPCELLPOSITIONGENERATOR_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_DROP_NULLDROPCELLPOSITIONGENERATOR_H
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
#include "org/allbinary/media/graphics/geography/map/drop/BaseDropCellPositionGenerator.h"

typedef struct NullDropCellPositionGenerator NullDropCellPositionGenerator;
struct NullDropCellPositionGenerator {
    BaseDropCellPositionGenerator base;
};


NullDropCellPositionGenerator* NullDropCellPositionGenerator_new(void);
void NullDropCellPositionGenerator_init(NullDropCellPositionGenerator* this);

NullDropCellPositionGenerator* NullDropCellPositionGenerator_getInstance(void);
#ifndef NullDropCellPositionGenerator_getName
#define NullDropCellPositionGenerator_getName BaseDropCellPositionGenerator_getName
#endif
#ifndef NullDropCellPositionGenerator_update
#define NullDropCellPositionGenerator_update BaseDropCellPositionGenerator_update
#endif
#ifndef NullDropCellPositionGenerator_isDropAllowedAt
#define NullDropCellPositionGenerator_isDropAllowedAt BaseDropCellPositionGenerator_isDropAllowedAt
#endif
#ifndef NullDropCellPositionGenerator_processTick
#define NullDropCellPositionGenerator_processTick BaseDropCellPositionGenerator_processTick
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void NullDropCellPositionGenerator_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void NullDropCellPositionGenerator_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_DROP_NULLDROPCELLPOSITIONGENERATOR_H
