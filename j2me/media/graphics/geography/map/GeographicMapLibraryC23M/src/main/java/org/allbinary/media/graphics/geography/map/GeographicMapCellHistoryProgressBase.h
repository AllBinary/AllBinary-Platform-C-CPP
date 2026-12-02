#ifndef ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLHISTORYPROGRESSBASE_H
#define ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLHISTORYPROGRESSBASE_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2025 AllBinary 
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

typedef struct GeographicMapCellHistoryProgressBase GeographicMapCellHistoryProgressBase;
struct GeographicMapCellHistoryProgressBase {
    char unused;
};


GeographicMapCellHistoryProgressBase* GeographicMapCellHistoryProgressBase_new(void);

GeographicMapCellHistoryProgressBase* GeographicMapCellHistoryProgressBase_getInstance(void);

void GeographicMapCellHistoryProgressBase_init(GeographicMapCellHistoryProgressBase* this);

void GeographicMapCellHistoryProgressBase_initMethod(GeographicMapCellHistoryProgressBase* this);

bool GeographicMapCellHistoryProgressBase_isAnyProgress(GeographicMapCellHistoryProgressBase* this);
#define GeographicMapCellHistoryProgressBase_new0 GeographicMapCellHistoryProgressBase_new
#define GeographicMapCellHistoryProgressBase_init0 GeographicMapCellHistoryProgressBase_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void GeographicMapCellHistoryProgressBase_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void GeographicMapCellHistoryProgressBase_register(void);


#endif // ORG_ALLBINARY_MEDIA_GRAPHICS_GEOGRAPHY_MAP_GEOGRAPHICMAPCELLHISTORYPROGRESSBASE_H
