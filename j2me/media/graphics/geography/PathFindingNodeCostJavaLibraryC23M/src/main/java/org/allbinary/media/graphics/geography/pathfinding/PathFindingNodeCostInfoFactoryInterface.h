#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOSTINFOFACTORYINTERFACE_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOSTINFOFACTORYINTERFACE_H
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
// package org.allbinary.media.graphics.geography.pathfinding

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct PathFindingNodeCostInfoFactoryBaseInterface PathFindingNodeCostInfoFactoryBaseInterface;
typedef struct PathFindingNodeCostInfo PathFindingNodeCostInfo;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfoFactoryBaseInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct PathFindingNodeCostInfoFactoryInterface PathFindingNodeCostInfoFactoryInterface;
struct PathFindingNodeCostInfoFactoryInterface {
    PathFindingNodeCostInfo* (*getInstance)(void* this, GeographicMapCellPosition* comingFromGeographicMapCellPosition, GeographicMapCellPosition* geographicMapCellPosition, int64_t costFromStart, int64_t costToEnd);
    int64_t (*getTotalCost)(void* this, GeographicMapCellPosition* comingFromGeographicMapCellPosition, GeographicMapCellPosition* geographicMapCellPosition);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PathFindingNodeCostInfoFactoryInterface_staticInit(void);

static inline PathFindingNodeCostInfo* PathFindingNodeCostInfoFactoryInterface_getInstance(void* this, GeographicMapCellPosition* comingFromGeographicMapCellPosition, GeographicMapCellPosition* geographicMapCellPosition, int64_t costFromStart, int64_t costToEnd) {
    return ((__typeof__(((PathFindingNodeCostInfoFactoryInterface*) nullptr)->getInstance)) java_method_of(this, "getInstance"))(this, comingFromGeographicMapCellPosition, geographicMapCellPosition, costFromStart, costToEnd);
}

static inline int64_t PathFindingNodeCostInfoFactoryInterface_getTotalCost(void* this, GeographicMapCellPosition* comingFromGeographicMapCellPosition, GeographicMapCellPosition* geographicMapCellPosition) {
    return ((__typeof__(((PathFindingNodeCostInfoFactoryInterface*) nullptr)->getTotalCost)) java_method_of(this, "getTotalCost"))(this, comingFromGeographicMapCellPosition, geographicMapCellPosition);
}
#define PathFindingNodeCostInfoFactoryInterface_create PathFindingNodeCostInfoFactoryBaseInterface_create

static inline int64_t PathFindingNodeCostInfoFactoryInterface_getTotalCost3(void* this, GeographicMapCellPosition* comingFromGeographicMapCellPosition, GeographicMapCellPosition* geographicMapCellPosition) {
    return ((int64_t (*)(void* this, GeographicMapCellPosition* comingFromGeographicMapCellPosition, GeographicMapCellPosition* geographicMapCellPosition)) java_method_of(this, "getTotalCost@3"))(this, comingFromGeographicMapCellPosition, geographicMapCellPosition);
}
#define PathFindingNodeCostInfoFactoryInterface_getTotalCost4(...) PathFindingNodeCostInfoFactoryBaseInterface_getTotalCost(__VA_ARGS__)
#define PathFindingNodeCostInfoFactoryInterface_getTotalCost(...) JAVA_OVERLOADED(PathFindingNodeCostInfoFactoryInterface_getTotalCost, __VA_ARGS__)

static inline PathFindingNodeCostInfo* PathFindingNodeCostInfoFactoryInterface_getInstance5(void* this, GeographicMapCellPosition* comingFromGeographicMapCellPosition, GeographicMapCellPosition* geographicMapCellPosition, int64_t costFromStart, int64_t costToEnd) {
    return ((PathFindingNodeCostInfo* (*)(void* this, GeographicMapCellPosition* comingFromGeographicMapCellPosition, GeographicMapCellPosition* geographicMapCellPosition, int64_t costFromStart, int64_t costToEnd)) java_method_of(this, "getInstance@5"))(this, comingFromGeographicMapCellPosition, geographicMapCellPosition, costFromStart, costToEnd);
}
#define PathFindingNodeCostInfoFactoryInterface_getInstance(...) JAVA_OVERLOADED(PathFindingNodeCostInfoFactoryInterface_getInstance, __VA_ARGS__)

static inline PathFindingNodeCostInfo* PathFindingNodeCostInfoFactoryInterface_getInstance3(void* this, GeographicMapCellPosition* comingFromGeographicMapCellPosition, GeographicMapCellPosition* geographicMapCellPosition) {
    return ((PathFindingNodeCostInfo* (*)(void* this, GeographicMapCellPosition* comingFromGeographicMapCellPosition, GeographicMapCellPosition* geographicMapCellPosition)) java_method_of(this, "getInstance@3"))(this, comingFromGeographicMapCellPosition, geographicMapCellPosition);
}


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOSTINFOFACTORYINTERFACE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOSTINFOFACTORYINTERFACE_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOSTINFOFACTORYINTERFACE_H_AFTER_STRUCT

#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfoFactoryBaseInterface.h"



#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOSTINFOFACTORYINTERFACE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
