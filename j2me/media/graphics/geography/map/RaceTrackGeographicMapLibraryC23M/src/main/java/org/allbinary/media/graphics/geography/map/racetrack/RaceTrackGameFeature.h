#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKGAMEFEATURE_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKGAMEFEATURE_H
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
typedef struct GameFeature GameFeature;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/configuration/feature/GameFeature.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RaceTrackGameFeature RaceTrackGameFeature;
struct RaceTrackGameFeature {
    GameFeature base;
};

extern GameFeature* RaceTrackGameFeature_MINI_MAP;
extern GameFeature* RaceTrackGameFeature_AUTO_FINISH_AI;

RaceTrackGameFeature* RaceTrackGameFeature_new(const char* name);

void RaceTrackGameFeature_init(RaceTrackGameFeature* this, const char* name);
#define RaceTrackGameFeature_new1 RaceTrackGameFeature_new
#define RaceTrackGameFeature_init1 RaceTrackGameFeature_init
#ifndef RaceTrackGameFeature_getInstance
#define RaceTrackGameFeature_getInstance Feature_getInstance
#endif
#ifndef RaceTrackGameFeature_add
#define RaceTrackGameFeature_add Feature_add
#endif
#ifndef RaceTrackGameFeature_toString
#define RaceTrackGameFeature_toString Feature_toString
#endif
#ifndef RaceTrackGameFeature_getName
#define RaceTrackGameFeature_getName Feature_getName
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RaceTrackGameFeature_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RaceTrackGameFeature_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKGAMEFEATURE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKGAMEFEATURE_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKGAMEFEATURE_H_AFTER_STRUCT

#include "org/allbinary/game/configuration/feature/GameFeature.h"



#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_RACETRACKGAMEFEATURE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
