#ifndef ORG_ALLBINARY_GAME_INPUT_FORM_BUILDINGRTSFORMINPUT_H
#define ORG_ALLBINARY_GAME_INPUT_FORM_BUILDINGRTSFORMINPUT_H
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
// package org.allbinary.game.input.form

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct RTSFormInput RTSFormInput;
typedef struct RTSPlayerGameInput RTSPlayerGameInput;
typedef struct DemoLockedWithCostLayerInterfaceFactoryInterface DemoLockedWithCostLayerInterfaceFactoryInterface;
typedef struct GeographicMapCellPositionAreaBase GeographicMapCellPositionAreaBase;
typedef struct RTSGameStrings RTSGameStrings;
typedef struct RTSLayer RTSLayer;
typedef struct RTSPlayerLayerInterface RTSPlayerLayerInterface;
typedef struct Capital Capital;
typedef struct LayerInterfaceFactoryImageItem LayerInterfaceFactoryImageItem;
typedef struct ABCustomItem ABCustomItem;
typedef struct BuildingSound BuildingSound;
typedef struct BasicArrayList BasicArrayList;
typedef struct CommonStrings CommonStrings;
typedef struct StringMaker StringMaker;
typedef struct BooleanFactory BooleanFactory;
typedef struct LockedFeatureNotificationUtil LockedFeatureNotificationUtil;
typedef struct LockedUtil LockedUtil;
typedef struct Group Group;
typedef struct AllBinaryGameLayerManager AllBinaryGameLayerManager;
typedef struct GameNotificationEvent GameNotificationEvent;
typedef struct GameNotificationEventHandler GameNotificationEventHandler;
typedef struct CollidableDestroyableDamageableLayer CollidableDestroyableDamageableLayer;
typedef struct GPoint GPoint;
typedef struct BasicColorFactory BasicColorFactory;
typedef struct AllBinaryLayerManager AllBinaryLayerManager;
typedef struct SmallIntegerSingletonFactory SmallIntegerSingletonFactory;
typedef struct StringUtil StringUtil;
typedef struct ErrorSound ErrorSound;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct GeographicMapCellType GeographicMapCellType;
typedef struct GeographicMapCompositeInterface GeographicMapCompositeInterface;
typedef struct SimpleGeographicMapCellPositionFactory SimpleGeographicMapCellPositionFactory;
typedef struct DropCellPositionHistory DropCellPositionHistory;
typedef struct RaceTrackGeographicMapCellTypeFactory RaceTrackGeographicMapCellTypeFactory;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/input/form/RTSFormInput.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct BuildingRTSFormInput BuildingRTSFormInput;
struct BuildingRTSFormInput {
    RTSFormInput base;
    bool isUnitProducer;
    GameNotificationEvent* buildOnPathGameNotificationEvent;
    GameNotificationEvent* spotTakenGameNotificationEvent;
    GameNotificationEvent* selectBuildSpotGameNotificationEvent;
    GameNotificationEvent* roadCollisionGameNotificationEvent;
    GameNotificationEvent* noMoneyGameNotificationEvent;
    GameNotificationEvent* buildingCollisionGameNotificationEvent;
    GameNotificationEvent* structureToCloseCollisionGameNotificationEvent;
    GameNotificationEvent* buildingGameNotificationEvent;
    GameNotificationEvent* mapEdgeGameNotificationEvent;
    DropCellPositionHistory* dropCellPositionHistory;
};


BuildingRTSFormInput* BuildingRTSFormInput_new(Group** groupInterface, bool isUnitProducer);

void BuildingRTSFormInput_init(BuildingRTSFormInput* this, Group** groupInterface, bool isUnitProducer);

void BuildingRTSFormInput_setAllBinaryGameLayerManager(BuildingRTSFormInput* this, AllBinaryGameLayerManager* allBinaryGameLayerManager);

void BuildingRTSFormInput_processGameSpecific(BuildingRTSFormInput* this, CollidableDestroyableDamageableLayer* associatedRtsLayer, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, ABCustomItem* item, int32_t itemIndex);

bool BuildingRTSFormInput_isPositionBlocked(BuildingRTSFormInput* this);


void BuildingRTSFormInput_buildFromMotionInput(BuildingRTSFormInput* this, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, ABCustomItem* item, int32_t itemIndex);

