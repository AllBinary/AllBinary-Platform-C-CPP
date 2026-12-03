#ifndef ORG_ALLBINARY_GAME_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_PATHFINDERGRAPHHACKVISITOR_H
#define ORG_ALLBINARY_GAME_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_PATHFINDERGRAPHHACKVISITOR_H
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
typedef struct BasePathFinderGraphVisitor BasePathFinderGraphVisitor;
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicGeographicMap BasicGeographicMap;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/media/graphics/geography/map/racetrack/BasePathFinderGraphVisitor.h"
#pragma pop_macro("C23_STRUCT_ONLY")

//1.4.2
typedef struct PathFinderGraphHackVisitor PathFinderGraphHackVisitor;
struct PathFinderGraphHackVisitor {
    BasePathFinderGraphVisitor base;
};


PathFinderGraphHackVisitor* PathFinderGraphHackVisitor_new(BasicGeographicMap* geographicMapInterface, int32_t edgeMinimum, int32_t minPathWeight, int32_t maxPathWeight);

void PathFinderGraphHackVisitor_init(PathFinderGraphHackVisitor* this, BasicGeographicMap* geographicMapInterface, int32_t edgeMinimum, int32_t minPathWeight, int32_t maxPathWeight);

void PathFinderGraphHackVisitor_visit(PathFinderGraphHackVisitor* this, void* graph, BasicArrayList* startPathFindingNodeList, BasicArrayList* endPathFindingNodeList);




void PathFinderGraphHackVisitor_fixPath(PathFinderGraphHackVisitor* this, BasicArrayList* startPathFindingNodeList, BasicArrayList* endPathFindingNodeList, BasicArrayList* pathList);


bool PathFinderGraphHackVisitor_isValid(PathFinderGraphHackVisitor* this, void* graphPath);
#define PathFinderGraphHackVisitor_new4 PathFinderGraphHackVisitor_new
#define PathFinderGraphHackVisitor_init4 PathFinderGraphHackVisitor_init
#ifndef PathFinderGraphHackVisitor_getInvalidReason
#define PathFinderGraphHackVisitor_getInvalidReason BasePathFinderGraphVisitor_getInvalidReason
#endif
#ifndef PathFinderGraphHackVisitor_getInvalidReason
#define PathFinderGraphHackVisitor_getInvalidReason PathFinderGraphVisitorBase_getInvalidReason
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PathFinderGraphHackVisitor_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void PathFinderGraphHackVisitor_register(void);


#endif // ORG_ALLBINARY_GAME_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_PATHFINDERGRAPHHACKVISITOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_PATHFINDERGRAPHHACKVISITOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_PATHFINDERGRAPHHACKVISITOR_H_AFTER_STRUCT

#include "org/allbinary/game/media/graphics/geography/map/racetrack/BasePathFinderGraphVisitor.h"



#endif // ORG_ALLBINARY_GAME_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_PATHFINDERGRAPHHACKVISITOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
