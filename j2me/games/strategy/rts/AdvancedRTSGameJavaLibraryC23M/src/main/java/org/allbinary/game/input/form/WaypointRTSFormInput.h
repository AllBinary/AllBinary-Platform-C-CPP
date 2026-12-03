#ifndef ORG_ALLBINARY_GAME_INPUT_FORM_WAYPOINTRTSFORMINPUT_H
#define ORG_ALLBINARY_GAME_INPUT_FORM_WAYPOINTRTSFORMINPUT_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2006 AllBinary 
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
typedef struct PrimaryWaypointHelper PrimaryWaypointHelper;
typedef struct StringMaker StringMaker;
typedef struct RTSPlayerGameInput RTSPlayerGameInput;
typedef struct AdvancedRTSGameLayer AdvancedRTSGameLayer;
typedef struct AdvancedRTSPlayerLayerInterface AdvancedRTSPlayerLayerInterface;
typedef struct RTSGameStrings RTSGameStrings;
typedef struct RTSLayer RTSLayer;
typedef struct RTSLayerEvent RTSLayerEvent;
typedef struct RTSLayerUtil RTSLayerUtil;
typedef struct RTSPlayerLayerInterface RTSPlayerLayerInterface;
typedef struct Capital Capital;
typedef struct WaypointCellPositionHistory WaypointCellPositionHistory;
typedef struct WaypointLayer WaypointLayer;
typedef struct WaypointEventHandlerFactory WaypointEventHandlerFactory;
typedef struct ABCustomItem ABCustomItem;
typedef struct BasicArrayList BasicArrayList;
typedef struct BooleanFactory BooleanFactory;
typedef struct Group Group;
typedef struct AllBinaryGameLayerManager AllBinaryGameLayerManager;
typedef struct AllBinaryTiledLayer AllBinaryTiledLayer;
typedef struct GeographicMapCellPositionAreaBase GeographicMapCellPositionAreaBase;
typedef struct NullPathFindingLayer NullPathFindingLayer;
typedef struct NullRTSLayer NullRTSLayer;
typedef struct PathFindingLayerInterface PathFindingLayerInterface;
typedef struct GameNotificationEvent GameNotificationEvent;
typedef struct GameNotificationEventHandler GameNotificationEventHandler;
typedef struct CollidableDestroyableDamageableLayer CollidableDestroyableDamageableLayer;
typedef struct GPoint GPoint;
typedef struct BasicColorFactory BasicColorFactory;
typedef struct AllBinaryLayerManager AllBinaryLayerManager;
typedef struct Layer Layer;
typedef struct SmallIntegerSingletonFactory SmallIntegerSingletonFactory;
typedef struct ErrorSound ErrorSound;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct GeographicMapCellType GeographicMapCellType;
typedef struct GeographicMapCompositeInterface GeographicMapCompositeInterface;
typedef struct DropCellPositionHistory DropCellPositionHistory;
typedef struct RaceTrackGeographicMapCellTypeFactory RaceTrackGeographicMapCellTypeFactory;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/input/form/RTSFormInput.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct WaypointRTSFormInput WaypointRTSFormInput;
struct WaypointRTSFormInput {
    RTSFormInput base;
    RTSLayerEvent* WAYPOINT_EVENT;
    GameNotificationEvent* dragToSpotGameNotificationEvent;
    GameNotificationEvent* spotTakenGameNotificationEvent;
    GameNotificationEvent* buildingCollisionGameNotificationEvent;
    GameNotificationEvent* roadCollisionGameNotificationEvent;
    GameNotificationEvent* newWaypointGameNotificationEvent;
    GameNotificationEvent* noMoneyGameNotificationEvent;
    bool isPrimaryWaypointCreator;
    PathFindingLayerInterface* stickyAssociatedRtsLayer;
};


WaypointRTSFormInput* WaypointRTSFormInput_new(Group** groupInterface, bool isPrimaryWaypointCreator);

void WaypointRTSFormInput_init(WaypointRTSFormInput* this, Group** groupInterface, bool isPrimaryWaypointCreator);

void WaypointRTSFormInput_setAllBinaryGameLayerManager(WaypointRTSFormInput* this, AllBinaryGameLayerManager* allBinaryGameLayerManager);

