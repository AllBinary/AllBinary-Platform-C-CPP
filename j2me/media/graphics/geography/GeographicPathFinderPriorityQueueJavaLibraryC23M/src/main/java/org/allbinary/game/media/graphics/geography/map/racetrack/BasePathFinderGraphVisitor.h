#ifndef ORG_ALLBINARY_GAME_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_BASEPATHFINDERGRAPHVISITOR_H
#define ORG_ALLBINARY_GAME_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_BASEPATHFINDERGRAPHVISITOR_H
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
// package org.allbinary.game.media.graphics.geography.map.racetrack

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct StringUtil StringUtil;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct PathFinderGraphVisitorBase PathFinderGraphVisitorBase;
typedef struct PathFindingNode PathFindingNode;
typedef struct BasicArrayList BasicArrayList;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/media/graphics/geography/pathfinding/PathFinderGraphVisitorBase.h"
#pragma pop_macro("C23_STRUCT_ONLY")

//1.4.2
typedef struct BasePathFinderGraphVisitor BasePathFinderGraphVisitor;
struct BasePathFinderGraphVisitor {
    PathFinderGraphVisitorBase base;
    BasicGeographicMap* geographicMapInterface;
    int32_t edgeMinimum;
    int32_t minPathWeight;
    int32_t maxPathWeight;
};


BasePathFinderGraphVisitor* BasePathFinderGraphVisitor_new(BasicGeographicMap* geographicMapInterface, int32_t edgeMinimum, int32_t minPathWeight, int32_t maxPathWeight);

void BasePathFinderGraphVisitor_init(BasePathFinderGraphVisitor* this, BasicGeographicMap* geographicMapInterface, int32_t edgeMinimum, int32_t minPathWeight, int32_t maxPathWeight);

void BasePathFinderGraphVisitor_visit(BasePathFinderGraphVisitor* this, void* graph, BasicArrayList* startPathFindingNodeList, BasicArrayList* endPathFindingNodeList);

void BasePathFinderGraphVisitor_fixPath(BasePathFinderGraphVisitor* this, BasicArrayList* startPathFindingNodeList, BasicArrayList* endPathFindingNodeList, BasicArrayList* pathList);

bool BasePathFinderGraphVisitor_isValid(BasePathFinderGraphVisitor* this, void* graphPath);

const char* BasePathFinderGraphVisitor_getInvalidReason(BasePathFinderGraphVisitor* this, void* graphPath);
#define BasePathFinderGraphVisitor_new4 BasePathFinderGraphVisitor_new
#define BasePathFinderGraphVisitor_init4 BasePathFinderGraphVisitor_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void BasePathFinderGraphVisitor_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void BasePathFinderGraphVisitor_register(void);


#endif // ORG_ALLBINARY_GAME_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_BASEPATHFINDERGRAPHVISITOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_BASEPATHFINDERGRAPHVISITOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_BASEPATHFINDERGRAPHVISITOR_H_AFTER_STRUCT

#include "org/allbinary/media/graphics/geography/pathfinding/PathFinderGraphVisitorBase.h"

#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMap.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#endif


#endif // ORG_ALLBINARY_GAME_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_BASEPATHFINDERGRAPHVISITOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
