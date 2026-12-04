#ifndef ORG_ALLBINARY_GRAPHICS_SCREENLISTENERHANDLER_H
#define ORG_ALLBINARY_GRAPHICS_SCREENLISTENERHANDLER_H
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
// package org.allbinary.graphics

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct ScreenEmptyListener ScreenEmptyListener;
typedef struct ScreenListenerInterface ScreenListenerInterface;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct ScreenListenerHandler ScreenListenerHandler;
struct ScreenListenerHandler {
    ScreenListenerInterface* screenListenerInterface;
};


ScreenListenerHandler* ScreenListenerHandler_new(void);
void ScreenListenerHandler_init(ScreenListenerHandler* this);

ScreenListenerHandler* ScreenListenerHandler_getInstance(void);

void ScreenListenerHandler_setListener(ScreenListenerHandler* this, ScreenListenerInterface* screenListenerInterface);

void ScreenListenerHandler_fireWithState(ScreenListenerHandler* this, bool isFullScreen);

void ScreenListenerHandler_fire(ScreenListenerHandler* this);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void ScreenListenerHandler_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void ScreenListenerHandler_register(void);


#endif // ORG_ALLBINARY_GRAPHICS_SCREENLISTENERHANDLER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GRAPHICS_SCREENLISTENERHANDLER_H_AFTER_STRUCT
#define ORG_ALLBINARY_GRAPHICS_SCREENLISTENERHANDLER_H_AFTER_STRUCT


#if __has_include("org/allbinary/graphics/ScreenListenerInterface.h")
#include "org/allbinary/graphics/ScreenListenerInterface.h"
#endif


#endif // ORG_ALLBINARY_GRAPHICS_SCREENLISTENERHANDLER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
