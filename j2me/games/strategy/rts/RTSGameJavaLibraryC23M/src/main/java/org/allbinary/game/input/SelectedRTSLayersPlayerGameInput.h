#ifndef ORG_ALLBINARY_GAME_INPUT_SELECTEDRTSLAYERSPLAYERGAMEINPUT_H
#define ORG_ALLBINARY_GAME_INPUT_SELECTEDRTSLAYERSPLAYERGAMEINPUT_H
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
// package org.allbinary.game.input

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct PlayerGameInput PlayerGameInput;
typedef struct GameInputProcessor GameInputProcessor;
typedef struct InputFactory InputFactory;
typedef struct SelectRTSLayerVisitorFactoryInterface SelectRTSLayerVisitorFactoryInterface;
typedef struct RTSPlayerGameInput RTSPlayerGameInput;
typedef struct SelectedRTSLayersPlayerUpgradeGameInputProcessor SelectedRTSLayersPlayerUpgradeGameInputProcessor;
typedef struct SelectedRTSLayersPlayerDowngradeGameInputProcessor SelectedRTSLayersPlayerDowngradeGameInputProcessor;
typedef struct GameInputProcessorUtil GameInputProcessorUtil;
typedef struct Canvas Canvas;
typedef struct RTSGameStrings RTSGameStrings;
typedef struct RTSLayer RTSLayer;
typedef struct RTSLayerInfoPaintable RTSLayerInfoPaintable;
typedef struct RTSPlayerLayerInterface RTSPlayerLayerInterface;
typedef struct Capital Capital;
typedef struct DowngradeSound DowngradeSound;
typedef struct UpgradeSound UpgradeSound;
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListD BasicArrayListD;
typedef struct BasicArrayListUtil BasicArrayListUtil;
typedef struct StringMaker StringMaker;
typedef struct BooleanFactory BooleanFactory;
typedef struct Features Features;
typedef struct InputFeatureFactory InputFeatureFactory;
typedef struct GameKeyEvent GameKeyEvent;
typedef struct AllBinaryGameLayerManager AllBinaryGameLayerManager;
typedef struct GameNotificationEvent GameNotificationEvent;
typedef struct GameNotificationEventHandler GameNotificationEventHandler;
typedef struct CollidableDestroyableDamageableLayer CollidableDestroyableDamageableLayer;
typedef struct BasicColorFactory BasicColorFactory;
typedef struct AllBinaryLayerManager AllBinaryLayerManager;
typedef struct Visitor Visitor;
typedef struct SmallIntegerSingletonFactory SmallIntegerSingletonFactory;
typedef struct ErrorSound ErrorSound;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct GeographicMapCompositeInterface GeographicMapCompositeInterface;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/input/PlayerGameInput.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct SelectedRTSLayersPlayerGameInput SelectedRTSLayersPlayerGameInput;
struct SelectedRTSLayersPlayerGameInput {
    PlayerGameInput base;
    GameInputProcessor** inputProcessorArray;
    BasicArrayList* list;
    bool isSingleKeyProcessing;
    BasicArrayList* selectedRTSLayersList;
    BasicArrayList* preSelectedRTSLayersList;
    BasicArrayList* paintSelectedRTSLayersList;
    RTSPlayerLayerInterface* rtsPlayerLayerInterface;
    Visitor* selectRTSLayerVisitorInterface;
    GameNotificationEvent* upgradeGameNotificationEvent;
    GameNotificationEvent* noMoneyGameNotificationEvent;
    GameNotificationEvent* downgradeGameNotificationEvent;
};


SelectedRTSLayersPlayerGameInput* SelectedRTSLayersPlayerGameInput_new(RTSLayerInfoPaintable* towerInfoPaintable, RTSPlayerLayerInterface* rtsPlayerLayerInterface, BasicArrayList* list, int32_t playerInputId, SelectRTSLayerVisitorFactoryInterface* selectRTSLayerVisitorFactoryInterface);

