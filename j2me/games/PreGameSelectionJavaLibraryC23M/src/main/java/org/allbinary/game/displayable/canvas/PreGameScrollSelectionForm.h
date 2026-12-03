#ifndef ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_PREGAMESCROLLSELECTIONFORM_H
#define ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_PREGAMESCROLLSELECTIONFORM_H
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
// package org.allbinary.game.displayable.canvas

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct ABCustomItem ABCustomItem;
typedef struct Rectangle Rectangle;
typedef struct BasicColor BasicColor;
typedef struct FormTypeFactory FormTypeFactory;
typedef struct ItemPaintableFactory ItemPaintableFactory;
typedef struct ScrollCurrentSelectionForm ScrollCurrentSelectionForm;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/graphics/form/ScrollCurrentSelectionForm.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct PreGameScrollSelectionForm PreGameScrollSelectionForm;
struct PreGameScrollSelectionForm {
    ScrollCurrentSelectionForm base;
};


PreGameScrollSelectionForm* PreGameScrollSelectionForm_new(const char* title, ABCustomItem** items, ItemPaintableFactory* formPaintableFactory, BasicColor* backgroundBasicColor, BasicColor* foregroundBasicColor);

void PreGameScrollSelectionForm_init(PreGameScrollSelectionForm* this, const char* title, ABCustomItem** items, ItemPaintableFactory* formPaintableFactory, BasicColor* backgroundBasicColor, BasicColor* foregroundBasicColor);

void PreGameScrollSelectionForm_initMethod(PreGameScrollSelectionForm* this, Rectangle* rectangle);
#define PreGameScrollSelectionForm_new5 PreGameScrollSelectionForm_new
#define PreGameScrollSelectionForm_init5 PreGameScrollSelectionForm_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PreGameScrollSelectionForm_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void PreGameScrollSelectionForm_register(void);


#endif // ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_PREGAMESCROLLSELECTIONFORM_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_PREGAMESCROLLSELECTIONFORM_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_PREGAMESCROLLSELECTIONFORM_H_AFTER_STRUCT

#include "org/allbinary/graphics/form/ScrollCurrentSelectionForm.h"



#endif // ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_PREGAMESCROLLSELECTIONFORM_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
