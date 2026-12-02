#ifndef ORG_ALLBINARY_GAME_INPUT_MAPSELECTIONGAMEINPUTPROCESSOR_H
#define ORG_ALLBINARY_GAME_INPUT_MAPSELECTIONGAMEINPUTPROCESSOR_H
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
typedef struct AllBinaryLayerManager AllBinaryLayerManager;
typedef struct LogUtil LogUtil;
typedef struct CommonStrings CommonStrings;
typedef struct SecondaryPlayerQueueFactory SecondaryPlayerQueueFactory;
typedef struct SelectSound SelectSound;
typedef struct MultiLevelRaceTrackGeographicMapInterfaceFactoryInterface MultiLevelRaceTrackGeographicMapInterfaceFactoryInterface;
typedef struct ABRunnable ABRunnable;
typedef struct ThreadObjectUtil ThreadObjectUtil;
typedef struct TimeDelayHelper TimeDelayHelper;
#include "org/allbinary/canvas/Processor.h"
#if __has_include("org/allbinary/game/displayable/canvas/AllBinaryGameCanvas.h")
#include "org/allbinary/game/displayable/canvas/AllBinaryGameCanvas.h"
#endif
#if __has_include("org/allbinary/game/displayable/canvas/PreGameSelectorPaintable.h")
#include "org/allbinary/game/displayable/canvas/PreGameSelectorPaintable.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/MultiLevelRaceTrackGeographicMapInterfaceFactoryInterface.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/MultiLevelRaceTrackGeographicMapInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/thread/ABRunnable.h")
#include "org/allbinary/thread/ABRunnable.h"
#endif
#if __has_include("org/allbinary/time/TimeDelayHelper.h")
#include "org/allbinary/time/TimeDelayHelper.h"
#endif
#include "org/allbinary/game/input/GameInputProcessorInterface.h"
#include "org/allbinary/game/input/PlayerGameInputCompositeInterface.h"
#if __has_include("org/allbinary/game/input/PlayerGameInput.h")
#include "org/allbinary/game/input/PlayerGameInput.h"
#endif

typedef struct MapSelectionRunnable MapSelectionRunnable;
typedef struct MapSelectionGameInputProcessor MapSelectionGameInputProcessor;
struct MapSelectionGameInputProcessor {
    Processor base;
    GameInputProcessorInterface GameInputProcessorInterface_interface;
    PlayerGameInputCompositeInterface PlayerGameInputCompositeInterface_interface;
    LogUtil* logUtil;
    AllBinaryGameCanvas* gameCanvas;
    MultiLevelRaceTrackGeographicMapInterfaceFactoryInterface* raceTrackGeographicMapInterfaceFactoryInterface;
    PreGameSelectorPaintable* preGameSelectorPaintable;
    TimeDelayHelper* inputTimeHelper;
    PlayerGameInput* playerGameInput;
    int32_t lockedIndex;
    ABRunnable* abRunnable;
};


MapSelectionGameInputProcessor* MapSelectionGameInputProcessor_new(AllBinaryGameCanvas* gameCanvas, MultiLevelRaceTrackGeographicMapInterfaceFactoryInterface* raceTrackGeographicMapInterfaceFactoryInterface, PreGameSelectorPaintable* mapSelectorPaintable, int32_t lockedIndex);

void MapSelectionGameInputProcessor_init(MapSelectionGameInputProcessor* this, AllBinaryGameCanvas* gameCanvas, MultiLevelRaceTrackGeographicMapInterfaceFactoryInterface* raceTrackGeographicMapInterfaceFactoryInterface, PreGameSelectorPaintable* mapSelectorPaintable, int32_t lockedIndex);

void MapSelectionGameInputProcessor_process(MapSelectionGameInputProcessor* this);

void MapSelectionGameInputProcessor_onInput(MapSelectionGameInputProcessor* this, BasicArrayList* list);

void MapSelectionGameInputProcessor_processInput(MapSelectionGameInputProcessor* this, AllBinaryLayerManager* layerManager);

void MapSelectionGameInputProcessor_initInputProcessors(MapSelectionGameInputProcessor* this);

const char* MapSelectionGameInputProcessor_getName(MapSelectionGameInputProcessor* this);

PlayerGameInput* MapSelectionGameInputProcessor_getPlayerGameInput(MapSelectionGameInputProcessor* this);
#define MapSelectionGameInputProcessor_new4 MapSelectionGameInputProcessor_new
#define MapSelectionGameInputProcessor_init4 MapSelectionGameInputProcessor_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void MapSelectionGameInputProcessor_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void MapSelectionGameInputProcessor_register(void);


#endif // ORG_ALLBINARY_GAME_INPUT_MAPSELECTIONGAMEINPUTPROCESSOR_H
