#ifndef ORG_ALLBINARY_GAME_LAYER_ADVANCEDRTSPLAYERLAYERINTERFACE_H
#define ORG_ALLBINARY_GAME_LAYER_ADVANCEDRTSPLAYERLAYERINTERFACE_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2006 AllBinary 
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
// package org.allbinary.game.layer

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct RTSPlayerLayerInterface RTSPlayerLayerInterface;
typedef struct AdvancedPlayerOwnedRTSLayers AdvancedPlayerOwnedRTSLayers;
typedef struct GameType GameType;
typedef struct BasicColor BasicColor;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct AdvancedRTSPlayerLayerInterface AdvancedRTSPlayerLayerInterface;
struct AdvancedRTSPlayerLayerInterface {
    AdvancedPlayerOwnedRTSLayers* (*getAdvancedPlayerOwnedRTSLayers)(void* this);
    bool (*isLocalPlayer)(void* this);
    GameType* (*getGameType)(void* this);
    BasicColor* (*getDecalBasicColor)(void* this);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void AdvancedRTSPlayerLayerInterface_staticInit(void);

static inline AdvancedPlayerOwnedRTSLayers* AdvancedRTSPlayerLayerInterface_getAdvancedPlayerOwnedRTSLayers(void* this) {
    return ((__typeof__(((AdvancedRTSPlayerLayerInterface*) nullptr)->getAdvancedPlayerOwnedRTSLayers)) java_method_of(this, "getAdvancedPlayerOwnedRTSLayers"))(this);
}

static inline bool AdvancedRTSPlayerLayerInterface_isLocalPlayer(void* this) {
    return ((__typeof__(((AdvancedRTSPlayerLayerInterface*) nullptr)->isLocalPlayer)) java_method_of(this, "isLocalPlayer"))(this);
}

static inline GameType* AdvancedRTSPlayerLayerInterface_getGameType(void* this) {
    return ((__typeof__(((AdvancedRTSPlayerLayerInterface*) nullptr)->getGameType)) java_method_of(this, "getGameType"))(this);
}

static inline BasicColor* AdvancedRTSPlayerLayerInterface_getDecalBasicColor(void* this) {
    return ((__typeof__(((AdvancedRTSPlayerLayerInterface*) nullptr)->getDecalBasicColor)) java_method_of(this, "getDecalBasicColor"))(this);
}
#define AdvancedRTSPlayerLayerInterface_getCapital RTSPlayerLayerInterface_getCapital
#define AdvancedRTSPlayerLayerInterface_getRTSFormInput RTSPlayerLayerInterface_getRTSFormInput
#define AdvancedRTSPlayerLayerInterface_add RTSPlayerLayerInterface_add
#define AdvancedRTSPlayerLayerInterface_getPlayerOwnedRTSLayers RTSPlayerLayerInterface_getPlayerOwnedRTSLayers
#define AdvancedRTSPlayerLayerInterface_implmentsArtificialIntelligenceCompositeInterface RTSPlayerLayerInterface_implmentsArtificialIntelligenceCompositeInterface


#endif // ORG_ALLBINARY_GAME_LAYER_ADVANCEDRTSPLAYERLAYERINTERFACE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_ADVANCEDRTSPLAYERLAYERINTERFACE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_ADVANCEDRTSPLAYERLAYERINTERFACE_H_AFTER_STRUCT

#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"


#if __has_include("org/allbinary/game/GameType.h")
#include "org/allbinary/game/GameType.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColor.h")
#include "org/allbinary/graphics/color/BasicColor.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_ADVANCEDRTSPLAYERLAYERINTERFACE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
