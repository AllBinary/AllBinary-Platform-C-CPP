#ifndef ORG_ALLBINARY_GAME_INPUT_HUMANRTSPLAYERGAMEINPUT_H
#define ORG_ALLBINARY_GAME_INPUT_HUMANRTSPLAYERGAMEINPUT_H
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
typedef struct RTSPlayerGameInput RTSPlayerGameInput;
typedef struct LayerPositionFinderInterface LayerPositionFinderInterface;
typedef struct SelectRTSLayerVisitorFactoryInterface SelectRTSLayerVisitorFactoryInterface;
typedef struct Graphics Graphics;
typedef struct RTSFormInput RTSFormInput;
typedef struct MultiSelectPaintable MultiSelectPaintable;
typedef struct RTSGameStrings RTSGameStrings;
typedef struct RTSLayer RTSLayer;
typedef struct RTSLayerInfoPaintable RTSLayerInfoPaintable;
typedef struct RTSPlayerLayerInterface RTSPlayerLayerInterface;
typedef struct GameStateFactory GameStateFactory;
typedef struct EndLevelNoBuildingSelectedTouchButtonsBuilder EndLevelNoBuildingSelectedTouchButtonsBuilder;
typedef struct EndLevelTouchButtonsBuilder EndLevelTouchButtonsBuilder;
typedef struct NoBuildingSelectedTouchButtonsBuilder NoBuildingSelectedTouchButtonsBuilder;
typedef struct RTSTouchButtonsBuilder RTSTouchButtonsBuilder;
typedef struct SelectBuildingSound SelectBuildingSound;
typedef struct BasicArrayList BasicArrayList;
typedef struct CommonSeps CommonSeps;
typedef struct StringMaker StringMaker;
typedef struct LogUtil LogUtil;
typedef struct BooleanFactory BooleanFactory;
typedef struct AllBinaryGameCanvas AllBinaryGameCanvas;
typedef struct AllBinaryGameLayerManager AllBinaryGameLayerManager;
typedef struct GameNotificationEvent GameNotificationEvent;
typedef struct GameNotificationEventHandler GameNotificationEventHandler;
typedef struct CollidableDestroyableDamageableLayer CollidableDestroyableDamageableLayer;
typedef struct GPoint GPoint;
typedef struct PointFactory PointFactory;
typedef struct BasicColorFactory BasicColorFactory;
typedef struct ScrollSelectionForm ScrollSelectionForm;
typedef struct ABCustomItem ABCustomItem;
typedef struct NullInitUpdatePaintable NullInitUpdatePaintable;
typedef struct TouchButtonsBuilderFactory TouchButtonsBuilderFactory;
typedef struct MotionGestureInput MotionGestureInput;
typedef struct TouchMotionGestureFactory TouchMotionGestureFactory;
typedef struct BaseMotionGestureEventListener BaseMotionGestureEventListener;
typedef struct BasicMotionGesturesHandler BasicMotionGesturesHandler;
typedef struct MotionGestureEvent MotionGestureEvent;
typedef struct AllBinaryLayerManager AllBinaryLayerManager;
typedef struct SmallIntegerSingletonFactory SmallIntegerSingletonFactory;
typedef struct CommonLabels CommonLabels;
typedef struct StringUtil StringUtil;
typedef struct RectangleCollisionUtil RectangleCollisionUtil;
typedef struct ErrorSound ErrorSound;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct GeographicMapCompositeInterface GeographicMapCompositeInterface;
typedef struct ViewPositionBase ViewPositionBase;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/input/motion/gesture/observer/BaseMotionGestureEventListener.h"
#include "org/allbinary/game/input/RTSPlayerGameInput.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct HumanRTSPlayerGameInput HumanRTSPlayerGameInput;
struct HumanRTSPlayerGameInput {
    RTSPlayerGameInput base;
    BaseMotionGestureEventListener BaseMotionGestureEventListener_interface;
    bool isDragging;
    GameStateFactory* gameStateFactory;
    RectangleCollisionUtil* rectangleCollisionUtil;
    TouchMotionGestureFactory* touchMotionGestureFactory;
    MotionGestureInput* PRESSED;
    MotionGestureInput* RELEASED;
    TouchButtonsBuilderFactory* touchButtonsBuilderFactory;
    GameNotificationEvent* notYoursGameNotificationEvent;
    CollidableDestroyableDamageableLayer* selectedRtsLayer;
    GPoint* startPoint;
    GPoint* endPoint;
    const char* POSSIBLE;
    const char* AT;
    const char* METHOD;
    const char* ADDING;
    const char* SPACE;
    MultiSelectPaintable* multiSelectPaintable;
};


HumanRTSPlayerGameInput* HumanRTSPlayerGameInput_new(AllBinaryGameCanvas* gameCanvas, BasicArrayList* inputList, int32_t playerInputId, RTSLayerInfoPaintable* towerInfoPaintable, RTSPlayerLayerInterface* rtsPlayerLayerInterface, LayerPositionFinderInterface* layerPositionFinderInterface, SelectRTSLayerVisitorFactoryInterface* selectRTSLayerVisitorFactoryInterface, TouchButtonsBuilderFactory* touchButtonsBuilderFactory);

