#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODE_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODE_H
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
typedef struct NullUtil NullUtil;
typedef struct CommonSeps CommonSeps;
typedef struct StringMaker StringMaker;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct SimpleGeographicMapCellPositionFactory SimpleGeographicMapCellPositionFactory;
typedef struct CommonLabels CommonLabels;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct PathFindingNode PathFindingNode;
struct PathFindingNode {
    void* parent;
    GeographicMapCellPosition* geographicMapCellPosition;
};


PathFindingNode* PathFindingNode_new(void* parent, GeographicMapCellPosition* geographicMapCellPosition);

void PathFindingNode_init(PathFindingNode* this, void* parent, GeographicMapCellPosition* geographicMapCellPosition);

PathFindingNode* PathFindingNode_getParentP(PathFindingNode* this);

void PathFindingNode_setGeographicMapCellPositionP(PathFindingNode* this, GeographicMapCellPosition* geographicMapCellPosition);

const char* PathFindingNode_toString(PathFindingNode* this);
#define PathFindingNode_new2 PathFindingNode_new
#define PathFindingNode_init2 PathFindingNode_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PathFindingNode_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void PathFindingNode_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODE_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODE_H_AFTER_STRUCT


#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGNODE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
