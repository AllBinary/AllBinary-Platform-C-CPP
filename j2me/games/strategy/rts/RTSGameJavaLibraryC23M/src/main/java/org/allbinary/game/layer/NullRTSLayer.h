#ifndef ORG_ALLBINARY_GAME_LAYER_NULLRTSLAYER_H
#define ORG_ALLBINARY_GAME_LAYER_NULLRTSLAYER_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2025 AllBinary 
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
typedef struct NullPathFindingLayer NullPathFindingLayer;
typedef struct RTSPlayerLayerInterface RTSPlayerLayerInterface;
typedef struct PlayerOwnedRTSLayers PlayerOwnedRTSLayers;
typedef struct GameNotificationHud GameNotificationHud;
typedef struct DestroyedEvent DestroyedEvent;
typedef struct PlayerGameInput PlayerGameInput;
typedef struct NullRTSFormInputFactory NullRTSFormInputFactory;
typedef struct RTSFormInput RTSFormInput;
typedef struct Capital Capital;
typedef struct ScrollSelectionForm ScrollSelectionForm;
typedef struct AllBinaryLayerManager AllBinaryLayerManager;
typedef struct AllBinaryEventObject AllBinaryEventObject;
typedef struct Sound Sound;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/NullPathFindingLayer.h"
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct NullRTSLayer NullRTSLayer;
struct NullRTSLayer {
    NullPathFindingLayer base;
    RTSPlayerLayerInterface RTSPlayerLayerInterface_interface;
};

extern NullRTSLayer* NullRTSLayer_NULL_RTS_LAYER;

NullRTSLayer* NullRTSLayer_new(void);
void NullRTSLayer_init(NullRTSLayer* this);

const char* NullRTSLayer_getName(NullRTSLayer* this);

void NullRTSLayer_processInput(NullRTSLayer* this, AllBinaryLayerManager* layerManager);

void NullRTSLayer_initInputProcessors(NullRTSLayer* this);

GameNotificationHud* NullRTSLayer_getGameNotificationHud(NullRTSLayer* this);

ScrollSelectionForm* NullRTSLayer_getCurrentScrollSelectionForm(NullRTSLayer* this);

void NullRTSLayer_setCurrentScrollSelectionForm(NullRTSLayer* this, ScrollSelectionForm* currentScrollSelectionForm);

ScrollSelectionForm* NullRTSLayer_getBuildingScrollSelectionForm(NullRTSLayer* this);

PlayerGameInput* NullRTSLayer_getPlayerGameInput(NullRTSLayer* this);

void NullRTSLayer_onEvent(NullRTSLayer* this, AllBinaryEventObject* eventObject);

void NullRTSLayer_onDestroyed(NullRTSLayer* this, DestroyedEvent* destroyedEvent);

void NullRTSLayer_processTick(NullRTSLayer* this, AllBinaryLayerManager* allBinaryLayerManager);

Capital* NullRTSLayer_getCapital(NullRTSLayer* this);

RTSFormInput* NullRTSLayer_getRTSFormInput(NullRTSLayer* this);

void NullRTSLayer_add(NullRTSLayer* this, Sound* sound);

PlayerOwnedRTSLayers* NullRTSLayer_getPlayerOwnedRTSLayers(NullRTSLayer* this);

