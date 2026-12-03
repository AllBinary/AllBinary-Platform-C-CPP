#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKSPATHPRINTER_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKSPATHPRINTER_H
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
// package org.allbinary.media.graphics.geography.map.racetrack

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct StringMaker StringMaker;
typedef struct BasicArrayList BasicArrayList;
typedef struct PreLogUtil PreLogUtil;
typedef struct CommonLabels CommonLabels;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/lang/System.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RaceTracksPathPrinter RaceTracksPathPrinter;
struct RaceTracksPathPrinter {
    char unused;
};


RaceTracksPathPrinter* RaceTracksPathPrinter_new(void);
void RaceTracksPathPrinter_init(RaceTracksPathPrinter* this);


void RaceTracksPathPrinter_printPaths(RaceTracksPathPrinter* this, BasicArrayList* list);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RaceTracksPathPrinter_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RaceTracksPathPrinter_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKSPATHPRINTER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKSPATHPRINTER_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKSPATHPRINTER_H_AFTER_STRUCT

#include "java/lang/System.h"



#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKSPATHPRINTER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
