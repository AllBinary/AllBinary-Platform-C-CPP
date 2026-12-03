#ifndef ORG_ALLBINARY_GAME_INPUT_FORM_BUILDINGADVANCEDRTSFORMINPUT_H
#define ORG_ALLBINARY_GAME_INPUT_FORM_BUILDINGADVANCEDRTSFORMINPUT_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2002 AllBinary 
 *  
 * By agreeing to this license you and any business entity you represent are 
 * legally bound to the AllBinary Open License Version 1 legal agreement. 
 *  
 * You may obtain the AllBinary Open License Version 1 legal agreement from 
 * AllBinary or the root directory of AllBinary's AllBinary Platform repository. 
 *  
 * Created By: Travis Berthelot  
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
typedef struct BuildingRTSFormInput BuildingRTSFormInput;
typedef struct AdvancedPlayerOwnedRTSLayers AdvancedPlayerOwnedRTSLayers;
typedef struct AdvancedRTSPlayerLayerInterface AdvancedRTSPlayerLayerInterface;
typedef struct RTSLayer RTSLayer;
typedef struct RTSLayerEvent RTSLayerEvent;
typedef struct RTSPlayerLayerInterface RTSPlayerLayerInterface;
typedef struct BuildingEventHandler BuildingEventHandler;
typedef struct LocalPlayerBuildingEventHandler LocalPlayerBuildingEventHandler;
typedef struct WaypointCellPositionHistory WaypointCellPositionHistory;
typedef struct BooleanFactory BooleanFactory;
typedef struct Group Group;
typedef struct AllBinaryGameLayerManager AllBinaryGameLayerManager;
typedef struct NullPathFindingLayer NullPathFindingLayer;
typedef struct GameNotificationEvent GameNotificationEvent;
typedef struct GameNotificationEventHandler GameNotificationEventHandler;
typedef struct BasicColorFactory BasicColorFactory;
typedef struct AllBinaryLayerManager AllBinaryLayerManager;
typedef struct SmallIntegerSingletonFactory SmallIntegerSingletonFactory;
typedef struct ErrorSound ErrorSound;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct GeographicMapCompositeInterface GeographicMapCompositeInterface;
typedef struct DropCellPositionHistory DropCellPositionHistory;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/input/form/BuildingRTSFormInput.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct BuildingAdvancedRTSFormInput BuildingAdvancedRTSFormInput;
struct BuildingAdvancedRTSFormInput {
    BuildingRTSFormInput base;
    GameNotificationEvent* atLeastOneHouseGameNotificationEvent;
    RTSLayerEvent* BUILD_BUILDING_RTS_LAYER_EVENT;
};


BuildingAdvancedRTSFormInput* BuildingAdvancedRTSFormInput_new(Group** groupInterface, bool isUnitProducer);

void BuildingAdvancedRTSFormInput_init(BuildingAdvancedRTSFormInput* this, Group** groupInterface, bool isUnitProducer);

void BuildingAdvancedRTSFormInput_setAllBinaryGameLayerManager(BuildingAdvancedRTSFormInput* this, AllBinaryGameLayerManager* allBinaryGameLayerManager);

bool BuildingAdvancedRTSFormInput_isPositionBlocked(BuildingAdvancedRTSFormInput* this);

bool BuildingAdvancedRTSFormInput_isBuildAttemptValid(BuildingAdvancedRTSFormInput* this, RTSPlayerLayerInterface* rtsPlayerLayerInterface, RTSLayer* layerInterface);

