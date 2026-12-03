#ifndef ORG_ALLBINARY_GAME_INPUT_PREGAMESELECTIONGAMEINPUTPROCESSOR_H
#define ORG_ALLBINARY_GAME_INPUT_PREGAMESELECTIONGAMEINPUTPROCESSOR_H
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
// package org.allbinary.game.input

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct GameInputProcessorInterface GameInputProcessorInterface;
typedef struct PlayerGameInputCompositeInterface PlayerGameInputCompositeInterface;
typedef struct PlayerGameInput PlayerGameInput;
typedef struct GameInputProcessorComposite GameInputProcessorComposite;
typedef struct Canvas Canvas;
typedef struct BasicArrayList BasicArrayList;
typedef struct LockedFeatureNotificationUtil LockedFeatureNotificationUtil;
typedef struct LockedUtil LockedUtil;
typedef struct Processor Processor;
typedef struct AllBinaryGameCanvas AllBinaryGameCanvas;
typedef struct PreGameSelectorPaintable PreGameSelectorPaintable;
typedef struct GameKeyEventHandler GameKeyEventHandler;
typedef struct GameKeyEventUtil GameKeyEventUtil;
typedef struct GameState GameState;
typedef struct AllBinaryLayerManager AllBinaryLayerManager;
typedef struct LogUtil LogUtil;
typedef struct CommonStrings CommonStrings;
typedef struct SecondaryPlayerQueueFactory SecondaryPlayerQueueFactory;
typedef struct SelectSound SelectSound;
typedef struct ABRunnable ABRunnable;
typedef struct ThreadObjectUtil ThreadObjectUtil;
typedef struct TimeDelayHelper TimeDelayHelper;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/canvas/Processor.h"
#include "org/allbinary/game/input/GameInputProcessorInterface.h"
#include "org/allbinary/game/input/PlayerGameInputCompositeInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct PreGameSelectionRunnable PreGameSelectionRunnable;
typedef struct PreGameSelectionGameInputProcessor PreGameSelectionGameInputProcessor;
struct PreGameSelectionGameInputProcessor {
    Processor base;
    GameInputProcessorInterface GameInputProcessorInterface_interface;
    PlayerGameInputCompositeInterface PlayerGameInputCompositeInterface_interface;
    LogUtil* logUtil;
    AllBinaryGameCanvas* gameCanvas;
    PreGameSelectorPaintable* preGameSelectorPaintable;
    TimeDelayHelper* inputTimeHelper;
    GameState* nextGameState;
    PlayerGameInput* playerGameInput;
    int32_t lockedIndex;
    ABRunnable* abRunnable;
};


PreGameSelectionGameInputProcessor* PreGameSelectionGameInputProcessor_new(AllBinaryGameCanvas* gameCanvas, PreGameSelectorPaintable* preGameSelectorPaintable, GameState* nextGameState, int32_t lockedIndex);

void PreGameSelectionGameInputProcessor_init(PreGameSelectionGameInputProcessor* this, AllBinaryGameCanvas* gameCanvas, PreGameSelectorPaintable* preGameSelectorPaintable, GameState* nextGameState, int32_t lockedIndex);

void PreGameSelectionGameInputProcessor_process(PreGameSelectionGameInputProcessor* this);

void PreGameSelectionGameInputProcessor_onInput(PreGameSelectionGameInputProcessor* this, BasicArrayList* list);

PreGameSelectorPaintable* PreGameSelectionGameInputProcessor_getPreGameSelectorPaintable(PreGameSelectionGameInputProcessor* this);

void PreGameSelectionGameInputProcessor_processInput(PreGameSelectionGameInputProcessor* this, AllBinaryLayerManager* layerManager);

void PreGameSelectionGameInputProcessor_initInputProcessors(PreGameSelectionGameInputProcessor* this);

const char* PreGameSelectionGameInputProcessor_getName(PreGameSelectionGameInputProcessor* this);