void SelectedRTSLayersPlayerGameInput_init(SelectedRTSLayersPlayerGameInput* this, RTSLayerInfoPaintable* towerInfoPaintable, RTSPlayerLayerInterface* rtsPlayerLayerInterface, BasicArrayList* list, int32_t playerInputId, SelectRTSLayerVisitorFactoryInterface* selectRTSLayerVisitorFactoryInterface);

void SelectedRTSLayersPlayerGameInput_setAllBinaryGameLayerManager(SelectedRTSLayersPlayerGameInput* this, AllBinaryGameLayerManager* allBinaryGameLayerManager);

bool SelectedRTSLayersPlayerGameInput_isSelected(SelectedRTSLayersPlayerGameInput* this, RTSLayer* rtsLayer);

void SelectedRTSLayersPlayerGameInput_upgrade(SelectedRTSLayersPlayerGameInput* this);

void SelectedRTSLayersPlayerGameInput_downgrade(SelectedRTSLayersPlayerGameInput* this);

void SelectedRTSLayersPlayerGameInput_initInputProcessors(SelectedRTSLayersPlayerGameInput* this);

void SelectedRTSLayersPlayerGameInput_processInputKey(SelectedRTSLayersPlayerGameInput* this, int32_t key);

void SelectedRTSLayersPlayerGameInput_processInput(SelectedRTSLayersPlayerGameInput* this, AllBinaryLayerManager* layerManager);

BasicArrayList* SelectedRTSLayersPlayerGameInput_getSelectedBasicArrayList(SelectedRTSLayersPlayerGameInput* this);

void SelectedRTSLayersPlayerGameInput_addSelectedRTSLayer(SelectedRTSLayersPlayerGameInput* this, RTSLayer* selectedLayer);

void SelectedRTSLayersPlayerGameInput_setSelectedRTSLayer(SelectedRTSLayersPlayerGameInput* this, CollidableDestroyableDamageableLayer* selectedLayer);

CollidableDestroyableDamageableLayer* SelectedRTSLayersPlayerGameInput_getLastSelectedRtsLayer(SelectedRTSLayersPlayerGameInput* this);

void SelectedRTSLayersPlayerGameInput_selectAllPreselected(SelectedRTSLayersPlayerGameInput* this);

void SelectedRTSLayersPlayerGameInput_deselectAllPreselected(SelectedRTSLayersPlayerGameInput* this);

void SelectedRTSLayersPlayerGameInput_deselectAll(SelectedRTSLayersPlayerGameInput* this);

bool SelectedRTSLayersPlayerGameInput_isAnyRTSLayerSelected(SelectedRTSLayersPlayerGameInput* this);

BasicArrayList* SelectedRTSLayersPlayerGameInput_getPaintSelectedRTSLayersList(SelectedRTSLayersPlayerGameInput* this);

