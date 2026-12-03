#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGINFO_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGINFO_H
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
typedef struct PathFindingInfoInterface PathFindingInfoInterface;
typedef struct PathFindingNodeCostInfoFactoryBase PathFindingNodeCostInfoFactoryBase;
typedef struct GeographicPathFinderBase GeographicPathFinderBase;
typedef struct PathFindingNode PathFindingNode;
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListUtil BasicArrayListUtil;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingInfoInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct PathFindingInfo PathFindingInfo;
struct PathFindingInfo {
    PathFindingInfoInterface PathFindingInfoInterface_interface;
    GeographicPathFinderBase* pathFinder;
    BasicArrayList* startPathFindingNodeList;
    BasicArrayList* endPathFindingNodeList;
    PathFindingNodeCostInfoFactoryBase* pathFindingNodeCostInfoFactoryInterface;
};

extern PathFindingInfo* PathFindingInfo_NULL_PATH_FINDING_INFO;

PathFindingInfo* PathFindingInfo_new(PathFindingNodeCostInfoFactoryBase* pathFindingNodeCostInfoFactoryInterface, BasicArrayList* startPathFindingNodeList, BasicArrayList* endPathFindingNodeList);

void PathFindingInfo_init(PathFindingInfo* this, PathFindingNodeCostInfoFactoryBase* pathFindingNodeCostInfoFactoryInterface, BasicArrayList* startPathFindingNodeList, BasicArrayList* endPathFindingNodeList);

BasicArrayList* PathFindingInfo_getStartPathFindingNodeList(PathFindingInfo* this);

BasicArrayList* PathFindingInfo_getEndPathFindingNodeList(PathFindingInfo* this);

GeographicPathFinderBase* PathFindingInfo_getPathFinder(PathFindingInfo* this);

void PathFindingInfo_addStartPathFindingNode(PathFindingInfo* this, PathFindingNode* startPathFindingNode);

void PathFindingInfo_addEndPathFindingNode(PathFindingInfo* this, PathFindingNode* endPathFindingNode);

void PathFindingInfo_setPathFinder(PathFindingInfo* this, GeographicPathFinderBase* pathFinder);

PathFindingNodeCostInfoFactoryBase* PathFindingInfo_getPathFindingNodeCostInfoFactoryInterface(PathFindingInfo* this);
#define PathFindingInfo_new3 PathFindingInfo_new
#define PathFindingInfo_init3 PathFindingInfo_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PathFindingInfo_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void PathFindingInfo_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGINFO_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGINFO_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGINFO_H_AFTER_STRUCT

#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingInfoInterface.h"

#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfoFactoryBase.h")
#include "org/allbinary/media/graphics/geography/pathfinding/PathFindingNodeCostInfoFactoryBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/pathfinding/GeographicPathFinderBase.h")
#include "org/allbinary/media/graphics/geography/pathfinding/GeographicPathFinderBase.h"
#endif

#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGINFO_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
