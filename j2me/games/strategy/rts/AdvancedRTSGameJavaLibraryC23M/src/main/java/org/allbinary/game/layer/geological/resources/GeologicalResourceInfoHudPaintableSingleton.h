#ifndef ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALRESOURCEINFOHUDPAINTABLESINGLETON_H
#define ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALRESOURCEINFOHUDPAINTABLESINGLETON_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2006 AllBinary 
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
// package org.allbinary.game.layer.geological.resources

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct GeologicalResourceInfoHudPaintable GeologicalResourceInfoHudPaintable;
#if __has_include("org/allbinary/game/layer/geological/resources/GeologicalResourceInfoHudPaintable.h")
#include "org/allbinary/game/layer/geological/resources/GeologicalResourceInfoHudPaintable.h"
#endif

typedef struct GeologicalResourceInfoHudPaintableSingleton GeologicalResourceInfoHudPaintableSingleton;
struct GeologicalResourceInfoHudPaintableSingleton {
    char unused;
};


GeologicalResourceInfoHudPaintableSingleton* GeologicalResourceInfoHudPaintableSingleton_new(void);
void GeologicalResourceInfoHudPaintableSingleton_init(GeologicalResourceInfoHudPaintableSingleton* this);

GeologicalResourceInfoHudPaintable* GeologicalResourceInfoHudPaintableSingleton_getInstance(void);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void GeologicalResourceInfoHudPaintableSingleton_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void GeologicalResourceInfoHudPaintableSingleton_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_GEOLOGICAL_RESOURCES_GEOLOGICALRESOURCEINFOHUDPAINTABLESINGLETON_H
