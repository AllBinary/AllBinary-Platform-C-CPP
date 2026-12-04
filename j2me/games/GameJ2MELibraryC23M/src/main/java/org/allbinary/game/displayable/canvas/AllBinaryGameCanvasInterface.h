#ifndef ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_ALLBINARYGAMECANVASINTERFACE_H
#define ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_ALLBINARYGAMECANVASINTERFACE_H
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
typedef struct AllBinaryGameLayerManager AllBinaryGameLayerManager;
typedef struct DisplayableInterface DisplayableInterface;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/graphics/displayable/DisplayableInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct AllBinaryGameCanvasInterface AllBinaryGameCanvasInterface;
struct AllBinaryGameCanvasInterface {
    AllBinaryGameLayerManager* (*getLayerManager)(void* this);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void AllBinaryGameCanvasInterface_staticInit(void);

static inline AllBinaryGameLayerManager* AllBinaryGameCanvasInterface_getLayerManager(void* this) {
    return ((__typeof__(((AllBinaryGameCanvasInterface*) nullptr)->getLayerManager)) java_method_of(this, "getLayerManager"))(this);
}
#define AllBinaryGameCanvasInterface_addCommand DisplayableInterface_addCommand
#define AllBinaryGameCanvasInterface_getHeight DisplayableInterface_getHeight
#define AllBinaryGameCanvasInterface_getWidth DisplayableInterface_getWidth
#define AllBinaryGameCanvasInterface_removeCommand DisplayableInterface_removeCommand
#define AllBinaryGameCanvasInterface_setCommandListener DisplayableInterface_setCommandListener


#endif // ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_ALLBINARYGAMECANVASINTERFACE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_ALLBINARYGAMECANVASINTERFACE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_ALLBINARYGAMECANVASINTERFACE_H_AFTER_STRUCT

#include "org/allbinary/graphics/displayable/DisplayableInterface.h"


#if __has_include("org/allbinary/game/layer/AllBinaryGameLayerManager.h")
#include "org/allbinary/game/layer/AllBinaryGameLayerManager.h"
#endif

#endif // ORG_ALLBINARY_GAME_DISPLAYABLE_CANVAS_ALLBINARYGAMECANVASINTERFACE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
