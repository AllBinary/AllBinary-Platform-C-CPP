#ifndef ORG_ALLBINARY_GRAPHICS_DISPLAYABLE_SCREEN_SCREENREPAINTUTIL_H
#define ORG_ALLBINARY_GRAPHICS_DISPLAYABLE_SCREEN_SCREENREPAINTUTIL_H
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
// package org.allbinary.graphics.displayable.screen

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct Displayable Displayable;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
// #include "javax/microedition/lcdui/Canvas.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct ScreenRepaintUtil ScreenRepaintUtil;
struct ScreenRepaintUtil {
    char unused;
};


ScreenRepaintUtil* ScreenRepaintUtil_new(void);
void ScreenRepaintUtil_init(ScreenRepaintUtil* this);

void ScreenRepaintUtil_repaint(Displayable* displayable);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void ScreenRepaintUtil_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void ScreenRepaintUtil_register(void);


#endif // ORG_ALLBINARY_GRAPHICS_DISPLAYABLE_SCREEN_SCREENREPAINTUTIL_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GRAPHICS_DISPLAYABLE_SCREEN_SCREENREPAINTUTIL_H_AFTER_STRUCT
#define ORG_ALLBINARY_GRAPHICS_DISPLAYABLE_SCREEN_SCREENREPAINTUTIL_H_AFTER_STRUCT

// #include "javax/microedition/lcdui/Canvas.h"



#endif // ORG_ALLBINARY_GRAPHICS_DISPLAYABLE_SCREEN_SCREENREPAINTUTIL_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
