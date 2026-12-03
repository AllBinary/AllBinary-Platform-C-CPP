#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDERGRAPHVISITORBASE_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDERGRAPHVISITORBASE_H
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
typedef struct BasicArrayList BasicArrayList;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

//1.4.2
typedef struct PathFinderGraphVisitorBase PathFinderGraphVisitorBase;
struct PathFinderGraphVisitorBase {
    char unused;
};


PathFinderGraphVisitorBase* PathFinderGraphVisitorBase_new(void);
void PathFinderGraphVisitorBase_init(PathFinderGraphVisitorBase* this);

void PathFinderGraphVisitorBase_visit(PathFinderGraphVisitorBase* this, void* graph, BasicArrayList* startPathFindingNodeList, BasicArrayList* endPathFindingNodeList);

void PathFinderGraphVisitorBase_fixPath(PathFinderGraphVisitorBase* this, BasicArrayList* startPathFindingNodeList, BasicArrayList* endPathFindingNodeList, BasicArrayList* pathList);

bool PathFinderGraphVisitorBase_isValid(PathFinderGraphVisitorBase* this, void* graphPath);

const char* PathFinderGraphVisitorBase_getInvalidReason(PathFinderGraphVisitorBase* this, void* graphPath);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PathFinderGraphVisitorBase_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void PathFinderGraphVisitorBase_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDERGRAPHVISITORBASE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDERGRAPHVISITORBASE_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDERGRAPHVISITORBASE_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDERGRAPHVISITORBASE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
