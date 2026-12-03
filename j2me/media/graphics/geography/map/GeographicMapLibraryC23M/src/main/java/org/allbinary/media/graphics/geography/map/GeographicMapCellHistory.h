#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLHISTORY_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLHISTORY_H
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
// package org.allbinary.media.graphics.geography.map

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct Font Font;
typedef struct Graphics Graphics;
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListD BasicArrayListD;
typedef struct CommonStrings CommonStrings;
typedef struct LogUtil LogUtil;
typedef struct BooleanFactory BooleanFactory;
typedef struct Animation Animation;
typedef struct AnimationBehavior AnimationBehavior;
typedef struct TextAnimation TextAnimation;
typedef struct AllBinaryTiledLayer AllBinaryTiledLayer;
typedef struct GPoint GPoint;
typedef struct BasicColorFactory BasicColorFactory;
typedef struct MyFontProcessor MyFontProcessor;
typedef struct UpdateMyFontInterface UpdateMyFontInterface;
typedef struct UpdateMyFontProcessor UpdateMyFontProcessor;
typedef struct BasicDecimal BasicDecimal;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/graphics/font/UpdateMyFontInterface.h"
#include "java/lang/Boolean.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct GeographicMapCellHistory GeographicMapCellHistory;
struct GeographicMapCellHistory {
    UpdateMyFontInterface UpdateMyFontInterface_interface;
    LogUtil* logUtil;
    BooleanFactory* booleanFactory;
    BasicArrayList* list;
    BasicArrayList* visitedList;
    const char* MISSED_INFO;
    Animation* animation;
    MyFontProcessor* myFontProcessor;
    int32_t totalVisited;
    int32_t halfWidth;
    int32_t fontHeight;
    int32_t RED;
};

extern GeographicMapCellHistory** GeographicMapCellHistory_NULL_GEOGRPAHIC_MAP_HISTORY_ARRAY;

GeographicMapCellHistory* GeographicMapCellHistory_new(void);

void GeographicMapCellHistory_init(GeographicMapCellHistory* this);

void GeographicMapCellHistory_updateMeasurement(GeographicMapCellHistory* this, Graphics* graphics);

int32_t GeographicMapCellHistory_getTotalVisited(GeographicMapCellHistory* this);

int32_t GeographicMapCellHistory_getTotalNotVisited(GeographicMapCellHistory* this);

int32_t GeographicMapCellHistory_getSize(GeographicMapCellHistory* this);

void GeographicMapCellHistory_trackAll(GeographicMapCellHistory* this, BasicArrayList* list);

void GeographicMapCellHistory_track(GeographicMapCellHistory* this, GeographicMapCellPosition* geographicMapCellPosition);

BasicArrayList* GeographicMapCellHistory_getTracked(GeographicMapCellHistory* this);

BasicArrayList* GeographicMapCellHistory_getVisited(GeographicMapCellHistory* this);

GeographicMapCellPosition* GeographicMapCellHistory_getAfterIfNotLast(GeographicMapCellHistory* this, GeographicMapCellPosition* geographicMapCellPosition);

GeographicMapCellPosition* GeographicMapCellHistory_getFirstUnvisited(GeographicMapCellHistory* this);

int32_t GeographicMapCellHistory_getFirstUnvisitedIndex(GeographicMapCellHistory* this);

BasicArrayList* GeographicMapCellHistory_getInPathButNotTracked(GeographicMapCellHistory* this, BasicArrayList* pathList);

bool GeographicMapCellHistory_isVisited(GeographicMapCellHistory* this, GeographicMapCellPosition* geographicMapCellPosition);

bool GeographicMapCellHistory_visit(GeographicMapCellHistory* this, GeographicMapCellPosition* geographicMapCellPosition);

bool GeographicMapCellHistory_isAllVisited(GeographicMapCellHistory* this);

bool GeographicMapCellHistory_isAllVisited2(GeographicMapCellHistory* this);

bool GeographicMapCellHistory_isPortionVisited(GeographicMapCellHistory* this, BasicDecimal* basicDecimal);

void GeographicMapCellHistory_reset(GeographicMapCellHistory* this);


void GeographicMapCellHistory_paintNotVisited(GeographicMapCellHistory* this, Graphics* graphics, BasicGeographicMap* geographicMapInterface);

void GeographicMapCellHistory_initMethod(GeographicMapCellHistory* this);
#define GeographicMapCellHistory_new0 GeographicMapCellHistory_new
#define GeographicMapCellHistory_init0 GeographicMapCellHistory_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void GeographicMapCellHistory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void GeographicMapCellHistory_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLHISTORY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLHISTORY_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLHISTORY_H_AFTER_STRUCT

#include "org/allbinary/graphics/font/UpdateMyFontInterface.h"
#include "java/lang/Boolean.h"

#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif
#if __has_include("org/allbinary/logic/java/bool/BooleanFactory.h")
#include "org/allbinary/logic/java/bool/BooleanFactory.h"
#endif
#if __has_include("org/allbinary/animation/Animation.h")
#include "org/allbinary/animation/Animation.h"
#endif
#if __has_include("org/allbinary/graphics/font/MyFontProcessor.h")
#include "org/allbinary/graphics/font/MyFontProcessor.h"
#endif

#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLHISTORY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
