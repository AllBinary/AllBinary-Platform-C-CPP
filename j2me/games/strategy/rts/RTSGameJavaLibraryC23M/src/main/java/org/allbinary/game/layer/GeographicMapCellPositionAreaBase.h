#ifndef ORG_ALLBINARY_GAME_LAYER_GEOGRAPHICMAPCELLPOSITIONAREABASE_H
#define ORG_ALLBINARY_GAME_LAYER_GEOGRAPHICMAPCELLPOSITIONAREABASE_H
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
// package org.allbinary.game.layer

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct GeographicMapCellPositionAreaInterface GeographicMapCellPositionAreaInterface;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct BasicArrayList BasicArrayList;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/GeographicMapCellPositionAreaInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct GeographicMapCellPositionAreaBase GeographicMapCellPositionAreaBase;
struct GeographicMapCellPositionAreaBase {
    GeographicMapCellPositionAreaInterface GeographicMapCellPositionAreaInterface_interface;
};

extern GeographicMapCellPositionAreaBase* GeographicMapCellPositionAreaBase_NULL_GEOGRPAHIC_MAP_POSITION_AREA_BASE;

GeographicMapCellPositionAreaBase* GeographicMapCellPositionAreaBase_new(void);
void GeographicMapCellPositionAreaBase_init(GeographicMapCellPositionAreaBase* this);

GeographicMapCellPosition* GeographicMapCellPositionAreaBase_getNextSurroundingGeographicMapCellPosition(GeographicMapCellPositionAreaBase* this);

BasicArrayList* GeographicMapCellPositionAreaBase_getOccupyingGeographicMapCellPositionList(GeographicMapCellPositionAreaBase* this);

BasicArrayList* GeographicMapCellPositionAreaBase_getSurroundingGeographicMapCellPositionList(GeographicMapCellPositionAreaBase* this);

void GeographicMapCellPositionAreaBase_update(GeographicMapCellPositionAreaBase* this, BasicGeographicMap* geographicMapInterface);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void GeographicMapCellPositionAreaBase_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void GeographicMapCellPositionAreaBase_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_GEOGRAPHICMAPCELLPOSITIONAREABASE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_GEOGRAPHICMAPCELLPOSITIONAREABASE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_GEOGRAPHICMAPCELLPOSITIONAREABASE_H_AFTER_STRUCT

#include "org/allbinary/game/layer/GeographicMapCellPositionAreaInterface.h"


#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_GEOGRAPHICMAPCELLPOSITIONAREABASE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
