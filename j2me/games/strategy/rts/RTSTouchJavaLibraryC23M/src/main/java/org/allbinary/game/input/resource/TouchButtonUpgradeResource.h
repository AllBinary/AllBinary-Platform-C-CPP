#ifndef ORG_ALLBINARY_GAME_INPUT_RESOURCE_TOUCHBUTTONUPGRADERESOURCE_H
#define ORG_ALLBINARY_GAME_INPUT_RESOURCE_TOUCHBUTTONUPGRADERESOURCE_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2007 AllBinary 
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
// package org.allbinary.game.input.resource

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct TouchButtonResource TouchButtonResource;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/input/motion/button/TouchButtonResource.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct TouchButtonUpgradeResource TouchButtonUpgradeResource;
struct TouchButtonUpgradeResource {
    TouchButtonResource base;
};


TouchButtonUpgradeResource* TouchButtonUpgradeResource_new(void);

TouchButtonResource* TouchButtonUpgradeResource_getInstance(void);

void TouchButtonUpgradeResource_init(TouchButtonUpgradeResource* this);
#define TouchButtonUpgradeResource_new0 TouchButtonUpgradeResource_new
#define TouchButtonUpgradeResource_init0 TouchButtonUpgradeResource_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void TouchButtonUpgradeResource_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void TouchButtonUpgradeResource_register(void);


#endif // ORG_ALLBINARY_GAME_INPUT_RESOURCE_TOUCHBUTTONUPGRADERESOURCE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_INPUT_RESOURCE_TOUCHBUTTONUPGRADERESOURCE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_INPUT_RESOURCE_TOUCHBUTTONUPGRADERESOURCE_H_AFTER_STRUCT

#include "org/allbinary/input/motion/button/TouchButtonResource.h"


#if __has_include("org/allbinary/input/motion/button/TouchButtonResource.h")
#include "org/allbinary/input/motion/button/TouchButtonResource.h"
#endif

#endif // ORG_ALLBINARY_GAME_INPUT_RESOURCE_TOUCHBUTTONUPGRADERESOURCE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
