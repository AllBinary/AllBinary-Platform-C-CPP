#ifndef ORG_ALLBINARY_GAME_INPUT_FORM_TECHRTSFORMINPUT_H
#define ORG_ALLBINARY_GAME_INPUT_FORM_TECHRTSFORMINPUT_H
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
typedef struct RTSGameStrings RTSGameStrings;
typedef struct RTSInterface RTSInterface;
typedef struct RTSPlayerLayerInterface RTSPlayerLayerInterface;
typedef struct TechnologyRTSInterfaceImageItem TechnologyRTSInterfaceImageItem;
typedef struct Capital Capital;
typedef struct TechEventHandler TechEventHandler;
typedef struct ABCustomItem ABCustomItem;
typedef struct BuildingSound BuildingSound;
typedef struct CommonStrings CommonStrings;
typedef struct BooleanFactory BooleanFactory;
typedef struct Group Group;
typedef struct AllBinaryGameLayerManager AllBinaryGameLayerManager;
typedef struct GameNotificationEvent GameNotificationEvent;
typedef struct GameNotificationEventHandler GameNotificationEventHandler;
typedef struct CollidableDestroyableDamageableLayer CollidableDestroyableDamageableLayer;
typedef struct BasicColorFactory BasicColorFactory;
typedef struct AllBinaryLayerManager AllBinaryLayerManager;
typedef struct AllBinaryEventObject AllBinaryEventObject;
typedef struct SmallIntegerSingletonFactory SmallIntegerSingletonFactory;
typedef struct StringMaker StringMaker;
typedef struct ErrorSound ErrorSound;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct GeographicMapCompositeInterface GeographicMapCompositeInterface;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/input/form/RTSFormInput.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct TechRTSFormInput TechRTSFormInput;
struct TechRTSFormInput {
    RTSFormInput base;
    AllBinaryEventObject* EVENT;
    GameNotificationEvent* noMoneyGameNotificationEvent;
};


TechRTSFormInput* TechRTSFormInput_new(Group** groupInterface);

void TechRTSFormInput_init(TechRTSFormInput* this, Group** groupInterface);

void TechRTSFormInput_setAllBinaryGameLayerManager(TechRTSFormInput* this, AllBinaryGameLayerManager* allBinaryGameLayerManager);

void TechRTSFormInput_processGameSpecific(TechRTSFormInput* this, CollidableDestroyableDamageableLayer* associatedRtsLayer, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, ABCustomItem* item, int32_t itemIndex);
#define TechRTSFormInput_new1 TechRTSFormInput_new
#define TechRTSFormInput_init1 TechRTSFormInput_init
#ifndef TechRTSFormInput_processAtPoint
#define TechRTSFormInput_processAtPoint RTSFormInput_processAtPoint
#endif
#ifndef TechRTSFormInput_process
#define TechRTSFormInput_process RTSFormInput_process
#endif
#ifndef TechRTSFormInput_processSticky
#define TechRTSFormInput_processSticky RTSFormInput_processSticky
#endif
#ifndef TechRTSFormInput_processStickyGameSpecific
#define TechRTSFormInput_processStickyGameSpecific RTSFormInput_processStickyGameSpecific
#endif
#ifndef TechRTSFormInput_getItemAt
#define TechRTSFormInput_getItemAt RTSFormInput_getItemAt
#endif
#ifndef TechRTSFormInput_getIndexAt
#define TechRTSFormInput_getIndexAt RTSFormInput_getIndexAt
#endif
#ifndef TechRTSFormInput_getInstance
#define TechRTSFormInput_getInstance RTSFormInput_getInstance
#endif
#ifndef TechRTSFormInput_getSelectedGeographicCellPosition
#define TechRTSFormInput_getSelectedGeographicCellPosition RTSFormInput_getSelectedGeographicCellPosition
#endif
#ifndef TechRTSFormInput_setSelectedGeographicCellPosition
#define TechRTSFormInput_setSelectedGeographicCellPosition RTSFormInput_setSelectedGeographicCellPosition
#endif
#ifndef TechRTSFormInput_isStickyItemSelected
#define TechRTSFormInput_isStickyItemSelected RTSFormInput_isStickyItemSelected
#endif
#ifndef TechRTSFormInput_setStickyItemSelected
#define TechRTSFormInput_setStickyItemSelected RTSFormInput_setStickyItemSelected
#endif
#ifndef TechRTSFormInput_getSelectedStickyItem
#define TechRTSFormInput_getSelectedStickyItem RTSFormInput_getSelectedStickyItem
#endif
#ifndef TechRTSFormInput_setSelectedStickyItem
#define TechRTSFormInput_setSelectedStickyItem RTSFormInput_setSelectedStickyItem
#endif
#ifndef TechRTSFormInput_getSelectedStickyItemIndex
#define TechRTSFormInput_getSelectedStickyItemIndex RTSFormInput_getSelectedStickyItemIndex
#endif
#ifndef TechRTSFormInput_setSelectedStickyItemIndex
#define TechRTSFormInput_setSelectedStickyItemIndex RTSFormInput_setSelectedStickyItemIndex
#endif
#ifndef TechRTSFormInput_getHashtable
#define TechRTSFormInput_getHashtable RTSFormInput_getHashtable
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void TechRTSFormInput_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void TechRTSFormInput_register(void);


#endif // ORG_ALLBINARY_GAME_INPUT_FORM_TECHRTSFORMINPUT_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_INPUT_FORM_TECHRTSFORMINPUT_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_INPUT_FORM_TECHRTSFORMINPUT_H_AFTER_STRUCT

#include "org/allbinary/game/input/form/RTSFormInput.h"

#if __has_include("org/allbinary/game/layer/hud/event/GameNotificationEvent.h")
#include "org/allbinary/game/layer/hud/event/GameNotificationEvent.h"
#endif
#if __has_include("org/allbinary/logic/util/event/AllBinaryEventObject.h")
#include "org/allbinary/logic/util/event/AllBinaryEventObject.h"
#endif


#endif // ORG_ALLBINARY_GAME_INPUT_FORM_TECHRTSFORMINPUT_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