void HumanRTSPlayerGameInput_init(HumanRTSPlayerGameInput* this, AllBinaryGameCanvas* gameCanvas, BasicArrayList* inputList, int32_t playerInputId, RTSLayerInfoPaintable* towerInfoPaintable, RTSPlayerLayerInterface* rtsPlayerLayerInterface, LayerPositionFinderInterface* layerPositionFinderInterface, SelectRTSLayerVisitorFactoryInterface* selectRTSLayerVisitorFactoryInterface, TouchButtonsBuilderFactory* touchButtonsBuilderFactory);

void HumanRTSPlayerGameInput_setAllBinaryGameLayerManager(HumanRTSPlayerGameInput* this, AllBinaryGameLayerManager* allBinaryGameLayerManager);




void HumanRTSPlayerGameInput_processMotionInput(HumanRTSPlayerGameInput* this, AllBinaryLayerManager* layerManager);

void HumanRTSPlayerGameInput_setSelectedRtsFormInput(HumanRTSPlayerGameInput* this, RTSFormInput* selectedRtsFormInput);



void HumanRTSPlayerGameInput_setSelectedRTSLayer(HumanRTSPlayerGameInput* this, CollidableDestroyableDamageableLayer* rtSLayer, GeographicMapCellPosition* geographicMapCellPosition);

void HumanRTSPlayerGameInput_updatePaintable(HumanRTSPlayerGameInput* this);

void HumanRTSPlayerGameInput_paint(HumanRTSPlayerGameInput* this, Graphics* graphics);

void HumanRTSPlayerGameInput_onMotionGestureEvent(HumanRTSPlayerGameInput* this, MotionGestureEvent* motionGestureEvent);

void HumanRTSPlayerGameInput_onScrolledMotionGestureEvent(HumanRTSPlayerGameInput* this, MotionGestureEvent* motionGestureEvent);