bool BuildingRTSFormInput_attemptBuild(BuildingRTSFormInput* this, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, RTSLayer* layerInterface, int32_t itemIndex);

bool BuildingRTSFormInput_isBuildAttemptValid(BuildingRTSFormInput* this, RTSPlayerLayerInterface* rtsPlayerLayerInterface, RTSLayer* layerInterface);

void BuildingRTSFormInput_add(BuildingRTSFormInput* this, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, RTSLayer* layerInterface);

#define BuildingRTSFormInput_new2 BuildingRTSFormInput_new
#define BuildingRTSFormInput_init2 BuildingRTSFormInput_init
#ifndef BuildingRTSFormInput_processAtPoint
#define BuildingRTSFormInput_processAtPoint RTSFormInput_processAtPoint
#endif
#ifndef BuildingRTSFormInput_process
#define BuildingRTSFormInput_process RTSFormInput_process
#endif
#ifndef BuildingRTSFormInput_processSticky
#define BuildingRTSFormInput_processSticky RTSFormInput_processSticky
#endif
#ifndef BuildingRTSFormInput_processStickyGameSpecific
#define BuildingRTSFormInput_processStickyGameSpecific RTSFormInput_processStickyGameSpecific
#endif
#ifndef BuildingRTSFormInput_getItemAt
#define BuildingRTSFormInput_getItemAt RTSFormInput_getItemAt
#endif
#ifndef BuildingRTSFormInput_getIndexAt
#define BuildingRTSFormInput_getIndexAt RTSFormInput_getIndexAt
#endif
#ifndef BuildingRTSFormInput_getInstance
#define BuildingRTSFormInput_getInstance RTSFormInput_getInstance
#endif
#ifndef BuildingRTSFormInput_getSelectedGeographicCellPosition
#define BuildingRTSFormInput_getSelectedGeographicCellPosition RTSFormInput_getSelectedGeographicCellPosition
#endif
#ifndef BuildingRTSFormInput_setSelectedGeographicCellPosition
#define BuildingRTSFormInput_setSelectedGeographicCellPosition RTSFormInput_setSelectedGeographicCellPosition
#endif
#ifndef BuildingRTSFormInput_isStickyItemSelected
#define BuildingRTSFormInput_isStickyItemSelected RTSFormInput_isStickyItemSelected
#endif
#ifndef BuildingRTSFormInput_setStickyItemSelected
#define BuildingRTSFormInput_setStickyItemSelected RTSFormInput_setStickyItemSelected
#endif
#ifndef BuildingRTSFormInput_getSelectedStickyItem
#define BuildingRTSFormInput_getSelectedStickyItem RTSFormInput_getSelectedStickyItem
#endif
#ifndef BuildingRTSFormInput_setSelectedStickyItem
#define BuildingRTSFormInput_setSelectedStickyItem RTSFormInput_setSelectedStickyItem
#endif
#ifndef BuildingRTSFormInput_getSelectedStickyItemIndex
#define BuildingRTSFormInput_getSelectedStickyItemIndex RTSFormInput_getSelectedStickyItemIndex
#endif
#ifndef BuildingRTSFormInput_setSelectedStickyItemIndex
#define BuildingRTSFormInput_setSelectedStickyItemIndex RTSFormInput_setSelectedStickyItemIndex
#endif
#ifndef BuildingRTSFormInput_getHashtable
#define BuildingRTSFormInput_getHashtable RTSFormInput_getHashtable
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void BuildingRTSFormInput_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void BuildingRTSFormInput_register(void);


#endif // ORG_ALLBINARY_GAME_INPUT_FORM_BUILDINGRTSFORMINPUT_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_INPUT_FORM_BUILDINGRTSFORMINPUT_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_INPUT_FORM_BUILDINGRTSFORMINPUT_H_AFTER_STRUCT

#include "org/allbinary/game/input/form/RTSFormInput.h"

#if __has_include("org/allbinary/game/layer/hud/event/GameNotificationEvent.h")
#include "org/allbinary/game/layer/hud/event/GameNotificationEvent.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/drop/DropCellPositionHistory.h")
#include "org/allbinary/media/graphics/geography/map/drop/DropCellPositionHistory.h"
#endif


#endif // ORG_ALLBINARY_GAME_INPUT_FORM_BUILDINGRTSFORMINPUT_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
