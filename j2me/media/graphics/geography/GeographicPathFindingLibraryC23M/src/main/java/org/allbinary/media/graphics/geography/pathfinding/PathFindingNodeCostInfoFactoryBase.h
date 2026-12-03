#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOSTINFOFACTORYBASE_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOSTINFOFACTORYBASE_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2022 AllBinary 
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
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfoFactoryBaseInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct PathFindingNodeCostInfoFactoryBase PathFindingNodeCostInfoFactoryBase;
struct PathFindingNodeCostInfoFactoryBase {
    PathFindingNodeCostInfoFactoryBaseInterface PathFindingNodeCostInfoFactoryBaseInterface_interface;
};

extern PathFindingNodeCostInfoFactoryBase* PathFindingNodeCostInfoFactoryBase_NULL_PATH_FINDING_NODE_COST_INFO_FACTORY_BASE;

PathFindingNodeCostInfoFactoryBase* PathFindingNodeCostInfoFactoryBase_new(void);
void PathFindingNodeCostInfoFactoryBase_init(PathFindingNodeCostInfoFactoryBase* this);

void PathFindingNodeCostInfoFactoryBase_create(PathFindingNodeCostInfoFactoryBase* this, BasicGeographicMap* geographicMapInterface, GeographicMapCellPosition* comingFromGeographicMapCellPosition, GeographicMapCellPosition* geographicMapCellPosition, int64_t costFromStart, int64_t costToEnd);

int64_t PathFindingNodeCostInfoFactoryBase_getTotalCost(PathFindingNodeCostInfoFactoryBase* this, BasicGeographicMap* geographicMapInterface, GeographicMapCellPosition* comingFromGeographicMapCellPosition, GeographicMapCellPosition* geographicMapCellPosition);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PathFindingNodeCostInfoFactoryBase_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void PathFindingNodeCostInfoFactoryBase_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOSTINFOFACTORYBASE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOSTINFOFACTORYBASE_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOSTINFOFACTORYBASE_H_AFTER_STRUCT

#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfoFactoryBaseInterface.h"



#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOSTINFOFACTORYBASE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
