#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_CUSTOMMAPGENERATORBASE_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_CUSTOMMAPGENERATORBASE_H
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
typedef struct NullUtil NullUtil;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct CustomMapGeneratorBase CustomMapGeneratorBase;
struct CustomMapGeneratorBase {
    char unused;
};


CustomMapGeneratorBase* CustomMapGeneratorBase_new(void);
void CustomMapGeneratorBase_init(CustomMapGeneratorBase* this);

void CustomMapGeneratorBase_copyMapIntoCustomMap(CustomMapGeneratorBase* this);

int32_t** CustomMapGeneratorBase_getCustomMapArray(CustomMapGeneratorBase* this);

int32_t CustomMapGeneratorBase_getCustomType(CustomMapGeneratorBase* this, int32_t column, int32_t row, int32_t currentType);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void CustomMapGeneratorBase_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void CustomMapGeneratorBase_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_CUSTOMMAPGENERATORBASE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_CUSTOMMAPGENERATORBASE_H_AFTER_STRUCT
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_CUSTOMMAPGENERATORBASE_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_RACETRACK_CUSTOMMAPGENERATORBASE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
