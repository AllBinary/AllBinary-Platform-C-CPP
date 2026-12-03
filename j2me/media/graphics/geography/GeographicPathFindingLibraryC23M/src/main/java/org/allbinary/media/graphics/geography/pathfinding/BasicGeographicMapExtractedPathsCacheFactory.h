#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_BASICGEOGRAPHICMAPEXTRACTEDPATHSCACHEFACTORY_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_BASICGEOGRAPHICMAPEXTRACTEDPATHSCACHEFACTORY_H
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
typedef struct BasicGeographicMapExtractedPathCacheFactory BasicGeographicMapExtractedPathCacheFactory;
typedef struct BasicArrayList BasicArrayList;
typedef struct BaseBasicArrayListCache BaseBasicArrayListCache;
typedef struct BasicArrayListS BasicArrayListS;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/logic/util/cache/BaseBasicArrayListCache.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct BasicGeographicMapExtractedPathsCacheFactory BasicGeographicMapExtractedPathsCacheFactory;
struct BasicGeographicMapExtractedPathsCacheFactory {
    BaseBasicArrayListCache base;
    int32_t maxConcurrentPaths;
    int32_t maxPaths;
};


BasicGeographicMapExtractedPathsCacheFactory* BasicGeographicMapExtractedPathsCacheFactory_new(void);

BasicGeographicMapExtractedPathsCacheFactory* BasicGeographicMapExtractedPathsCacheFactory_getInstance(void);

void BasicGeographicMapExtractedPathsCacheFactory_init(BasicGeographicMapExtractedPathsCacheFactory* this);

void BasicGeographicMapExtractedPathsCacheFactory_initMethod(BasicGeographicMapExtractedPathsCacheFactory* this, int32_t maxConcurrentPaths, int32_t maxPaths);

BasicArrayList* BasicGeographicMapExtractedPathsCacheFactory_getPaths(BasicGeographicMapExtractedPathsCacheFactory* this);

void BasicGeographicMapExtractedPathsCacheFactory_release(BasicGeographicMapExtractedPathsCacheFactory* this, BasicArrayList* list);
#define BasicGeographicMapExtractedPathsCacheFactory_new0 BasicGeographicMapExtractedPathsCacheFactory_new
#define BasicGeographicMapExtractedPathsCacheFactory_init0 BasicGeographicMapExtractedPathsCacheFactory_init
#ifndef BasicGeographicMapExtractedPathsCacheFactory_log
#define BasicGeographicMapExtractedPathsCacheFactory_log BaseBasicArrayListCache_log
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void BasicGeographicMapExtractedPathsCacheFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void BasicGeographicMapExtractedPathsCacheFactory_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_BASICGEOGRAPHICMAPEXTRACTEDPATHSCACHEFACTORY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_BASICGEOGRAPHICMAPEXTRACTEDPATHSCACHEFACTORY_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_BASICGEOGRAPHICMAPEXTRACTEDPATHSCACHEFACTORY_H_AFTER_STRUCT

#include "org/allbinary/logic/util/cache/BaseBasicArrayListCache.h"


#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_BASICGEOGRAPHICMAPEXTRACTEDPATHSCACHEFACTORY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
