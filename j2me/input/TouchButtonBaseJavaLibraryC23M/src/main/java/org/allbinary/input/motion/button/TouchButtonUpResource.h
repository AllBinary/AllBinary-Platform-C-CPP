#ifndef ORG_ALLBINARY_INPUT_MOTION_BUTTON_TOUCHBUTTONUPRESOURCE_H
#define ORG_ALLBINARY_INPUT_MOTION_BUTTON_TOUCHBUTTONUPRESOURCE_H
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
// package org.allbinary.input.motion.button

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

typedef struct TouchButtonUpResource TouchButtonUpResource;
struct TouchButtonUpResource {
    TouchButtonResource base;
};


TouchButtonUpResource* TouchButtonUpResource_new(void);

TouchButtonResource* TouchButtonUpResource_getInstance(void);

void TouchButtonUpResource_init(TouchButtonUpResource* this);
#define TouchButtonUpResource_new0 TouchButtonUpResource_new
#define TouchButtonUpResource_init0 TouchButtonUpResource_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void TouchButtonUpResource_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void TouchButtonUpResource_register(void);


#endif // ORG_ALLBINARY_INPUT_MOTION_BUTTON_TOUCHBUTTONUPRESOURCE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_INPUT_MOTION_BUTTON_TOUCHBUTTONUPRESOURCE_H_AFTER_STRUCT
#define ORG_ALLBINARY_INPUT_MOTION_BUTTON_TOUCHBUTTONUPRESOURCE_H_AFTER_STRUCT

#include "org/allbinary/input/motion/button/TouchButtonResource.h"



#endif // ORG_ALLBINARY_INPUT_MOTION_BUTTON_TOUCHBUTTONUPRESOURCE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
