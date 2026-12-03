#ifndef ORG_ALLBINARY_GAME_LAYER_GEOGRAPHICMAPCELLPOSITIONAREAINTERFACE_H
#define ORG_ALLBINARY_GAME_LAYER_GEOGRAPHICMAPCELLPOSITIONAREAINTERFACE_H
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
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct BasicArrayList BasicArrayList;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct GeographicMapCellPositionAreaInterface GeographicMapCellPositionAreaInterface;
struct GeographicMapCellPositionAreaInterface {
    GeographicMapCellPosition* (*getNextSurroundingGeographicMapCellPosition)(void* this);
    BasicArrayList* (*getOccupyingGeographicMapCellPositionList)(void* this);
    BasicArrayList* (*getSurroundingGeographicMapCellPositionList)(void* this);
    void (*update)(void* this, BasicGeographicMap* geographicMapInterface);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void GeographicMapCellPositionAreaInterface_staticInit(void);

static inline GeographicMapCellPosition* GeographicMapCellPositionAreaInterface_getNextSurroundingGeographicMapCellPosition(void* this) {
    return ((__typeof__(((GeographicMapCellPositionAreaInterface*) nullptr)->getNextSurroundingGeographicMapCellPosition)) java_method_of(this, "getNextSurroundingGeographicMapCellPosition"))(this);
}

static inline BasicArrayList* GeographicMapCellPositionAreaInterface_getOccupyingGeographicMapCellPositionList(void* this) {
    return ((__typeof__(((GeographicMapCellPositionAreaInterface*) nullptr)->getOccupyingGeographicMapCellPositionList)) java_method_of(this, "getOccupyingGeographicMapCellPositionList"))(this);
}

static inline BasicArrayList* GeographicMapCellPositionAreaInterface_getSurroundingGeographicMapCellPositionList(void* this) {
    return ((__typeof__(((GeographicMapCellPositionAreaInterface*) nullptr)->getSurroundingGeographicMapCellPositionList)) java_method_of(this, "getSurroundingGeographicMapCellPositionList"))(this);
}

static inline void GeographicMapCellPositionAreaInterface_update(void* this, BasicGeographicMap* geographicMapInterface) {
    ((__typeof__(((GeographicMapCellPositionAreaInterface*) nullptr)->update)) java_method_of(this, "update"))(this, geographicMapInterface);
}


#endif // ORG_ALLBINARY_GAME_LAYER_GEOGRAPHICMAPCELLPOSITIONAREAINTERFACE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_GEOGRAPHICMAPCELLPOSITIONAREAINTERFACE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_GEOGRAPHICMAPCELLPOSITIONAREAINTERFACE_H_AFTER_STRUCT



#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_GEOGRAPHICMAPCELLPOSITIONAREAINTERFACE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
