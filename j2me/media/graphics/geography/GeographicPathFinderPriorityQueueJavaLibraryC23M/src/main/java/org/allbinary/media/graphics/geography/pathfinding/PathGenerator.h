#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHGENERATOR_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHGENERATOR_H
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
typedef struct PathGeneratorInterface PathGeneratorInterface;
typedef struct PathFindingInfo PathFindingInfo;
typedef struct GeographicPathFinderBase GeographicPathFinderBase;
typedef struct MultipassState MultipassState;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct GeographicMapCellHistory GeographicMapCellHistory;
typedef struct BasicArrayList BasicArrayList;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/media/graphics/geography/pathfinding/PathGeneratorInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct PathGenerator PathGenerator;
struct PathGenerator {
    PathGeneratorInterface PathGeneratorInterface_interface;
};


PathGenerator* PathGenerator_new(void);

PathGenerator* PathGenerator_getInstance(void);

void PathGenerator_init(PathGenerator* this);

void PathGenerator_initMethod(PathGenerator* this, void* geographicMapInterface, int32_t totalPaths);

BasicArrayList* PathGenerator_getInstanceNoCache(PathGenerator* this, BasicGeographicMap* geographicMapInterface, PathFindingInfo* pathFindingInfo, int32_t totalPaths);

BasicArrayList* PathGenerator_createList(PathGenerator* this, BasicGeographicMap* geographicMapInterface, GeographicMapCellHistory* geographicMapCellHistory, PathFindingInfo* pathFindingInfo, int32_t totalPaths);


BasicArrayList* PathGenerator_createN(PathGenerator* this, BasicGeographicMap* geographicMapInterface, PathFindingInfo* pathFindingInfo, int32_t totalPaths, MultipassState* multipassState);

#define PathGenerator_new0 PathGenerator_new
#define PathGenerator_init0 PathGenerator_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PathGenerator_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void PathGenerator_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHGENERATOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHGENERATOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHGENERATOR_H_AFTER_STRUCT

#include "org/allbinary/media/graphics/geography/pathfinding/PathGeneratorInterface.h"


#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHGENERATOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
