#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGINFOINTERFACE_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGINFOINTERFACE_H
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
typedef struct BasicArrayList BasicArrayList;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct PathFindingInfoInterface PathFindingInfoInterface;
struct PathFindingInfoInterface {
    BasicArrayList* (*getStartPathFindingNodeList)(void* this);
    BasicArrayList* (*getEndPathFindingNodeList)(void* this);
    GeographicPathFinderBase* (*getPathFinder)(void* this);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PathFindingInfoInterface_staticInit(void);

static inline BasicArrayList* PathFindingInfoInterface_getStartPathFindingNodeList(void* this) {
    return ((__typeof__(((PathFindingInfoInterface*) nullptr)->getStartPathFindingNodeList)) java_method_of(this, "getStartPathFindingNodeList"))(this);
}

static inline BasicArrayList* PathFindingInfoInterface_getEndPathFindingNodeList(void* this) {
    return ((__typeof__(((PathFindingInfoInterface*) nullptr)->getEndPathFindingNodeList)) java_method_of(this, "getEndPathFindingNodeList"))(this);
}

static inline GeographicPathFinderBase* PathFindingInfoInterface_getPathFinder(void* this) {
    return ((__typeof__(((PathFindingInfoInterface*) nullptr)->getPathFinder)) java_method_of(this, "getPathFinder"))(this);
}


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGINFOINTERFACE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGINFOINTERFACE_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGINFOINTERFACE_H_AFTER_STRUCT



#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_PATHFINDINGINFOINTERFACE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
