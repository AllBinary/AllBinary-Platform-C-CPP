#ifndef ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALGEOGRAPHICMAPCELLPOSITION_H
#define ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALGEOGRAPHICMAPCELLPOSITION_H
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
// package org.allbinary.game.layer.geological.resources

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct GeologicalResource GeologicalResource;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct GeologicalGeographicMapCellPosition GeologicalGeographicMapCellPosition;
struct GeologicalGeographicMapCellPosition {
    GeographicMapCellPosition base;
    GeologicalResource* geologicalResource;
};


GeologicalGeographicMapCellPosition* GeologicalGeographicMapCellPosition_new(int32_t column, int32_t row, int32_t columns, int32_t rows, int32_t width, int32_t height, GeologicalResource* geologicalResource);

void GeologicalGeographicMapCellPosition_init(GeologicalGeographicMapCellPosition* this, int32_t column, int32_t row, int32_t columns, int32_t rows, int32_t width, int32_t height, GeologicalResource* geologicalResource);

GeologicalResource* GeologicalGeographicMapCellPosition_getGeologicalResource(GeologicalGeographicMapCellPosition* this);
#define GeologicalGeographicMapCellPosition_new7 GeologicalGeographicMapCellPosition_new
#define GeologicalGeographicMapCellPosition_init7 GeologicalGeographicMapCellPosition_init
#ifndef GeologicalGeographicMapCellPosition_getPoint
#define GeologicalGeographicMapCellPosition_getPoint GeographicMapCellPosition_getPoint
#endif
#ifndef GeologicalGeographicMapCellPosition_getMidPoint
#define GeologicalGeographicMapCellPosition_getMidPoint GeographicMapCellPosition_getMidPoint
#endif
#ifndef GeologicalGeographicMapCellPosition_setMidPoint
#define GeologicalGeographicMapCellPosition_setMidPoint GeographicMapCellPosition_setMidPoint
#endif
#ifndef GeologicalGeographicMapCellPosition_getColumn
#define GeologicalGeographicMapCellPosition_getColumn CellPosition_getColumn
#endif
#ifndef GeologicalGeographicMapCellPosition_getRow
#define GeologicalGeographicMapCellPosition_getRow CellPosition_getRow
#endif
#ifndef GeologicalGeographicMapCellPosition_toString
#define GeologicalGeographicMapCellPosition_toString CellPosition_toString
#endif
#ifndef GeologicalGeographicMapCellPosition_toStringCellPosition
#define GeologicalGeographicMapCellPosition_toStringCellPosition CellPosition_toStringCellPosition
#endif
#ifndef GeologicalGeographicMapCellPosition_toStringColRow
#define GeologicalGeographicMapCellPosition_toStringColRow CellPosition_toStringColRow
#endif
#ifndef GeologicalGeographicMapCellPosition_getId
#define GeologicalGeographicMapCellPosition_getId CellPosition_getId
#endif
#ifndef GeologicalGeographicMapCellPosition_getId
#define GeologicalGeographicMapCellPosition_getId V_getId
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void GeologicalGeographicMapCellPosition_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void GeologicalGeographicMapCellPosition_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALGEOGRAPHICMAPCELLPOSITION_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALGEOGRAPHICMAPCELLPOSITION_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALGEOGRAPHICMAPCELLPOSITION_H_AFTER_STRUCT

#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"

#if __has_include("org/allbinary/game/layer/geological/resources/GeologicalResource.h")
#include "org/allbinary/game/layer/geological/resources/GeologicalResource.h"
#endif


#endif // ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALGEOGRAPHICMAPCELLPOSITION_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
