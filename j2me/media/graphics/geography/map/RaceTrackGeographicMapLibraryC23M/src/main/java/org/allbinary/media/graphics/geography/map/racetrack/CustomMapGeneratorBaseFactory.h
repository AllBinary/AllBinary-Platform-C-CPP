#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_CUSTOMMAPGENERATORBASEFACTORY_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_CUSTOMMAPGENERATORBASEFACTORY_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2022 AllBinary 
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
typedef struct CustomMapGeneratorBase CustomMapGeneratorBase;
typedef struct RaceTrackGeographicMap RaceTrackGeographicMap;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct CustomMapGeneratorBaseFactory CustomMapGeneratorBaseFactory;
struct CustomMapGeneratorBaseFactory {
    char unused;
};


CustomMapGeneratorBaseFactory* CustomMapGeneratorBaseFactory_new(void);

CustomMapGeneratorBaseFactory* CustomMapGeneratorBaseFactory_getInstance(void);

void CustomMapGeneratorBaseFactory_init(CustomMapGeneratorBaseFactory* this);

CustomMapGeneratorBase* CustomMapGeneratorBaseFactory_create(CustomMapGeneratorBaseFactory* this, RaceTrackGeographicMap* raceTrackGeographicMap);
#define CustomMapGeneratorBaseFactory_new0 CustomMapGeneratorBaseFactory_new
#define CustomMapGeneratorBaseFactory_init0 CustomMapGeneratorBaseFactory_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void CustomMapGeneratorBaseFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void CustomMapGeneratorBaseFactory_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_CUSTOMMAPGENERATORBASEFACTORY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_CUSTOMMAPGENERATORBASEFACTORY_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_CUSTOMMAPGENERATORBASEFACTORY_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_CUSTOMMAPGENERATORBASEFACTORY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
