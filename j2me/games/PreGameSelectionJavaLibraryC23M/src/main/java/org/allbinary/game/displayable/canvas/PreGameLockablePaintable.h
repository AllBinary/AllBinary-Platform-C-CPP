#ifndef ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_PREGAMELOCKABLEPAINTABLE_H
#define ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_PREGAMELOCKABLEPAINTABLE_H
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
typedef struct Graphics Graphics;
typedef struct GameFeatureImageCacheFactory GameFeatureImageCacheFactory;
typedef struct LockedResources LockedResources;
typedef struct LockedUtil LockedUtil;
typedef struct LockablePaintable LockablePaintable;
typedef struct ScrollCurrentSelectionForm ScrollCurrentSelectionForm;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/graphics/form/LockablePaintable.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct PreGameLockablePaintable PreGameLockablePaintable;
struct PreGameLockablePaintable {
    LockablePaintable base;
    int32_t halfWidth;
    ScrollCurrentSelectionForm* paintableForm;
};


PreGameLockablePaintable* PreGameLockablePaintable_new(ScrollCurrentSelectionForm* paintableForm, int32_t lockedIndex);

void PreGameLockablePaintable_init(PreGameLockablePaintable* this, ScrollCurrentSelectionForm* paintableForm, int32_t lockedIndex);

void PreGameLockablePaintable_paint(PreGameLockablePaintable* this, Graphics* graphics, int32_t currentIndex, int32_t x, int32_t y);

ScrollCurrentSelectionForm* PreGameLockablePaintable_getPaintableForm(PreGameLockablePaintable* this);
#define PreGameLockablePaintable_new2 PreGameLockablePaintable_new
#define PreGameLockablePaintable_init2 PreGameLockablePaintable_init
#ifndef PreGameLockablePaintable_getLockedIndex
#define PreGameLockablePaintable_getLockedIndex LockablePaintable_getLockedIndex
#endif
#ifndef PreGameLockablePaintable_getAnimation
#define PreGameLockablePaintable_getAnimation LockablePaintable_getAnimation
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PreGameLockablePaintable_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void PreGameLockablePaintable_register(void);


#endif // ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_PREGAMELOCKABLEPAINTABLE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_PREGAMELOCKABLEPAINTABLE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_PREGAMELOCKABLEPAINTABLE_H_AFTER_STRUCT

#include "org/allbinary/graphics/form/LockablePaintable.h"

#if __has_include("org/allbinary/graphics/form/ScrollCurrentSelectionForm.h")
#include "org/allbinary/graphics/form/ScrollCurrentSelectionForm.h"
#endif

#if __has_include("org/allbinary/graphics/form/ScrollCurrentSelectionForm.h")
#include "org/allbinary/graphics/form/ScrollCurrentSelectionForm.h"
#endif

#endif // ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_PREGAMELOCKABLEPAINTABLE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