BasicArrayList* SelectedRTSLayersPlayerGameInput_getPreSelectedRTSLayersList(SelectedRTSLayersPlayerGameInput* this);
#define SelectedRTSLayersPlayerGameInput_new5 SelectedRTSLayersPlayerGameInput_new
#define SelectedRTSLayersPlayerGameInput_init5 SelectedRTSLayersPlayerGameInput_init
#ifndef SelectedRTSLayersPlayerGameInput_onPressGameKeyEvent
#define SelectedRTSLayersPlayerGameInput_onPressGameKeyEvent PlayerGameInput_onPressGameKeyEvent
#endif
#ifndef SelectedRTSLayersPlayerGameInput_onDownGameKeyEvent
#define SelectedRTSLayersPlayerGameInput_onDownGameKeyEvent PlayerGameInput_onDownGameKeyEvent
#endif
#ifndef SelectedRTSLayersPlayerGameInput_onDownKeyEvent
#define SelectedRTSLayersPlayerGameInput_onDownKeyEvent PlayerGameInput_onDownKeyEvent
#endif
#ifndef SelectedRTSLayersPlayerGameInput_onDownKey
#define SelectedRTSLayersPlayerGameInput_onDownKey PlayerGameInput_onDownKey
#endif
#ifndef SelectedRTSLayersPlayerGameInput_onUpGameKeyEvent
#define SelectedRTSLayersPlayerGameInput_onUpGameKeyEvent PlayerGameInput_onUpGameKeyEvent
#endif
#ifndef SelectedRTSLayersPlayerGameInput_onUpKeyEvent
#define SelectedRTSLayersPlayerGameInput_onUpKeyEvent PlayerGameInput_onUpKeyEvent
#endif
#ifndef SelectedRTSLayersPlayerGameInput_onEvent
#define SelectedRTSLayersPlayerGameInput_onEvent PlayerGameInput_onEvent
#endif
#ifndef SelectedRTSLayersPlayerGameInput_getPlayerInputId
#define SelectedRTSLayersPlayerGameInput_getPlayerInputId PlayerGameInput_getPlayerInputId
#endif
#ifndef SelectedRTSLayersPlayerGameInput_add
#define SelectedRTSLayersPlayerGameInput_add GameInput_add
#endif
#ifndef SelectedRTSLayersPlayerGameInput_addForRemoval
#define SelectedRTSLayersPlayerGameInput_addForRemoval GameInput_addForRemoval
#endif
#ifndef SelectedRTSLayersPlayerGameInput_isForRemoval
#define SelectedRTSLayersPlayerGameInput_isForRemoval GameInput_isForRemoval
#endif
#ifndef SelectedRTSLayersPlayerGameInput_clear
#define SelectedRTSLayersPlayerGameInput_clear GameInput_clear
#endif
#ifndef SelectedRTSLayersPlayerGameInput_removeNonAIInputGameKeyEvents
#define SelectedRTSLayersPlayerGameInput_removeNonAIInputGameKeyEvents GameInput_removeNonAIInputGameKeyEvents
#endif
#ifndef SelectedRTSLayersPlayerGameInput_update
#define SelectedRTSLayersPlayerGameInput_update GameInput_update
#endif
#ifndef SelectedRTSLayersPlayerGameInput_getRemovalGameKeyEventList
#define SelectedRTSLayersPlayerGameInput_getRemovalGameKeyEventList GameInput_getRemovalGameKeyEventList
#endif
#ifndef SelectedRTSLayersPlayerGameInput_getGameKeyEventList
#define SelectedRTSLayersPlayerGameInput_getGameKeyEventList GameInput_getGameKeyEventList
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void SelectedRTSLayersPlayerGameInput_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void SelectedRTSLayersPlayerGameInput_register(void);


#endif // ORG_ALLBINARY_GAME_INPUT_SELECTEDRTSLAYERSPLAYERGAMEINPUT_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_INPUT_SELECTEDRTSLAYERSPLAYERGAMEINPUT_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_INPUT_SELECTEDRTSLAYERSPLAYERGAMEINPUT_H_AFTER_STRUCT

#include "org/allbinary/game/input/PlayerGameInput.h"

#if __has_include("org/allbinary/game/layer/RTSPlayerLayerInterface.h")
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/GameNotificationEvent.h")
#include "org/allbinary/game/layer/hud/event/GameNotificationEvent.h"
#endif
#if __has_include("org/allbinary/logic/util/visitor/Visitor.h")
#include "org/allbinary/logic/util/visitor/Visitor.h"
#endif
#if __has_include("org/allbinary/game/input/GameInputProcessor.h")
#include "org/allbinary/game/input/GameInputProcessor.h"
#endif

#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h")
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h"
#endif

#endif // ORG_ALLBINARY_GAME_INPUT_SELECTEDRTSLAYERSPLAYERGAMEINPUT_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
