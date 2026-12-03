#ifndef ORG_ALLBINARY_GAME_INPUT_RTSPLAYERGAMEINPUT_H
#define ORG_ALLBINARY_GAME_INPUT_RTSPLAYERGAMEINPUT_H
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
typedef struct ScrollMapPlayerGameInput ScrollMapPlayerGameInput;
typedef struct SelectedRTSLayersPlayerGameInput SelectedRTSLayersPlayerGameInput;
typedef struct LayerPositionFinderInterface LayerPositionFinderInterface;
typedef struct SelectRTSLayerVisitorFactoryInterface SelectRTSLayerVisitorFactoryInterface;
typedef struct RTSPlayerLeftGameInputProcessor RTSPlayerLeftGameInputProcessor;
typedef struct RTSPlayerRightGameInputProcessor RTSPlayerRightGameInputProcessor;
typedef struct RTSPlayerFireGameInputProcessor RTSPlayerFireGameInputProcessor;
typedef struct GameInputProcessorUtil GameInputProcessorUtil;
typedef struct Canvas Canvas;
typedef struct Graphics Graphics;
typedef struct RTSFormInput RTSFormInput;
typedef struct RTSLayer RTSLayer;
typedef struct RTSLayerInfoPaintable RTSLayerInfoPaintable;
typedef struct RTSPlayerLayerInterface RTSPlayerLayerInterface;
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListD BasicArrayListD;
typedef struct Features Features;
typedef struct InputFeatureFactory InputFeatureFactory;
typedef struct AllBinaryGameCanvas AllBinaryGameCanvas;
typedef struct GameKeyEvent GameKeyEvent;
typedef struct NullRTSFormInputFactory NullRTSFormInputFactory;
typedef struct AllBinaryGameLayerManager AllBinaryGameLayerManager;
typedef struct AllBinaryTiledLayer AllBinaryTiledLayer;
typedef struct NullRTSLayer NullRTSLayer;
typedef struct CollidableDestroyableDamageableLayer CollidableDestroyableDamageableLayer;
typedef struct GPoint GPoint;
typedef struct BasicColorFactory BasicColorFactory;
typedef struct DisplayChangeEvent DisplayChangeEvent;
typedef struct MotionGestureEvent MotionGestureEvent;
typedef struct AllBinaryLayer AllBinaryLayer;
typedef struct AllBinaryLayerManager AllBinaryLayerManager;
typedef struct StringMaker StringMaker;
typedef struct StringUtil StringUtil;
typedef struct SecondaryPlayerQueueFactory SecondaryPlayerQueueFactory;
typedef struct SelectSound SelectSound;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct GeographicMapCompositeInterface GeographicMapCompositeInterface;
typedef struct SimpleGeographicMapCellPositionFactory SimpleGeographicMapCellPositionFactory;
typedef struct CommonLabels CommonLabels;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/input/PlayerGameInput.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RTSPlayerGameInput RTSPlayerGameInput;
struct RTSPlayerGameInput {
    PlayerGameInput base;
    GameInputProcessor** inputProcessorArray;
    GameInputProcessor** removeInputProcessorArray;
    BasicArrayList* inputList;
    bool isSingleKeyProcessing;
    AllBinaryGameCanvas* gameCanvas;
    BasicArrayList* motionGestureInputList;
    ScrollMapPlayerGameInput* scrollPlayerGameInput;
    SelectedRTSLayersPlayerGameInput* selectedRTSLayerPlayerGameInput;
    RTSLayerInfoPaintable* towerInfoPaintable;
    RTSPlayerLayerInterface* rtsPlayerLayerInterface;
    LayerPositionFinderInterface* layerPositionFinderInterface;
    RTSFormInput* selectedRtsFormInput;
};