void BuildingAdvancedRTSFormInput_add(BuildingAdvancedRTSFormInput* this, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, RTSLayer* layerInterface);
#define BuildingAdvancedRTSFormInput_new2 BuildingAdvancedRTSFormInput_new
#define BuildingAdvancedRTSFormInput_init2 BuildingAdvancedRTSFormInput_init
#ifndef BuildingAdvancedRTSFormInput_processGameSpecific
#define BuildingAdvancedRTSFormInput_processGameSpecific BuildingRTSFormInput_processGameSpecific
#endif
#ifndef BuildingAdvancedRTSFormInput_isDemoLocked
#define BuildingAdvancedRTSFormInput_isDemoLocked BuildingRTSFormInput_isDemoLocked
#endif
#ifndef BuildingAdvancedRTSFormInput_buildFromMotionInput
#define BuildingAdvancedRTSFormInput_buildFromMotionInput BuildingRTSFormInput_buildFromMotionInput
#endif
#ifndef BuildingAdvancedRTSFormInput_attemptBuild
#define BuildingAdvancedRTSFormInput_attemptBuild BuildingRTSFormInput_attemptBuild
#endif
#ifndef BuildingAdvancedRTSFormInput_isSurroundingCellsOffMap
#define BuildingAdvancedRTSFormInput_isSurroundingCellsOffMap BuildingRTSFormInput_isSurroundingCellsOffMap
#endif
#ifndef BuildingAdvancedRTSFormInput_processAtPoint
#define BuildingAdvancedRTSFormInput_processAtPoint RTSFormInput_processAtPoint
#endif
#ifndef BuildingAdvancedRTSFormInput_process
#define BuildingAdvancedRTSFormInput_process RTSFormInput_process
#endif
#ifndef BuildingAdvancedRTSFormInput_processGameSpecific
#define BuildingAdvancedRTSFormInput_processGameSpecific RTSFormInput_processGameSpecific
#endif
#ifndef BuildingAdvancedRTSFormInput_processSticky
#define BuildingAdvancedRTSFormInput_processSticky RTSFormInput_processSticky
#endif
#ifndef BuildingAdvancedRTSFormInput_processStickyGameSpecific
#define BuildingAdvancedRTSFormInput_processStickyGameSpecific RTSFormInput_processStickyGameSpecific
#endif
#ifndef BuildingAdvancedRTSFormInput_getItemAt
#define BuildingAdvancedRTSFormInput_getItemAt RTSFormInput_getItemAt
#endif
#ifndef BuildingAdvancedRTSFormInput_getIndexAt
#define BuildingAdvancedRTSFormInput_getIndexAt RTSFormInput_getIndexAt
#endif
#ifndef BuildingAdvancedRTSFormInput_getInstance
#define BuildingAdvancedRTSFormInput_getInstance RTSFormInput_getInstance
#endif
#ifndef BuildingAdvancedRTSFormInput_getSelectedGeographicCellPosition
#define BuildingAdvancedRTSFormInput_getSelectedGeographicCellPosition RTSFormInput_getSelectedGeographicCellPosition
#endif
#ifndef BuildingAdvancedRTSFormInput_setSelectedGeographicCellPosition
#define BuildingAdvancedRTSFormInput_setSelectedGeographicCellPosition RTSFormInput_setSelectedGeographicCellPosition
#endif
#ifndef BuildingAdvancedRTSFormInput_isStickyItemSelected
#define BuildingAdvancedRTSFormInput_isStickyItemSelected RTSFormInput_isStickyItemSelected
#endif
#ifndef BuildingAdvancedRTSFormInput_setStickyItemSelected
#define BuildingAdvancedRTSFormInput_setStickyItemSelected RTSFormInput_setStickyItemSelected
#endif
#ifndef BuildingAdvancedRTSFormInput_getSelectedStickyItem
#define BuildingAdvancedRTSFormInput_getSelectedStickyItem RTSFormInput_getSelectedStickyItem
#endif
#ifndef BuildingAdvancedRTSFormInput_setSelectedStickyItem
#define BuildingAdvancedRTSFormInput_setSelectedStickyItem RTSFormInput_setSelectedStickyItem
#endif
#ifndef BuildingAdvancedRTSFormInput_getSelectedStickyItemIndex
#define BuildingAdvancedRTSFormInput_getSelectedStickyItemIndex RTSFormInput_getSelectedStickyItemIndex
#endif
#ifndef BuildingAdvancedRTSFormInput_setSelectedStickyItemIndex
#define BuildingAdvancedRTSFormInput_setSelectedStickyItemIndex RTSFormInput_setSelectedStickyItemIndex
#endif
#ifndef BuildingAdvancedRTSFormInput_getHashtable
#define BuildingAdvancedRTSFormInput_getHashtable RTSFormInput_getHashtable
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void BuildingAdvancedRTSFormInput_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void BuildingAdvancedRTSFormInput_register(void);


#endif // ORG_ALLBINARY_GAME_INPUT_FORM_BUILDINGADVANCEDRTSFORMINPUT_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_INPUT_FORM_BUILDINGADVANCEDRTSFORMINPUT_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_INPUT_FORM_BUILDINGADVANCEDRTSFORMINPUT_H_AFTER_STRUCT

#include "org/allbinary/game/input/form/BuildingRTSFormInput.h"

#if __has_include("org/allbinary/game/layer/RTSLayerEvent.h")
#include "org/allbinary/game/layer/RTSLayerEvent.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/GameNotificationEvent.h")
#include "org/allbinary/game/layer/hud/event/GameNotificationEvent.h"
#endif


#endif // ORG_ALLBINARY_GAME_INPUT_FORM_BUILDINGADVANCEDRTSFORMINPUT_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
