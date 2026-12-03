#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDER_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDER_H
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
typedef struct GeographicPathFinderBase GeographicPathFinderBase;
typedef struct PathFindingNodeCost PathFindingNodeCost;
typedef struct PathFindingNodeCostInfo PathFindingNodeCostInfo;
typedef struct PathFindingNode PathFindingNode;
typedef struct MultipassState MultipassState;
typedef struct AllBinaryTiledLayer AllBinaryTiledLayer;
typedef struct NullUtil NullUtil;
typedef struct LogUtil LogUtil;
typedef struct MathUtil MathUtil;
typedef struct CommonStrings CommonStrings;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct BasicGeographicMapCellPositionFactory BasicGeographicMapCellPositionFactory;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct GeographicMapCellType GeographicMapCellType;
typedef struct RaceTrackGeographicMapCellType RaceTrackGeographicMapCellType;
typedef struct ABHashSet ABHashSet;
typedef struct ABPriorityQueue ABPriorityQueue;
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListD BasicArrayListD;
typedef struct BasicArrayListUtil BasicArrayListUtil;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/media/graphics/geography/pathfinding/GeographicPathFinderBase.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct PathFinder PathFinder;
struct PathFinder {
    GeographicPathFinderBase base;
    LogUtil* logUtil;
    BasicArrayListUtil* basicArrayListUtil;
    MathUtil* mathUtil;
    ABPriorityQueue* openPriorityQueue;
    ABHashSet* closedSet;
    void* geographicMapInterface;
    PathFindingNodeCost*** costArray;
};


PathFinder* PathFinder_new(void);
void PathFinder_init(PathFinder* this);

void PathFinder_initMethod(PathFinder* this, BasicGeographicMap* geographicMapInterface);

BasicArrayList* PathFinder_searchTotalPath(PathFinder* this, BasicArrayList* startPathFindingNodeList, BasicArrayList* endPathFindingNodeList, int32_t totalPaths);

BasicArrayList* PathFinder_searchTotalPathN(PathFinder* this, BasicArrayList* startPathFindingNodeList, BasicArrayList* endPathFindingNodeList, int32_t totalPaths, MultipassState* multipassState);

BasicArrayList* PathFinder_search(PathFinder* this, PathFindingNode* startPathFindingNode, PathFindingNode* endPathFindingNode);

void PathFinder_searchStart(PathFinder* this, PathFindingNode* startPathFindingNode, PathFindingNode* endPathFindingNode, MultipassState* multipassState);

BasicArrayList* PathFinder_searchN(PathFinder* this, PathFindingNode* startPathFindingNode, PathFindingNode* endPathFindingNode, MultipassState* multipassState);

BasicArrayList* PathFinder_findPath(PathFinder* this, GeographicMapCellPosition* start, GeographicMapCellPosition* target);

void PathFinder_findPathStart(PathFinder* this, GeographicMapCellPosition* start, GeographicMapCellPosition* target, MultipassState* multipassState);

BasicArrayList* PathFinder_findPathEnd(PathFinder* this, GeographicMapCellPosition* start, GeographicMapCellPosition* target, MultipassState* multipassState);

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PathFinder_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void PathFinder_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDER_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDER_H_AFTER_STRUCT

#include "org/allbinary/media/graphics/geography/pathfinding/GeographicPathFinderBase.h"

#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif
#if __has_include("org/allbinary/logic/math/MathUtil.h")
#include "org/allbinary/logic/math/MathUtil.h"
#endif
#if __has_include("org/allbinary/util/ABHashSet.h")
#include "org/allbinary/util/ABHashSet.h"
#endif
#if __has_include("org/allbinary/util/ABPriorityQueue.h")
#include "org/allbinary/util/ABPriorityQueue.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayListUtil.h")
#include "org/allbinary/util/BasicArrayListUtil.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCost.h")
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCost.h"
#endif

#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
