#ifndef ORG_ALLBINARY_GAME_INPUT_SCROLLMAPPLAYERGAMEINPUT_H
#define ORG_ALLBINARY_GAME_INPUT_SCROLLMAPPLAYERGAMEINPUT_H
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
typedef struct PlayerGameInput PlayerGameInput;
typedef struct GameInputProcessor GameInputProcessor;
typedef struct InputFactory InputFactory;
typedef struct ScrollMapUpGameInputProcessor ScrollMapUpGameInputProcessor;
typedef struct ScrollMapDownGameInputProcessor ScrollMapDownGameInputProcessor;
typedef struct ScrollMapRightGameInputProcessor ScrollMapRightGameInputProcessor;
typedef struct ScrollMapLeftGameInputProcessor ScrollMapLeftGameInputProcessor;
typedef struct GameInputProcessorUtil GameInputProcessorUtil;
typedef struct Canvas Canvas;
typedef struct Graphics Graphics;
typedef struct BasicArrayList BasicArrayList;
typedef struct Features Features;
typedef struct InputFeatureFactory InputFeatureFactory;
typedef struct GameKeyEvent GameKeyEvent;
typedef struct AllBinaryGameLayerManager AllBinaryGameLayerManager;
typedef struct AllBinaryTiledLayer AllBinaryTiledLayer;
typedef struct DisplayInfoSingleton DisplayInfoSingleton;
typedef struct AllBinaryLayerManager AllBinaryLayerManager;
typedef struct ScrollMapEvent ScrollMapEvent;
typedef struct ScrollMapEventHandler ScrollMapEventHandler;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct BasicArrayListD BasicArrayListD;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/input/PlayerGameInput.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct ScrollMapPlayerGameInput ScrollMapPlayerGameInput;
struct ScrollMapPlayerGameInput {
    PlayerGameInput base;
    GameInputProcessor** inputProcessorArray;
    int32_t border;
    BasicArrayList* inputList;
    bool isSingleKeyProcessing;
    BasicGeographicMap* geographicMapInterface;
    int32_t maxBottom;
    int32_t maxRight;
    ScrollMapEvent* scrollMapEvent;
};


ScrollMapPlayerGameInput* ScrollMapPlayerGameInput_new(BasicGeographicMap* geographicMapInterface, BasicArrayList* list, int32_t playerInputId);

void ScrollMapPlayerGameInput_init(ScrollMapPlayerGameInput* this, BasicGeographicMap* geographicMapInterface, BasicArrayList* list, int32_t playerInputId);


void ScrollMapPlayerGameInput_initMethod(ScrollMapPlayerGameInput* this);

void ScrollMapPlayerGameInput_scrollMiddleX(ScrollMapPlayerGameInput* this);

void ScrollMapPlayerGameInput_scrollY(ScrollMapPlayerGameInput* this, int32_t anchor);

void ScrollMapPlayerGameInput_up(ScrollMapPlayerGameInput* this);

void ScrollMapPlayerGameInput_down(ScrollMapPlayerGameInput* this);

void ScrollMapPlayerGameInput_right(ScrollMapPlayerGameInput* this);

void ScrollMapPlayerGameInput_left(ScrollMapPlayerGameInput* this);

void ScrollMapPlayerGameInput_initInputProcessors(ScrollMapPlayerGameInput* this);

void ScrollMapPlayerGameInput_processInputKey(ScrollMapPlayerGameInput* this, int32_t key);

void ScrollMapPlayerGameInput_processInput(ScrollMapPlayerGameInput* this, AllBinaryLayerManager* layerManager);



bool ScrollMapPlayerGameInput_keepOnMapMaxY(ScrollMapPlayerGameInput* this, int32_t newY);

bool ScrollMapPlayerGameInput_keepOnMapMinY(ScrollMapPlayerGameInput* this, int32_t newY);

bool ScrollMapPlayerGameInput_keepOnMapMaxX(ScrollMapPlayerGameInput* this, int32_t newX);

bool ScrollMapPlayerGameInput_keepOnMapMinX(ScrollMapPlayerGameInput* this, int32_t newX);
#define ScrollMapPlayerGameInput_new3 ScrollMapPlayerGameInput_new
#define ScrollMapPlayerGameInput_init3 ScrollMapPlayerGameInput_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void ScrollMapPlayerGameInput_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void ScrollMapPlayerGameInput_register(void);


#endif // ORG_ALLBINARY_GAME_INPUT_SCROLLMAPPLAYERGAMEINPUT_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_INPUT_SCROLLMAPPLAYERGAMEINPUT_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_INPUT_SCROLLMAPPLAYERGAMEINPUT_H_AFTER_STRUCT

#include "org/allbinary/game/input/PlayerGameInput.h"

#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/layer/event/ScrollMapEvent.h")
#include "org/allbinary/layer/event/ScrollMapEvent.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMap.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#endif
#if __has_include("org/allbinary/game/input/GameInputProcessor.h")
#include "org/allbinary/game/input/GameInputProcessor.h"
#endif


#endif // ORG_ALLBINARY_GAME_INPUT_SCROLLMAPPLAYERGAMEINPUT_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
