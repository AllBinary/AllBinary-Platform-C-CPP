#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_BASICGEOGRAPHICMAPEXTRACTEDPATHCACHEFACTORY_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_BASICGEOGRAPHICMAPEXTRACTEDPATHCACHEFACTORY_H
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
typedef struct BaseBasicArrayListCache BaseBasicArrayListCache;
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListS BasicArrayListS;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/logic/util/cache/BaseBasicArrayListCache.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct BasicGeographicMapExtractedPathCacheFactory BasicGeographicMapExtractedPathCacheFactory;
struct BasicGeographicMapExtractedPathCacheFactory {
    BaseBasicArrayListCache base;
    int32_t maxConcurrentPaths;
    int32_t maxPaths;
};


BasicGeographicMapExtractedPathCacheFactory* BasicGeographicMapExtractedPathCacheFactory_new(void);

BasicGeographicMapExtractedPathCacheFactory* BasicGeographicMapExtractedPathCacheFactory_getInstance(void);

void BasicGeographicMapExtractedPathCacheFactory_init(BasicGeographicMapExtractedPathCacheFactory* this);

void BasicGeographicMapExtractedPathCacheFactory_initMethod(BasicGeographicMapExtractedPathCacheFactory* this, int32_t maxConcurrentPaths, int32_t maxPaths);

BasicArrayList* BasicGeographicMapExtractedPathCacheFactory_getPath(BasicGeographicMapExtractedPathCacheFactory* this);

void BasicGeographicMapExtractedPathCacheFactory_release(BasicGeographicMapExtractedPathCacheFactory* this, BasicArrayList* list);
#define BasicGeographicMapExtractedPathCacheFactory_new0 BasicGeographicMapExtractedPathCacheFactory_new
#define BasicGeographicMapExtractedPathCacheFactory_init0 BasicGeographicMapExtractedPathCacheFactory_init
#ifndef BasicGeographicMapExtractedPathCacheFactory_log
#define BasicGeographicMapExtractedPathCacheFactory_log BaseBasicArrayListCache_log
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void BasicGeographicMapExtractedPathCacheFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void BasicGeographicMapExtractedPathCacheFactory_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_BASICGEOGRAPHICMAPEXTRACTEDPATHCACHEFACTORY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_BASICGEOGRAPHICMAPEXTRACTEDPATHCACHEFACTORY_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_BASICGEOGRAPHICMAPEXTRACTEDPATHCACHEFACTORY_H_AFTER_STRUCT

#include "org/allbinary/logic/util/cache/BaseBasicArrayListCache.h"


#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_BASICGEOGRAPHICMAPEXTRACTEDPATHCACHEFACTORY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