#define HumanRTSPlayerGameInput_new8 HumanRTSPlayerGameInput_new
#define HumanRTSPlayerGameInput_init8 HumanRTSPlayerGameInput_init
#ifndef HumanRTSPlayerGameInput_onDisplayChangeEvent
#define HumanRTSPlayerGameInput_onDisplayChangeEvent RTSPlayerGameInput_onDisplayChangeEvent
#endif
#ifndef HumanRTSPlayerGameInput_left
#define HumanRTSPlayerGameInput_left RTSPlayerGameInput_left
#endif
#ifndef HumanRTSPlayerGameInput_right
#define HumanRTSPlayerGameInput_right RTSPlayerGameInput_right
#endif
#ifndef HumanRTSPlayerGameInput_initInputProcessors
#define HumanRTSPlayerGameInput_initInputProcessors RTSPlayerGameInput_initInputProcessors
#endif
#ifndef HumanRTSPlayerGameInput_processInput
#define HumanRTSPlayerGameInput_processInput RTSPlayerGameInput_processInput
#endif
#ifndef HumanRTSPlayerGameInput_select
#define HumanRTSPlayerGameInput_select RTSPlayerGameInput_select
#endif
#ifndef HumanRTSPlayerGameInput_getSelectedBuildingPlayerGameInput
#define HumanRTSPlayerGameInput_getSelectedBuildingPlayerGameInput RTSPlayerGameInput_getSelectedBuildingPlayerGameInput
#endif
#ifndef HumanRTSPlayerGameInput_getSelectedRtsFormInput
#define HumanRTSPlayerGameInput_getSelectedRtsFormInput RTSPlayerGameInput_getSelectedRtsFormInput
#endif
#ifndef HumanRTSPlayerGameInput_getRtsPlayerLayerInterface
#define HumanRTSPlayerGameInput_getRtsPlayerLayerInterface RTSPlayerGameInput_getRtsPlayerLayerInterface
#endif
#ifndef HumanRTSPlayerGameInput_getRTSLayerInfoPaintable
#define HumanRTSPlayerGameInput_getRTSLayerInfoPaintable RTSPlayerGameInput_getRTSLayerInfoPaintable
#endif
#ifndef HumanRTSPlayerGameInput_getMotionGestureInputList
#define HumanRTSPlayerGameInput_getMotionGestureInputList RTSPlayerGameInput_getMotionGestureInputList
#endif
#ifndef HumanRTSPlayerGameInput_getGameCanvas
#define HumanRTSPlayerGameInput_getGameCanvas RTSPlayerGameInput_getGameCanvas
#endif
#ifndef HumanRTSPlayerGameInput_isIsSingleKeyProcessing
#define HumanRTSPlayerGameInput_isIsSingleKeyProcessing RTSPlayerGameInput_isIsSingleKeyProcessing
#endif
#ifndef HumanRTSPlayerGameInput_getScrollPlayerGameInput
#define HumanRTSPlayerGameInput_getScrollPlayerGameInput RTSPlayerGameInput_getScrollPlayerGameInput
#endif
#ifndef HumanRTSPlayerGameInput_onPressGameKeyEvent
#define HumanRTSPlayerGameInput_onPressGameKeyEvent PlayerGameInput_onPressGameKeyEvent
#endif
#ifndef HumanRTSPlayerGameInput_onDownGameKeyEvent
#define HumanRTSPlayerGameInput_onDownGameKeyEvent PlayerGameInput_onDownGameKeyEvent
#endif
#ifndef HumanRTSPlayerGameInput_onDownKeyEvent
#define HumanRTSPlayerGameInput_onDownKeyEvent PlayerGameInput_onDownKeyEvent
#endif
#ifndef HumanRTSPlayerGameInput_onDownKey
#define HumanRTSPlayerGameInput_onDownKey PlayerGameInput_onDownKey
#endif
#ifndef HumanRTSPlayerGameInput_onUpGameKeyEvent
#define HumanRTSPlayerGameInput_onUpGameKeyEvent PlayerGameInput_onUpGameKeyEvent
#endif
#ifndef HumanRTSPlayerGameInput_onUpKeyEvent
#define HumanRTSPlayerGameInput_onUpKeyEvent PlayerGameInput_onUpKeyEvent
#endif
#ifndef HumanRTSPlayerGameInput_onEvent
#define HumanRTSPlayerGameInput_onEvent PlayerGameInput_onEvent
#endif
#ifndef HumanRTSPlayerGameInput_getPlayerInputId
#define HumanRTSPlayerGameInput_getPlayerInputId PlayerGameInput_getPlayerInputId
#endif
#ifndef HumanRTSPlayerGameInput_add
#define HumanRTSPlayerGameInput_add GameInput_add
#endif
#ifndef HumanRTSPlayerGameInput_addForRemoval
#define HumanRTSPlayerGameInput_addForRemoval GameInput_addForRemoval
#endif
#ifndef HumanRTSPlayerGameInput_isForRemoval
#define HumanRTSPlayerGameInput_isForRemoval GameInput_isForRemoval
#endif
#ifndef HumanRTSPlayerGameInput_clear
#define HumanRTSPlayerGameInput_clear GameInput_clear
#endif
#ifndef HumanRTSPlayerGameInput_removeNonAIInputGameKeyEvents
#define HumanRTSPlayerGameInput_removeNonAIInputGameKeyEvents GameInput_removeNonAIInputGameKeyEvents
#endif
#ifndef HumanRTSPlayerGameInput_update
#define HumanRTSPlayerGameInput_update GameInput_update
#endif
#ifndef HumanRTSPlayerGameInput_getRemovalGameKeyEventList
#define HumanRTSPlayerGameInput_getRemovalGameKeyEventList GameInput_getRemovalGameKeyEventList
#endif
#ifndef HumanRTSPlayerGameInput_getGameKeyEventList
#define HumanRTSPlayerGameInput_getGameKeyEventList GameInput_getGameKeyEventList
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void HumanRTSPlayerGameInput_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void HumanRTSPlayerGameInput_register(void);


#endif // ORG_ALLBINARY_GAME_INPUT_HUMANRTSPLAYERGAMEINPUT_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_INPUT_HUMANRTSPLAYERGAMEINPUT_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_INPUT_HUMANRTSPLAYERGAMEINPUT_H_AFTER_STRUCT

#include "org/allbinary/input/motion/gesture/observer/BaseMotionGestureEventListener.h"
#include "org/allbinary/game/input/RTSPlayerGameInput.h"

#if __has_include("org/allbinary/game/layer/MultiSelectPaintable.h")
#include "org/allbinary/game/layer/MultiSelectPaintable.h"
#endif
#if __has_include("org/allbinary/game/state/GameStateFactory.h")
#include "org/allbinary/game/state/GameStateFactory.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/GameNotificationEvent.h")
#include "org/allbinary/game/layer/hud/event/GameNotificationEvent.h"
#endif
#if __has_include("org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h")
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h"
#endif
#if __has_include("org/allbinary/graphics/GPoint.h")
#include "org/allbinary/graphics/GPoint.h"
#endif
#if __has_include("org/allbinary/input/motion/button/TouchButtonsBuilderFactory.h")
#include "org/allbinary/input/motion/button/TouchButtonsBuilderFactory.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/MotionGestureInput.h")
#include "org/allbinary/input/motion/gesture/MotionGestureInput.h"
#endif
#if __has_include("org/allbinary/input/motion/gesture/TouchMotionGestureFactory.h")
#include "org/allbinary/input/motion/gesture/TouchMotionGestureFactory.h"
#endif
#if __has_include("org/allbinary/math/RectangleCollisionUtil.h")
#include "org/allbinary/math/RectangleCollisionUtil.h"
#endif


#endif // ORG_ALLBINARY_GAME_INPUT_HUMANRTSPLAYERGAMEINPUT_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
