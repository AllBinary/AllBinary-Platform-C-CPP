#ifndef ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_TOPVIEWCHARACTERINTERFACE_H
#define ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_TOPVIEWCHARACTERINTERFACE_H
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
// package org.allbinary.game.behavior.topview

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct GeographicMapCellType GeographicMapCellType;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct TopViewCharacterInterface TopViewCharacterInterface;
struct TopViewCharacterInterface {
    void (*terrainMove)(void* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, int32_t x, int32_t y);
    void (*terrainEvent)(void* this, int32_t x, int32_t y, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, GeographicMapCellPosition* geographicMapCellPosition);
    void (*move)(void* this);
    void (*upp)(void* this);
    void (*leftp)(void* this);
    void (*rightp)(void* this);
    void (*reset)(void* this);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void TopViewCharacterInterface_staticInit(void);

static inline void TopViewCharacterInterface_terrainMove(void* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, int32_t x, int32_t y) {
    ((__typeof__(((TopViewCharacterInterface*) nullptr)->terrainMove)) java_method_of(this, "terrainMove"))(this, geographicMapInterfaceArray, geographicMapCellTypeArray, x, y);
}

static inline void TopViewCharacterInterface_terrainEvent(void* this, int32_t x, int32_t y, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, GeographicMapCellPosition* geographicMapCellPosition) {
    ((__typeof__(((TopViewCharacterInterface*) nullptr)->terrainEvent)) java_method_of(this, "terrainEvent"))(this, x, y, geographicMapInterfaceArray, geographicMapCellTypeArray, geographicMapCellPosition);
}

static inline void TopViewCharacterInterface_move(void* this) {
    ((__typeof__(((TopViewCharacterInterface*) nullptr)->move)) java_method_of(this, "move"))(this);
}

static inline void TopViewCharacterInterface_upp(void* this) {
    ((__typeof__(((TopViewCharacterInterface*) nullptr)->upp)) java_method_of(this, "upp"))(this);
}

static inline void TopViewCharacterInterface_leftp(void* this) {
    ((__typeof__(((TopViewCharacterInterface*) nullptr)->leftp)) java_method_of(this, "leftp"))(this);
}

static inline void TopViewCharacterInterface_rightp(void* this) {
    ((__typeof__(((TopViewCharacterInterface*) nullptr)->rightp)) java_method_of(this, "rightp"))(this);
}

static inline void TopViewCharacterInterface_reset(void* this) {
    ((__typeof__(((TopViewCharacterInterface*) nullptr)->reset)) java_method_of(this, "reset"))(this);
}


#endif // ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_TOPVIEWCHARACTERINTERFACE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_TOPVIEWCHARACTERINTERFACE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_TOPVIEWCHARACTERINTERFACE_H_AFTER_STRUCT




#endif // ORG_ALLBINARY_GAME_BEHAVIOR_TOPVIEW_TOPVIEWCHARACTERINTERFACE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