RTSPlayerGameInput* RTSPlayerGameInput_new(AllBinaryGameCanvas* gameCanvas, BasicArrayList* inputList, int32_t playerInputId, RTSLayerInfoPaintable* towerInfoPaintable, RTSPlayerLayerInterface* rtsPlayerLayerInterface, LayerPositionFinderInterface* layerPositionFinderInterface, SelectRTSLayerVisitorFactoryInterface* selectRTSLayerVisitorFactoryInterface);

void RTSPlayerGameInput_init(RTSPlayerGameInput* this, AllBinaryGameCanvas* gameCanvas, BasicArrayList* inputList, int32_t playerInputId, RTSLayerInfoPaintable* towerInfoPaintable, RTSPlayerLayerInterface* rtsPlayerLayerInterface, LayerPositionFinderInterface* layerPositionFinderInterface, SelectRTSLayerVisitorFactoryInterface* selectRTSLayerVisitorFactoryInterface);

void RTSPlayerGameInput_setAllBinaryGameLayerManager(RTSPlayerGameInput* this, AllBinaryGameLayerManager* allBinaryGameLayerManager);

void RTSPlayerGameInput_onDisplayChangeEvent(RTSPlayerGameInput* this, DisplayChangeEvent* displayChangeEvent);

void RTSPlayerGameInput_left(RTSPlayerGameInput* this);

void RTSPlayerGameInput_right(RTSPlayerGameInput* this);

void RTSPlayerGameInput_initInputProcessors(RTSPlayerGameInput* this);

void RTSPlayerGameInput_processInput(RTSPlayerGameInput* this, AllBinaryLayerManager* layerManager);

void RTSPlayerGameInput_processMotionInput(RTSPlayerGameInput* this, AllBinaryLayerManager* layerManager);

void RTSPlayerGameInput_select(RTSPlayerGameInput* this, MotionGestureEvent* motionGestureEvent);

void RTSPlayerGameInput_setSelectedRTSLayer(RTSPlayerGameInput* this, CollidableDestroyableDamageableLayer* rtsLayer, GeographicMapCellPosition* geographicMapCellPosition);

void RTSPlayerGameInput_paint(RTSPlayerGameInput* this, Graphics* graphics);

void RTSPlayerGameInput_updatePaintable(RTSPlayerGameInput* this);

SelectedRTSLayersPlayerGameInput* RTSPlayerGameInput_getSelectedBuildingPlayerGameInput(RTSPlayerGameInput* this);

RTSFormInput* RTSPlayerGameInput_getSelectedRtsFormInput(RTSPlayerGameInput* this);

void RTSPlayerGameInput_setSelectedRtsFormInput(RTSPlayerGameInput* this, RTSFormInput* selectedRtsFormInput);

RTSPlayerLayerInterface* RTSPlayerGameInput_getRtsPlayerLayerInterface(RTSPlayerGameInput* this);

RTSLayerInfoPaintable* RTSPlayerGameInput_getRTSLayerInfoPaintable(RTSPlayerGameInput* this);

BasicArrayList* RTSPlayerGameInput_getMotionGestureInputList(RTSPlayerGameInput* this);

AllBinaryGameCanvas* RTSPlayerGameInput_getGameCanvas(RTSPlayerGameInput* this);

bool RTSPlayerGameInput_isIsSingleKeyProcessing(RTSPlayerGameInput* this);

