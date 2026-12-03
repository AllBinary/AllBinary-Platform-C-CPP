#ifndef ORG_ALLBINARY_GAME_INPUT_FORM_UNITRTSFORMINPUT_H
#define ORG_ALLBINARY_GAME_INPUT_FORM_UNITRTSFORMINPUT_H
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
typedef struct RTSFormInput RTSFormInput;
typedef struct AssignWaypointsUtil AssignWaypointsUtil;
typedef struct PlayersSingletonFactory PlayersSingletonFactory;
typedef struct ABCustomItem ABCustomItem;
typedef struct StringMaker StringMaker;
typedef struct AdvancedPlayerOwnedRTSLayers AdvancedPlayerOwnedRTSLayers;
typedef struct AdvancedRTSGameLayer AdvancedRTSGameLayer;
typedef struct AdvancedRTSPlayerLayerInterface AdvancedRTSPlayerLayerInterface;
typedef struct RTSGameStrings RTSGameStrings;
typedef struct RTSLayer RTSLayer;
typedef struct RTSPlayerLayerInterface RTSPlayerLayerInterface;
typedef struct Capital Capital;
typedef struct UnitLayer UnitLayer;
typedef struct WorkWaypoint WorkWaypoint;
typedef struct BuildingSound BuildingSound;
typedef struct BooleanFactory BooleanFactory;
typedef struct Group Group;
typedef struct AllBinaryGameLayerManager AllBinaryGameLayerManager;
typedef struct GeographicMapCellPositionAreaBase GeographicMapCellPositionAreaBase;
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
typedef struct GeographicMapCompositeInterface GeographicMapCompositeInterface;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "java/lang/Integer.h"
#include "org/allbinary/game/input/form/RTSFormInput.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct UnitRTSFormInput UnitRTSFormInput;
struct UnitRTSFormInput {
    RTSFormInput base;
    GameNotificationEvent* noMoneyGameNotificationEvent;
    GameNotificationEvent* newUnitGameNotificationEvent;
};

extern int32_t UnitRTSFormInput_DECAL_ID;

UnitRTSFormInput* UnitRTSFormInput_new(Group** groupInterface);

void UnitRTSFormInput_init(UnitRTSFormInput* this, Group** groupInterface);

void UnitRTSFormInput_setAllBinaryGameLayerManager(UnitRTSFormInput* this, AllBinaryGameLayerManager* allBinaryGameLayerManager);

void UnitRTSFormInput_processGameSpecific(UnitRTSFormInput* this, CollidableDestroyableDamageableLayer* associatedRtsLayer, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, ABCustomItem* item, int32_t itemIndex);

#define UnitRTSFormInput_new1 UnitRTSFormInput_new
#define UnitRTSFormInput_init1 UnitRTSFormInput_init
#ifndef UnitRTSFormInput_processAtPoint
#define UnitRTSFormInput_processAtPoint RTSFormInput_processAtPoint
#endif
#ifndef UnitRTSFormInput_process
#define UnitRTSFormInput_process RTSFormInput_process
#endif
#ifndef UnitRTSFormInput_processSticky
#define UnitRTSFormInput_processSticky RTSFormInput_processSticky
#endif
#ifndef UnitRTSFormInput_processStickyGameSpecific
#define UnitRTSFormInput_processStickyGameSpecific RTSFormInput_processStickyGameSpecific
#endif
#ifndef UnitRTSFormInput_getItemAt
#define UnitRTSFormInput_getItemAt RTSFormInput_getItemAt
#endif
#ifndef UnitRTSFormInput_getIndexAt
#define UnitRTSFormInput_getIndexAt RTSFormInput_getIndexAt
#endif
#ifndef UnitRTSFormInput_getInstance
#define UnitRTSFormInput_getInstance RTSFormInput_getInstance
#endif
#ifndef UnitRTSFormInput_getSelectedGeographicCellPosition
#define UnitRTSFormInput_getSelectedGeographicCellPosition RTSFormInput_getSelectedGeographicCellPosition
#endif
#ifndef UnitRTSFormInput_setSelectedGeographicCellPosition
#define UnitRTSFormInput_setSelectedGeographicCellPosition RTSFormInput_setSelectedGeographicCellPosition
#endif
#ifndef UnitRTSFormInput_isStickyItemSelected
#define UnitRTSFormInput_isStickyItemSelected RTSFormInput_isStickyItemSelected
#endif
#ifndef UnitRTSFormInput_setStickyItemSelected
#define UnitRTSFormInput_setStickyItemSelected RTSFormInput_setStickyItemSelected
#endif
#ifndef UnitRTSFormInput_getSelectedStickyItem
#define UnitRTSFormInput_getSelectedStickyItem RTSFormInput_getSelectedStickyItem
#endif
#ifndef UnitRTSFormInput_setSelectedStickyItem
#define UnitRTSFormInput_setSelectedStickyItem RTSFormInput_setSelectedStickyItem
#endif
#ifndef UnitRTSFormInput_getSelectedStickyItemIndex
#define UnitRTSFormInput_getSelectedStickyItemIndex RTSFormInput_getSelectedStickyItemIndex
#endif
#ifndef UnitRTSFormInput_setSelectedStickyItemIndex
#define UnitRTSFormInput_setSelectedStickyItemIndex RTSFormInput_setSelectedStickyItemIndex
#endif
#ifndef UnitRTSFormInput_getHashtable
#define UnitRTSFormInput_getHashtable RTSFormInput_getHashtable
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void UnitRTSFormInput_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void UnitRTSFormInput_register(void);


#endif // ORG_ALLBINARY_GAME_INPUT_FORM_UNITRTSFORMINPUT_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_INPUT_FORM_UNITRTSFORMINPUT_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_INPUT_FORM_UNITRTSFORMINPUT_H_AFTER_STRUCT

#include "java/lang/Integer.h"
#include "org/allbinary/game/input/form/RTSFormInput.h"

#if __has_include("org/allbinary/game/layer/hud/event/GameNotificationEvent.h")
#include "org/allbinary/game/layer/hud/event/GameNotificationEvent.h"
#endif


#endif // ORG_ALLBINARY_GAME_INPUT_FORM_UNITRTSFORMINPUT_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
