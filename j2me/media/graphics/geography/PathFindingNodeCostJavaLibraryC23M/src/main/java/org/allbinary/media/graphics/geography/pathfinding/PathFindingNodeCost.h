#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOST_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOST_H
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
typedef struct PathFindingNode PathFindingNode;
typedef struct PathFindingNodeCostInfo PathFindingNodeCostInfo;
typedef struct StringMaker StringMaker;
typedef struct CommonSeps CommonSeps;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct CommonLabels CommonLabels;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/lang/Comparable.h"
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNode.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct PathFindingNodeCost PathFindingNodeCost;
struct PathFindingNodeCost {
    PathFindingNode base;
    Comparable Comparable_interface;
    CommonSeps* commonSeps;
    PathFindingNodeCostInfo* pathFindingNodeCostInfoP;
};

extern PathFindingNodeCost*** PathFindingNodeCost_NULL_PATH_FINDING_NODE_COST_ARRAY_ARRAY;

PathFindingNodeCost* PathFindingNodeCost_new(void* parent, GeographicMapCellPosition* geographicMapCellPosition, PathFindingNodeCostInfo* pathFindingNodeCostInfo);

void PathFindingNodeCost_init(PathFindingNodeCost* this, void* parent, GeographicMapCellPosition* geographicMapCellPosition, PathFindingNodeCostInfo* pathFindingNodeCostInfo);

PathFindingNodeCostInfo* PathFindingNodeCost_getPathFindingNodeCostInfo(PathFindingNodeCost* this);

void PathFindingNodeCost_setPathFindingNodeCostInfo(PathFindingNodeCost* this, PathFindingNodeCostInfo* pathFindingNodeCostInfo);

int32_t PathFindingNodeCost_compareTo(PathFindingNodeCost* this, PathFindingNodeCost* pathFindingNodeCost);

const char* PathFindingNodeCost_toString(PathFindingNodeCost* this);
#define PathFindingNodeCost_new3 PathFindingNodeCost_new
#define PathFindingNodeCost_init3 PathFindingNodeCost_init
#ifndef PathFindingNodeCost_getParentP
#define PathFindingNodeCost_getParentP PathFindingNode_getParentP
#endif
#ifndef PathFindingNodeCost_setGeographicMapCellPositionP
#define PathFindingNodeCost_setGeographicMapCellPositionP PathFindingNode_setGeographicMapCellPositionP
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PathFindingNodeCost_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void PathFindingNodeCost_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOST_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOST_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOST_H_AFTER_STRUCT

#include "java/lang/Comparable.h"
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNode.h"

#if __has_include("org/allbinary/string/CommonSeps.h")
#include "org/allbinary/string/CommonSeps.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfo.h")
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfo.h"
#endif


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOST_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