void WaypointRTSFormInput_processAtPoint(WaypointRTSFormInput* this, CollidableDestroyableDamageableLayer* associatedRtsLayer, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, GPoint* point);


void WaypointRTSFormInput_processStickyGameSpecific(WaypointRTSFormInput* this, CollidableDestroyableDamageableLayer* associatedRtsLayer, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, ABCustomItem* item, int32_t index);

bool WaypointRTSFormInput_attemptBuild(WaypointRTSFormInput* this, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, RTSLayer* layerInterface, int32_t itemIndex);

#define WaypointRTSFormInput_new2 WaypointRTSFormInput_new
#define WaypointRTSFormInput_init2 WaypointRTSFormInput_init
#ifndef WaypointRTSFormInput_process
#define WaypointRTSFormInput_process RTSFormInput_process
#endif
#ifndef WaypointRTSFormInput_processGameSpecific
#define WaypointRTSFormInput_processGameSpecific RTSFormInput_processGameSpecific
#endif
#ifndef WaypointRTSFormInput_processSticky
#define WaypointRTSFormInput_processSticky RTSFormInput_processSticky
#endif
#ifndef WaypointRTSFormInput_getItemAt
#define WaypointRTSFormInput_getItemAt RTSFormInput_getItemAt
#endif
#ifndef WaypointRTSFormInput_getIndexAt
#define WaypointRTSFormInput_getIndexAt RTSFormInput_getIndexAt
#endif
#ifndef WaypointRTSFormInput_getInstance
#define WaypointRTSFormInput_getInstance RTSFormInput_getInstance
#endif
#ifndef WaypointRTSFormInput_getSelectedGeographicCellPosition
#define WaypointRTSFormInput_getSelectedGeographicCellPosition RTSFormInput_getSelectedGeographicCellPosition
#endif
#ifndef WaypointRTSFormInput_setSelectedGeographicCellPosition
#define WaypointRTSFormInput_setSelectedGeographicCellPosition RTSFormInput_setSelectedGeographicCellPosition
#endif
#ifndef WaypointRTSFormInput_isStickyItemSelected
#define WaypointRTSFormInput_isStickyItemSelected RTSFormInput_isStickyItemSelected
#endif
#ifndef WaypointRTSFormInput_setStickyItemSelected
#define WaypointRTSFormInput_setStickyItemSelected RTSFormInput_setStickyItemSelected
#endif
#ifndef WaypointRTSFormInput_getSelectedStickyItem
#define WaypointRTSFormInput_getSelectedStickyItem RTSFormInput_getSelectedStickyItem
#endif
#ifndef WaypointRTSFormInput_setSelectedStickyItem
#define WaypointRTSFormInput_setSelectedStickyItem RTSFormInput_setSelectedStickyItem
#endif
#ifndef WaypointRTSFormInput_getSelectedStickyItemIndex
#define WaypointRTSFormInput_getSelectedStickyItemIndex RTSFormInput_getSelectedStickyItemIndex
#endif
#ifndef WaypointRTSFormInput_setSelectedStickyItemIndex
#define WaypointRTSFormInput_setSelectedStickyItemIndex RTSFormInput_setSelectedStickyItemIndex
#endif
#ifndef WaypointRTSFormInput_getHashtable
#define WaypointRTSFormInput_getHashtable RTSFormInput_getHashtable
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void WaypointRTSFormInput_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void WaypointRTSFormInput_register(void);


#endif // ORG_ALLBINARY_GAME_INPUT_FORM_WAYPOINTRTSFORMINPUT_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_INPUT_FORM_WAYPOINTRTSFORMINPUT_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_INPUT_FORM_WAYPOINTRTSFORMINPUT_H_AFTER_STRUCT

#include "org/allbinary/game/input/form/RTSFormInput.h"

#if __has_include("org/allbinary/game/layer/RTSLayerEvent.h")
#include "org/allbinary/game/layer/RTSLayerEvent.h"
#endif
#if __has_include("org/allbinary/game/layer/PathFindingLayerInterface.h")
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/hud/event/GameNotificationEvent.h")
#include "org/allbinary/game/layer/hud/event/GameNotificationEvent.h"
#endif


#endif // ORG_ALLBINARY_GAME_INPUT_FORM_WAYPOINTRTSFORMINPUT_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