bool NullRTSLayer_implmentsArtificialIntelligenceCompositeInterface(NullRTSLayer* this);
#ifndef NullRTSLayer_getEndGeographicMapCellPositionList
#define NullRTSLayer_getEndGeographicMapCellPositionList NullPathFindingLayer_getEndGeographicMapCellPositionList
#endif
#ifndef NullRTSLayer_shouldHandleStartSameAsEnd
#define NullRTSLayer_shouldHandleStartSameAsEnd NullPathFindingLayer_shouldHandleStartSameAsEnd
#endif
#ifndef NullRTSLayer_getGeographicMapCellPositionArea
#define NullRTSLayer_getGeographicMapCellPositionArea NullPathFindingLayer_getGeographicMapCellPositionArea
#endif
#ifndef NullRTSLayer_getHudPaintable
#define NullRTSLayer_getHudPaintable NullPathFindingLayer_getHudPaintable
#endif
#ifndef NullRTSLayer_handleCost
#define NullRTSLayer_handleCost NullPathFindingLayer_handleCost
#endif
#ifndef NullRTSLayer_getParentLayer
#define NullRTSLayer_getParentLayer NullPathFindingLayer_getParentLayer
#endif
#ifndef NullRTSLayer_getRTSLayer2LogHelper
#define NullRTSLayer_getRTSLayer2LogHelper NullPathFindingLayer_getRTSLayer2LogHelper
#endif
#ifndef NullRTSLayer_setTarget
#define NullRTSLayer_setTarget NullPathFindingLayer_setTarget
#endif
#ifndef NullRTSLayer_getMoveOutOfBuildAreaPath
#define NullRTSLayer_getMoveOutOfBuildAreaPath NullPathFindingLayer_getMoveOutOfBuildAreaPath
#endif
#ifndef NullRTSLayer_setClosestGeographicMapCellHistory
#define NullRTSLayer_setClosestGeographicMapCellHistory NullPathFindingLayer_setClosestGeographicMapCellHistory
#endif
#ifndef NullRTSLayer_teleportTo
#define NullRTSLayer_teleportTo NullPathFindingLayer_teleportTo
#endif
#ifndef NullRTSLayer_setLoad
#define NullRTSLayer_setLoad NullPathFindingLayer_setLoad
#endif
#ifndef NullRTSLayer_getSurroundingGeographicMapCellPositionList
#define NullRTSLayer_getSurroundingGeographicMapCellPositionList NullPathFindingLayer_getSurroundingGeographicMapCellPositionList
#endif
#ifndef NullRTSLayer_isSelected
#define NullRTSLayer_isSelected NullPathFindingLayer_isSelected
#endif
#ifndef NullRTSLayer_shouldAddWaypointFromBuilding
#define NullRTSLayer_shouldAddWaypointFromBuilding NullPathFindingLayer_shouldAddWaypointFromBuilding
#endif
#ifndef NullRTSLayer_isShowMoreCaptionStates
#define NullRTSLayer_isShowMoreCaptionStates NullPathFindingLayer_isShowMoreCaptionStates
#endif
#ifndef NullRTSLayer_trackTo
#define NullRTSLayer_trackTo NullPathFindingLayer_trackTo
#endif
#ifndef NullRTSLayer_trackToDXY
#define NullRTSLayer_trackToDXY NullPathFindingLayer_trackToDXY
#endif
#ifndef NullRTSLayer_buildingChase
#define NullRTSLayer_buildingChase NullPathFindingLayer_buildingChase
#endif
#ifndef NullRTSLayer_getTrackingEvent
#define NullRTSLayer_getTrackingEvent NullPathFindingLayer_getTrackingEvent
#endif
#ifndef NullRTSLayer_allStop
#define NullRTSLayer_allStop NullPathFindingLayer_allStop
#endif
#ifndef NullRTSLayer_isWaypointListEmptyOrOnlyTargets
#define NullRTSLayer_isWaypointListEmptyOrOnlyTargets NullPathFindingLayer_isWaypointListEmptyOrOnlyTargets
#endif
#ifndef NullRTSLayer_getCurrentGeographicMapCellPosition
#define NullRTSLayer_getCurrentGeographicMapCellPosition NullPathFindingLayer_getCurrentGeographicMapCellPosition
#endif
#ifndef NullRTSLayer_getTopLeftGeographicMapCellPosition
#define NullRTSLayer_getTopLeftGeographicMapCellPosition NullPathFindingLayer_getTopLeftGeographicMapCellPosition
#endif
#ifndef NullRTSLayer_getCaptionAnimationHelper
#define NullRTSLayer_getCaptionAnimationHelper NullPathFindingLayer_getCaptionAnimationHelper
#endif
#ifndef NullRTSLayer_getWaypointBehavior
#define NullRTSLayer_getWaypointBehavior NullPathFindingLayer_getWaypointBehavior
#endif
#ifndef NullRTSLayer_getWaypointLogHelper
#define NullRTSLayer_getWaypointLogHelper NullPathFindingLayer_getWaypointLogHelper
#endif
#ifndef NullRTSLayer_getWaypoint2LogHelper
#define NullRTSLayer_getWaypoint2LogHelper NullPathFindingLayer_getWaypoint2LogHelper
#endif
#ifndef NullRTSLayer_getWaypointRunnableLogHelper
#define NullRTSLayer_getWaypointRunnableLogHelper NullPathFindingLayer_getWaypointRunnableLogHelper
#endif
#ifndef NullRTSLayer_getGroupInterface
#define NullRTSLayer_getGroupInterface NullPathFindingLayer_getGroupInterface
#endif
#ifndef NullRTSLayer_isDestroyed
#define NullRTSLayer_isDestroyed NullPathFindingLayer_isDestroyed
#endif
#ifndef NullRTSLayer_getSourceId
#define NullRTSLayer_getSourceId NullPathFindingLayer_getSourceId
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void NullRTSLayer_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void NullRTSLayer_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_NULLRTSLAYER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_NULLRTSLAYER_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_NULLRTSLAYER_H_AFTER_STRUCT

#include "org/allbinary/game/layer/NullPathFindingLayer.h"
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"


#if __has_include("org/allbinary/game/ag/layer/hud/basic/notification/GameNotificationHud.h")
#include "org/allbinary/game/ag/layer/hud/basic/notification/GameNotificationHud.h"
#endif
#if __has_include("org/allbinary/game/input/PlayerGameInput.h")
#include "org/allbinary/game/input/PlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/input/form/RTSFormInput.h")
#include "org/allbinary/game/input/form/RTSFormInput.h"
#endif
#if __has_include("org/allbinary/game/layer/capital/Capital.h")
#include "org/allbinary/game/layer/capital/Capital.h"
#endif
#if __has_include("org/allbinary/graphics/form/ScrollSelectionForm.h")
#include "org/allbinary/graphics/form/ScrollSelectionForm.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_NULLRTSLAYER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
