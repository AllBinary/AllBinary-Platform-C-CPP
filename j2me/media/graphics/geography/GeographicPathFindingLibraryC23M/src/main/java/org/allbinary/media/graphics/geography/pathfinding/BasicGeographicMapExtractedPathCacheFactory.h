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
#include "org/allbinary/logic/util/cache/BaseBasicArrayListCache.h"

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
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void BasicGeographicMapExtractedPathCacheFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void BasicGeographicMapExtractedPathCacheFactory_register(void);

#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_PATHFINDING_BASICGEOGRAPHICMAPEXTRACTEDPATHCACHEFACTORY_H
