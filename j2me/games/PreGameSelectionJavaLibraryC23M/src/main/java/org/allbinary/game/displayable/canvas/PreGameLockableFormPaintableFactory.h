#ifndef ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_PREGAMELOCKABLEFORMPAINTABLEFACTORY_H
#define ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_PREGAMELOCKABLEFORMPAINTABLEFACTORY_H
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
typedef struct PreGameLockablePaintable PreGameLockablePaintable;
typedef struct ItemPaintable ItemPaintable;
typedef struct ItemPaintableFactory ItemPaintableFactory;
typedef struct PaintableForm PaintableForm;
typedef struct ScrollCurrentSelectionForm ScrollCurrentSelectionForm;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/graphics/form/ItemPaintableFactory.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct PreGameLockableFormPaintableFactory PreGameLockableFormPaintableFactory;
struct PreGameLockableFormPaintableFactory {
    ItemPaintableFactory base;
    int32_t lockedIndex;
};


PreGameLockableFormPaintableFactory* PreGameLockableFormPaintableFactory_new(int32_t lockedIndex);

void PreGameLockableFormPaintableFactory_init(PreGameLockableFormPaintableFactory* this, int32_t lockedIndex);

ItemPaintable* PreGameLockableFormPaintableFactory_getInstanceItemPaintable(PreGameLockableFormPaintableFactory* this, PaintableForm* paintableForm);
#define PreGameLockableFormPaintableFactory_new1 PreGameLockableFormPaintableFactory_new
#define PreGameLockableFormPaintableFactory_init1 PreGameLockableFormPaintableFactory_init
#ifndef PreGameLockableFormPaintableFactory_getInstance
#define PreGameLockableFormPaintableFactory_getInstance ItemPaintableFactory_getInstance
#endif
#ifndef PreGameLockableFormPaintableFactory_paint
#define PreGameLockableFormPaintableFactory_paint ItemPaintable_paint
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PreGameLockableFormPaintableFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void PreGameLockableFormPaintableFactory_register(void);


#endif // ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_PREGAMELOCKABLEFORMPAINTABLEFACTORY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_PREGAMELOCKABLEFORMPAINTABLEFACTORY_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_PREGAMELOCKABLEFORMPAINTABLEFACTORY_H_AFTER_STRUCT

#include "org/allbinary/graphics/form/ItemPaintableFactory.h"


#if __has_include("org/allbinary/graphics/form/ItemPaintable.h")
#include "org/allbinary/graphics/form/ItemPaintable.h"
#endif

#endif // ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_PREGAMELOCKABLEFORMPAINTABLEFACTORY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
