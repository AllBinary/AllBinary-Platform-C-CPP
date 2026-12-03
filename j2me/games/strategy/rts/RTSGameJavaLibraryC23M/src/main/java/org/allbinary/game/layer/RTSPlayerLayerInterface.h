#ifndef ORG_ALLBINARY_GAME_LAYER_RTSPLAYERLAYERINTERFACE_H
#define ORG_ALLBINARY_GAME_LAYER_RTSPLAYERLAYERINTERFACE_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2003 AllBinary 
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
typedef struct PathFindingLayerInterface PathFindingLayerInterface;
typedef struct PlayerOwnedRTSLayers PlayerOwnedRTSLayers;
typedef struct GameNotificationHudCompositeInterface GameNotificationHudCompositeInterface;
typedef struct BuildMenuCompositeInterface BuildMenuCompositeInterface;
typedef struct RTSFormInput RTSFormInput;
typedef struct Capital Capital;
typedef struct DestroyedEventListenerInterface DestroyedEventListenerInterface;
typedef struct PlayerGameInputCompositeInterface PlayerGameInputCompositeInterface;
typedef struct TickableInterface TickableInterface;
typedef struct Sound Sound;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/ag/layer/hud/basic/notification/GameNotificationHudCompositeInterface.h"
#include "org/allbinary/game/input/BuildMenuCompositeInterface.h"
#include "org/allbinary/game/combat/destroy/event/DestroyedEventListenerInterface.h"
#include "org/allbinary/game/input/PlayerGameInputCompositeInterface.h"
#include "org/allbinary/game/tick/TickableInterface.h"
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RTSPlayerLayerInterface RTSPlayerLayerInterface;
struct RTSPlayerLayerInterface {
    Capital* (*getCapital)(void* this);
    RTSFormInput* (*getRTSFormInput)(void* this);
    void (*add)(void* this, Sound* sound);
    PlayerOwnedRTSLayers* (*getPlayerOwnedRTSLayers)(void* this);
    bool (*implmentsArtificialIntelligenceCompositeInterface)(void* this);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RTSPlayerLayerInterface_staticInit(void);

static inline Capital* RTSPlayerLayerInterface_getCapital(void* this) {
    return ((__typeof__(((RTSPlayerLayerInterface*) nullptr)->getCapital)) java_method_of(this, "getCapital"))(this);
}

static inline RTSFormInput* RTSPlayerLayerInterface_getRTSFormInput(void* this) {
    return ((__typeof__(((RTSPlayerLayerInterface*) nullptr)->getRTSFormInput)) java_method_of(this, "getRTSFormInput"))(this);
}

static inline void RTSPlayerLayerInterface_add(void* this, Sound* sound) {
    ((__typeof__(((RTSPlayerLayerInterface*) nullptr)->add)) java_method_of(this, "add"))(this, sound);
}

static inline PlayerOwnedRTSLayers* RTSPlayerLayerInterface_getPlayerOwnedRTSLayers(void* this) {
    return ((__typeof__(((RTSPlayerLayerInterface*) nullptr)->getPlayerOwnedRTSLayers)) java_method_of(this, "getPlayerOwnedRTSLayers"))(this);
}

static inline bool RTSPlayerLayerInterface_implmentsArtificialIntelligenceCompositeInterface(void* this) {
    return ((__typeof__(((RTSPlayerLayerInterface*) nullptr)->implmentsArtificialIntelligenceCompositeInterface)) java_method_of(this, "implmentsArtificialIntelligenceCompositeInterface"))(this);
}
#define RTSPlayerLayerInterface_getGameNotificationHud GameNotificationHudCompositeInterface_getGameNotificationHud
#define RTSPlayerLayerInterface_getCurrentScrollSelectionForm BuildMenuCompositeInterface_getCurrentScrollSelectionForm
#define RTSPlayerLayerInterface_setCurrentScrollSelectionForm BuildMenuCompositeInterface_setCurrentScrollSelectionForm
#define RTSPlayerLayerInterface_getBuildingScrollSelectionForm BuildMenuCompositeInterface_getBuildingScrollSelectionForm
#define RTSPlayerLayerInterface_getPlayerGameInput PlayerGameInputCompositeInterface_getPlayerGameInput
#define RTSPlayerLayerInterface_onDestroyed DestroyedEventListenerInterface_onDestroyed
#define RTSPlayerLayerInterface_processTick TickableInterface_processTick
#define RTSPlayerLayerInterface_getEndGeographicMapCellPositionList PathFindingLayerInterface_getEndGeographicMapCellPositionList
#define RTSPlayerLayerInterface_shouldHandleStartSameAsEnd PathFindingLayerInterface_shouldHandleStartSameAsEnd
#define RTSPlayerLayerInterface_getGeographicMapCellPositionArea PathFindingLayerInterface_getGeographicMapCellPositionArea
#define RTSPlayerLayerInterface_getHudPaintable PathFindingLayerInterface_getHudPaintable
#define RTSPlayerLayerInterface_handleCost PathFindingLayerInterface_handleCost
#define RTSPlayerLayerInterface_getParentLayer PathFindingLayerInterface_getParentLayer
#define RTSPlayerLayerInterface_getRTSLayer2LogHelper PathFindingLayerInterface_getRTSLayer2LogHelper
#define RTSPlayerLayerInterface_setTarget PathFindingLayerInterface_setTarget


#endif // ORG_ALLBINARY_GAME_LAYER_RTSPLAYERLAYERINTERFACE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_RTSPLAYERLAYERINTERFACE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_RTSPLAYERLAYERINTERFACE_H_AFTER_STRUCT

#include "org/allbinary/game/ag/layer/hud/basic/notification/GameNotificationHudCompositeInterface.h"
#include "org/allbinary/game/input/BuildMenuCompositeInterface.h"
#include "org/allbinary/game/combat/destroy/event/DestroyedEventListenerInterface.h"
#include "org/allbinary/game/input/PlayerGameInputCompositeInterface.h"
#include "org/allbinary/game/tick/TickableInterface.h"
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"


#if __has_include("org/allbinary/game/input/form/RTSFormInput.h")
#include "org/allbinary/game/input/form/RTSFormInput.h"
#endif
#if __has_include("org/allbinary/game/layer/capital/Capital.h")
#include "org/allbinary/game/layer/capital/Capital.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_RTSPLAYERLAYERINTERFACE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