ScrollMapPlayerGameInput* RTSPlayerGameInput_getScrollPlayerGameInput(RTSPlayerGameInput* this);
#define RTSPlayerGameInput_new7 RTSPlayerGameInput_new
#define RTSPlayerGameInput_init7 RTSPlayerGameInput_init
#ifndef RTSPlayerGameInput_onPressGameKeyEvent
#define RTSPlayerGameInput_onPressGameKeyEvent PlayerGameInput_onPressGameKeyEvent
#endif
#ifndef RTSPlayerGameInput_onDownGameKeyEvent
#define RTSPlayerGameInput_onDownGameKeyEvent PlayerGameInput_onDownGameKeyEvent
#endif
#ifndef RTSPlayerGameInput_onDownKeyEvent
#define RTSPlayerGameInput_onDownKeyEvent PlayerGameInput_onDownKeyEvent
#endif
#ifndef RTSPlayerGameInput_onDownKey
#define RTSPlayerGameInput_onDownKey PlayerGameInput_onDownKey
#endif
#ifndef RTSPlayerGameInput_onUpGameKeyEvent
#define RTSPlayerGameInput_onUpGameKeyEvent PlayerGameInput_onUpGameKeyEvent
#endif
#ifndef RTSPlayerGameInput_onUpKeyEvent
#define RTSPlayerGameInput_onUpKeyEvent PlayerGameInput_onUpKeyEvent
#endif
#ifndef RTSPlayerGameInput_onEvent
#define RTSPlayerGameInput_onEvent PlayerGameInput_onEvent
#endif
#ifndef RTSPlayerGameInput_getPlayerInputId
#define RTSPlayerGameInput_getPlayerInputId PlayerGameInput_getPlayerInputId
#endif
#ifndef RTSPlayerGameInput_add
#define RTSPlayerGameInput_add GameInput_add
#endif
#ifndef RTSPlayerGameInput_addForRemoval
#define RTSPlayerGameInput_addForRemoval GameInput_addForRemoval
#endif
#ifndef RTSPlayerGameInput_isForRemoval
#define RTSPlayerGameInput_isForRemoval GameInput_isForRemoval
#endif
#ifndef RTSPlayerGameInput_clear
#define RTSPlayerGameInput_clear GameInput_clear
#endif
#ifndef RTSPlayerGameInput_removeNonAIInputGameKeyEvents
#define RTSPlayerGameInput_removeNonAIInputGameKeyEvents GameInput_removeNonAIInputGameKeyEvents
#endif
#ifndef RTSPlayerGameInput_update
#define RTSPlayerGameInput_update GameInput_update
#endif
#ifndef RTSPlayerGameInput_getRemovalGameKeyEventList
#define RTSPlayerGameInput_getRemovalGameKeyEventList GameInput_getRemovalGameKeyEventList
#endif
#ifndef RTSPlayerGameInput_getGameKeyEventList
#define RTSPlayerGameInput_getGameKeyEventList GameInput_getGameKeyEventList
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RTSPlayerGameInput_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RTSPlayerGameInput_register(void);


#endif // ORG_ALLBINARY_GAME_INPUT_RTSPLAYERGAMEINPUT_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_INPUT_RTSPLAYERGAMEINPUT_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_INPUT_RTSPLAYERGAMEINPUT_H_AFTER_STRUCT

#include "org/allbinary/game/input/PlayerGameInput.h"

#if __has_include("org/allbinary/game/input/form/RTSFormInput.h")
#include "org/allbinary/game/input/form/RTSFormInput.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSLayerInfoPaintable.h")
#include "org/allbinary/game/layer/RTSLayerInfoPaintable.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSPlayerLayerInterface.h")
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/game/displayable/canvas/AllBinaryGameCanvas.h")
#include "org/allbinary/game/displayable/canvas/AllBinaryGameCanvas.h"
#endif
#if __has_include("org/allbinary/game/input/GameInputProcessor.h")
#include "org/allbinary/game/input/GameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/ScrollMapPlayerGameInput.h")
#include "org/allbinary/game/input/ScrollMapPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/input/LayerPositionFinderInterface.h")
#include "org/allbinary/game/input/LayerPositionFinderInterface.h"
#endif

#if __has_include("org/allbinary/game/input/form/RTSFormInput.h")
#include "org/allbinary/game/input/form/RTSFormInput.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSLayerInfoPaintable.h")
#include "org/allbinary/game/layer/RTSLayerInfoPaintable.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSPlayerLayerInterface.h")
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/game/displayable/canvas/AllBinaryGameCanvas.h")
#include "org/allbinary/game/displayable/canvas/AllBinaryGameCanvas.h"
#endif

#endif // ORG_ALLBINARY_GAME_INPUT_RTSPLAYERGAMEINPUT_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
