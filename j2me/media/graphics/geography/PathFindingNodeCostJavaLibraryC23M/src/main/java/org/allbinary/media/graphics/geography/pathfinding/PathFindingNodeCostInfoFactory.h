#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOSTINFOFACTORY_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOSTINFOFACTORY_H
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
typedef struct PathFindingNodeCostInfoFactoryBase PathFindingNodeCostInfoFactoryBase;
typedef struct PathFindingNodeCostInfo PathFindingNodeCostInfo;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfoFactoryBase.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct PathFindingNodeCostInfoFactory PathFindingNodeCostInfoFactory;
struct PathFindingNodeCostInfoFactory {
    PathFindingNodeCostInfoFactoryBase base;
    PathFindingNodeCostInfo*** pathFindingNodeCostInfoAdjacencyList;
};


PathFindingNodeCostInfoFactory* PathFindingNodeCostInfoFactory_new(int32_t max);

void PathFindingNodeCostInfoFactory_init(PathFindingNodeCostInfoFactory* this, int32_t max);

void PathFindingNodeCostInfoFactory_create(PathFindingNodeCostInfoFactory* this, BasicGeographicMap* geographicMapInterface, GeographicMapCellPosition* goingToGeographicMapCellPosition, GeographicMapCellPosition* geographicMapCellPosition, int64_t costFromStart, int64_t costToEnd);

PathFindingNodeCostInfo* PathFindingNodeCostInfoFactory_getInstance5(PathFindingNodeCostInfoFactory* this, GeographicMapCellPosition* goingToGeographicMapCellPosition, GeographicMapCellPosition* geographicMapCellPosition, int64_t costFromStart, int64_t costToEnd);

PathFindingNodeCostInfo* PathFindingNodeCostInfoFactory_getInstance3(PathFindingNodeCostInfoFactory* this, GeographicMapCellPosition* goingToFromGeographicMapCellPosition, GeographicMapCellPosition* geographicMapCellPosition);

int64_t PathFindingNodeCostInfoFactory_getTotalCost(PathFindingNodeCostInfoFactory* this, BasicGeographicMap* geographicMapInterface, GeographicMapCellPosition* comingFromGeographicMapCellPosition, GeographicMapCellPosition* geographicMapCellPosition);
#define PathFindingNodeCostInfoFactory_getInstance(...) JAVA_OVERLOADED(PathFindingNodeCostInfoFactory_getInstance, __VA_ARGS__)
#define PathFindingNodeCostInfoFactory_new1 PathFindingNodeCostInfoFactory_new
#define PathFindingNodeCostInfoFactory_init1 PathFindingNodeCostInfoFactory_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PathFindingNodeCostInfoFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void PathFindingNodeCostInfoFactory_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOSTINFOFACTORY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOSTINFOFACTORY_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOSTINFOFACTORY_H_AFTER_STRUCT

#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfoFactoryBase.h"

#if __has_include("org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfo.h")
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfo.h"
#endif


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOSTINFOFACTORY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
