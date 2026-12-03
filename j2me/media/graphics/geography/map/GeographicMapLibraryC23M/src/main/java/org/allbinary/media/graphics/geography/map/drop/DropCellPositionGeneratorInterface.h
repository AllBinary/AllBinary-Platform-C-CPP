#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_DROP_DROPCELLPOSITIONGENERATORINTERFACE_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_DROP_DROPCELLPOSITIONGENERATORINTERFACE_H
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
typedef struct AllBinaryGameLayerManager AllBinaryGameLayerManager;
typedef struct AllBinaryLayerManager AllBinaryLayerManager;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct DropCellPositionGeneratorInterface DropCellPositionGeneratorInterface;
struct DropCellPositionGeneratorInterface {
    const char* (*getName)(void* this);
    void (*update)(void* this, AllBinaryGameLayerManager* allBinaryGameLayerManager, BasicGeographicMap* geographicMapInterface);
    void (*processTick)(void* this, AllBinaryLayerManager* allBinaryLayerManager);
    bool (*isDropAllowedAt)(void* this, GeographicMapCellPosition* geographicMapCellPosition);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void DropCellPositionGeneratorInterface_staticInit(void);

static inline const char* DropCellPositionGeneratorInterface_getName(void* this) {
    return ((__typeof__(((DropCellPositionGeneratorInterface*) nullptr)->getName)) java_method_of(this, "getName"))(this);
}

static inline void DropCellPositionGeneratorInterface_update(void* this, AllBinaryGameLayerManager* allBinaryGameLayerManager, BasicGeographicMap* geographicMapInterface) {
    ((__typeof__(((DropCellPositionGeneratorInterface*) nullptr)->update)) java_method_of(this, "update"))(this, allBinaryGameLayerManager, geographicMapInterface);
}

static inline void DropCellPositionGeneratorInterface_processTick(void* this, AllBinaryLayerManager* allBinaryLayerManager) {
    ((__typeof__(((DropCellPositionGeneratorInterface*) nullptr)->processTick)) java_method_of(this, "processTick"))(this, allBinaryLayerManager);
}

static inline bool DropCellPositionGeneratorInterface_isDropAllowedAt(void* this, GeographicMapCellPosition* geographicMapCellPosition) {
    return ((__typeof__(((DropCellPositionGeneratorInterface*) nullptr)->isDropAllowedAt)) java_method_of(this, "isDropAllowedAt"))(this, geographicMapCellPosition);
}


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_DROP_DROPCELLPOSITIONGENERATORINTERFACE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_DROP_DROPCELLPOSITIONGENERATORINTERFACE_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_DROP_DROPCELLPOSITIONGENERATORINTERFACE_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_DROP_DROPCELLPOSITIONGENERATORINTERFACE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
