#ifndef ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_BASEMENUBEHAVIOR_H
#define ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_BASEMENUBEHAVIOR_H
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
// package org.allbinary.game.displayable.canvas

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct AllBinaryGameCanvas AllBinaryGameCanvas;
typedef struct DisplayChangeEvent DisplayChangeEvent;
typedef struct NullPaintable NullPaintable;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct BaseMenuBehavior BaseMenuBehavior;
struct BaseMenuBehavior {
    char unused;
};


BaseMenuBehavior* BaseMenuBehavior_new(void);
void BaseMenuBehavior_init(BaseMenuBehavior* this);

BaseMenuBehavior* BaseMenuBehavior_getInstance(void);

void BaseMenuBehavior_onDisplayChangeEvent(BaseMenuBehavior* this, AllBinaryGameCanvas* allBinaryGameCanvas, DisplayChangeEvent* displayChangeEvent);

void BaseMenuBehavior_initSpecialPaint(BaseMenuBehavior* this, AllBinaryGameCanvas* allBinaryGameCanvas);

void BaseMenuBehavior_initMenu(BaseMenuBehavior* this, AllBinaryGameCanvas* allBinaryGameCanvas);

void BaseMenuBehavior_updateMenu(BaseMenuBehavior* this, AllBinaryGameCanvas* allBinaryGameCanvas);

void BaseMenuBehavior_popupMenu(BaseMenuBehavior* this, AllBinaryGameCanvas* allBinaryGameCanvas);

void BaseMenuBehavior_closeMenu(BaseMenuBehavior* this, AllBinaryGameCanvas* allBinaryGameCanvas);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void BaseMenuBehavior_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void BaseMenuBehavior_register(void);


#endif // ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_BASEMENUBEHAVIOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_BASEMENUBEHAVIOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_BASEMENUBEHAVIOR_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_BASEMENUBEHAVIOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