PlayerGameInput* PreGameSelectionGameInputProcessor_getPlayerGameInput(PreGameSelectionGameInputProcessor* this);
#define PreGameSelectionGameInputProcessor_new4 PreGameSelectionGameInputProcessor_new
#define PreGameSelectionGameInputProcessor_init4 PreGameSelectionGameInputProcessor_init
#ifndef PreGameSelectionGameInputProcessor_getInstance
#define PreGameSelectionGameInputProcessor_getInstance Processor_getInstance
#endif
#ifndef PreGameSelectionGameInputProcessor_processt
#define PreGameSelectionGameInputProcessor_processt Processor_processt
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PreGameSelectionGameInputProcessor_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void PreGameSelectionGameInputProcessor_register(void);
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#if __has_include("org/allbinary/thread/ABRunnable.h")
#include "org/allbinary/thread/ABRunnable.h"
#endif
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct PreGameSelectionRunnable PreGameSelectionRunnable;
struct PreGameSelectionRunnable {
    ABRunnable base;
    PreGameSelectionGameInputProcessor* inputProcessor;
    void* outer_this;
};


PreGameSelectionRunnable* PreGameSelectionRunnable_new(PreGameSelectionGameInputProcessor* inputProcessor);
    
void PreGameSelectionRunnable_init(PreGameSelectionRunnable* this, PreGameSelectionGameInputProcessor* inputProcessor);
    
void PreGameSelectionRunnable_run(PreGameSelectionRunnable* this);
#define PreGameSelectionRunnable_new1 PreGameSelectionRunnable_new
#define PreGameSelectionRunnable_init1 PreGameSelectionRunnable_init
#ifndef PreGameSelectionRunnable_setThread
#define PreGameSelectionRunnable_setThread ABRunnable_setThread
#endif
#ifndef PreGameSelectionRunnable_isRunning
#define PreGameSelectionRunnable_isRunning ABRunnable_isRunning
#endif
#ifndef PreGameSelectionRunnable_setRunning
#define PreGameSelectionRunnable_setRunning ABRunnable_setRunning
#endif
#ifndef PreGameSelectionRunnable_getType
#define PreGameSelectionRunnable_getType ABRunnable_getType
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PreGameSelectionRunnable_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void PreGameSelectionRunnable_register(void);


#endif // ORG_ALLBINARY_GAME_INPUT_PREGAMESELECTIONGAMEINPUTPROCESSOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_INPUT_PREGAMESELECTIONGAMEINPUTPROCESSOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_INPUT_PREGAMESELECTIONGAMEINPUTPROCESSOR_H_AFTER_STRUCT

#if __has_include("org/allbinary/thread/ABRunnable.h")
#include "org/allbinary/thread/ABRunnable.h"
#endif
#include "org/allbinary/canvas/Processor.h"
#include "org/allbinary/game/input/GameInputProcessorInterface.h"
#include "org/allbinary/game/input/PlayerGameInputCompositeInterface.h"

#if __has_include("org/allbinary/game/displayable/canvas/AllBinaryGameCanvas.h")
#include "org/allbinary/game/displayable/canvas/AllBinaryGameCanvas.h"
#endif
#if __has_include("org/allbinary/game/displayable/canvas/PreGameSelectorPaintable.h")
#include "org/allbinary/game/displayable/canvas/PreGameSelectorPaintable.h"
#endif
#if __has_include("org/allbinary/game/state/GameState.h")
#include "org/allbinary/game/state/GameState.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif
#if __has_include("org/allbinary/thread/ABRunnable.h")
#include "org/allbinary/thread/ABRunnable.h"
#endif
#if __has_include("org/allbinary/time/TimeDelayHelper.h")
#include "org/allbinary/time/TimeDelayHelper.h"
#endif
#if __has_include("org/allbinary/game/input/PlayerGameInput.h")
#include "org/allbinary/game/input/PlayerGameInput.h"
#endif

#if __has_include("org/allbinary/game/displayable/canvas/PreGameSelectorPaintable.h")
#include "org/allbinary/game/displayable/canvas/PreGameSelectorPaintable.h"
#endif

#endif // ORG_ALLBINARY_GAME_INPUT_PREGAMESELECTIONGAMEINPUTPROCESSOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
