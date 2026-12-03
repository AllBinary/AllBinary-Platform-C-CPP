#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOSTINFO_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOSTINFO_H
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
typedef struct PathFindingNodeCostInfoData PathFindingNodeCostInfoData;
typedef struct StringMaker StringMaker;
typedef struct CommonLabels CommonLabels;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/lang/Comparable.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct PathFindingNodeCostInfo PathFindingNodeCostInfo;
struct PathFindingNodeCostInfo {
    Comparable Comparable_interface;
    PathFindingNodeCostInfoData* pathFindingNodeCostInfoData;
    int64_t costFromStartP;
    int64_t costToEndP;
    int64_t totalCostP;
};


PathFindingNodeCostInfo* PathFindingNodeCostInfo_new(int64_t costFromStart, int64_t costToGoal);

void PathFindingNodeCostInfo_init(PathFindingNodeCostInfo* this, int64_t costFromStart, int64_t costToGoal);

void PathFindingNodeCostInfo_setCostToEnd(PathFindingNodeCostInfo* this, int64_t costToEnd);

void PathFindingNodeCostInfo_setTotalCost(PathFindingNodeCostInfo* this, int64_t totalCost);

void PathFindingNodeCostInfo_setCalculatedTotalCost(PathFindingNodeCostInfo* this);

void PathFindingNodeCostInfo_setCostFromStart(PathFindingNodeCostInfo* this, int64_t cost);

void PathFindingNodeCostInfo_addCostFromStart(PathFindingNodeCostInfo* this, int64_t cost);

int32_t PathFindingNodeCostInfo_compareTo(PathFindingNodeCostInfo* this, PathFindingNodeCostInfo* pathFindingNodeCostInfo);

const char* PathFindingNodeCostInfo_toString(PathFindingNodeCostInfo* this);
#define PathFindingNodeCostInfo_new2 PathFindingNodeCostInfo_new
#define PathFindingNodeCostInfo_init2 PathFindingNodeCostInfo_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PathFindingNodeCostInfo_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void PathFindingNodeCostInfo_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOSTINFO_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOSTINFO_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOSTINFO_H_AFTER_STRUCT

#include "java/lang/Comparable.h"

#if __has_include("org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfoData.h")
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfoData.h"
#endif


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOSTINFO_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
