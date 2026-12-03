#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPINTERFACE_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPINTERFACE_H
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
typedef struct GeographicMapCellType GeographicMapCellType;
typedef struct BasicGeographicMapCellPositionFactory BasicGeographicMapCellPositionFactory;
typedef struct GeographicMapCellPositionFactoryInterface GeographicMapCellPositionFactoryInterface;
typedef struct AllBinaryTiledLayer AllBinaryTiledLayer;
typedef struct BasicColor BasicColor;
typedef struct Layer Layer;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/lang/Integer.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct GeographicMapInterface GeographicMapInterface;
struct GeographicMapInterface {
    int32_t (*getId)(void* this);
    const char* (*getName)(void* this);
    void (*reset)(void* this);
    AllBinaryTiledLayer* (*getAllBinaryTiledLayer)(void* this);
    bool (*getCellPositionsAt)(void* this, Layer* layer, GeographicMapCellPosition*** currentCellPositionArray, GeographicMapCellPosition*** cellPositionArray);
    GeographicMapCellPosition* (*getCellPositionAtXY)(void* this, int32_t x, int32_t y);
    GeographicMapCellPosition* (*getCellPositionAtXYNoThrow)(void* this, int32_t x, int32_t y);
    int32_t (*getCellTypeFromMapCellTypeInt)(void* this, int32_t cellTypeId);
    GeographicMapCellType* (*getCellTypeAtXY)(void* this, int32_t x, int32_t y);
    GeographicMapCellType* (*getCellTypeAt)(void* this, GeographicMapCellPosition* geographicMapCellPosition);
    BasicGeographicMapCellPositionFactory* (*getGeographicMapCellPositionFactory)(void* this);
    GeographicMapCellPositionFactoryInterface* (*getGeographicMapCellPositionFactoryInterface)(void* this);
    BasicColor* (*getForegroundBasicColor)(void* this);
    BasicColor* (*getBackgroundBasicColor)(void* this);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void GeographicMapInterface_staticInit(void);

static inline int32_t GeographicMapInterface_getId(void* this) {
    return ((__typeof__(((GeographicMapInterface*) nullptr)->getId)) java_method_of(this, "getId"))(this);
}

static inline const char* GeographicMapInterface_getName(void* this) {
    return ((__typeof__(((GeographicMapInterface*) nullptr)->getName)) java_method_of(this, "getName"))(this);
}

static inline void GeographicMapInterface_reset(void* this) {
    ((__typeof__(((GeographicMapInterface*) nullptr)->reset)) java_method_of(this, "reset"))(this);
}

static inline AllBinaryTiledLayer* GeographicMapInterface_getAllBinaryTiledLayer(void* this) {
    return ((__typeof__(((GeographicMapInterface*) nullptr)->getAllBinaryTiledLayer)) java_method_of(this, "getAllBinaryTiledLayer"))(this);
}

static inline bool GeographicMapInterface_getCellPositionsAt(void* this, Layer* layer, GeographicMapCellPosition*** currentCellPositionArray, GeographicMapCellPosition*** cellPositionArray) {
    return ((__typeof__(((GeographicMapInterface*) nullptr)->getCellPositionsAt)) java_method_of(this, "getCellPositionsAt"))(this, layer, currentCellPositionArray, cellPositionArray);
}

static inline GeographicMapCellPosition* GeographicMapInterface_getCellPositionAtXY(void* this, int32_t x, int32_t y) {
    return ((__typeof__(((GeographicMapInterface*) nullptr)->getCellPositionAtXY)) java_method_of(this, "getCellPositionAtXY"))(this, x, y);
}

static inline GeographicMapCellPosition* GeographicMapInterface_getCellPositionAtXYNoThrow(void* this, int32_t x, int32_t y) {
    return ((__typeof__(((GeographicMapInterface*) nullptr)->getCellPositionAtXYNoThrow)) java_method_of(this, "getCellPositionAtXYNoThrow"))(this, x, y);
}

static inline int32_t GeographicMapInterface_getCellTypeFromMapCellTypeInt(void* this, int32_t cellTypeId) {
    return ((__typeof__(((GeographicMapInterface*) nullptr)->getCellTypeFromMapCellTypeInt)) java_method_of(this, "getCellTypeFromMapCellTypeInt"))(this, cellTypeId);
}

static inline GeographicMapCellType* GeographicMapInterface_getCellTypeAtXY(void* this, int32_t x, int32_t y) {
    return ((__typeof__(((GeographicMapInterface*) nullptr)->getCellTypeAtXY)) java_method_of(this, "getCellTypeAtXY"))(this, x, y);
}

static inline GeographicMapCellType* GeographicMapInterface_getCellTypeAt(void* this, GeographicMapCellPosition* geographicMapCellPosition) {
    return ((__typeof__(((GeographicMapInterface*) nullptr)->getCellTypeAt)) java_method_of(this, "getCellTypeAt"))(this, geographicMapCellPosition);
}

static inline BasicGeographicMapCellPositionFactory* GeographicMapInterface_getGeographicMapCellPositionFactory(void* this) {
    return ((__typeof__(((GeographicMapInterface*) nullptr)->getGeographicMapCellPositionFactory)) java_method_of(this, "getGeographicMapCellPositionFactory"))(this);
}

static inline GeographicMapCellPositionFactoryInterface* GeographicMapInterface_getGeographicMapCellPositionFactoryInterface(void* this) {
    return ((__typeof__(((GeographicMapInterface*) nullptr)->getGeographicMapCellPositionFactoryInterface)) java_method_of(this, "getGeographicMapCellPositionFactoryInterface"))(this);
}

static inline BasicColor* GeographicMapInterface_getForegroundBasicColor(void* this) {
    return ((__typeof__(((GeographicMapInterface*) nullptr)->getForegroundBasicColor)) java_method_of(this, "getForegroundBasicColor"))(this);
}

static inline BasicColor* GeographicMapInterface_getBackgroundBasicColor(void* this) {
    return ((__typeof__(((GeographicMapInterface*) nullptr)->getBackgroundBasicColor)) java_method_of(this, "getBackgroundBasicColor"))(this);
}


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPINTERFACE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPINTERFACE_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPINTERFACE_H_AFTER_STRUCT

#include "java/lang/Integer.h"


#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColor.h")
#include "org/allbinary/graphics/color/BasicColor.h"
#endif

#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPINTERFACE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
