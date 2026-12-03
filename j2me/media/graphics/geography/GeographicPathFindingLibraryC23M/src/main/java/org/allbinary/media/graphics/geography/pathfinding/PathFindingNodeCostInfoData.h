#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOSTINFODATA_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOSTINFODATA_H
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
// package org.allbinary.media.graphics.geography.pathfinding

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/lang/Integer.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct PathFindingNodeCostInfoData PathFindingNodeCostInfoData;
struct PathFindingNodeCostInfoData {
    int32_t MAX_TOTAL_COST;
    int32_t MAX_NODE_COST;
};


PathFindingNodeCostInfoData* PathFindingNodeCostInfoData_new(void);

PathFindingNodeCostInfoData* PathFindingNodeCostInfoData_getInstance(void);

void PathFindingNodeCostInfoData_init(PathFindingNodeCostInfoData* this);
#define PathFindingNodeCostInfoData_new0 PathFindingNodeCostInfoData_new
#define PathFindingNodeCostInfoData_init0 PathFindingNodeCostInfoData_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PathFindingNodeCostInfoData_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void PathFindingNodeCostInfoData_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOSTINFODATA_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOSTINFODATA_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOSTINFODATA_H_AFTER_STRUCT

#include "java/lang/Integer.h"



#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODECOSTINFODATA_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
