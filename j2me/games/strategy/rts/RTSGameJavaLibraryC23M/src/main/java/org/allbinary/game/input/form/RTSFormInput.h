#ifndef ORG_ALLBINARY_GAME_INPUT_FORM_RTSFORMINPUT_H
#define ORG_ALLBINARY_GAME_INPUT_FORM_RTSFORMINPUT_H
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
typedef struct GroupCommonFactory GroupCommonFactory;
typedef struct RTSLayer RTSLayer;
typedef struct RTSPlayerLayerInterface RTSPlayerLayerInterface;
typedef struct LayerInterfaceFactoryImageItem LayerInterfaceFactoryImageItem;
typedef struct ABCustomItem ABCustomItem;
typedef struct LogUtil LogUtil;
typedef struct DirectionFactory DirectionFactory;
typedef struct Group Group;
typedef struct AllBinaryGameLayerManager AllBinaryGameLayerManager;
typedef struct CollidableDestroyableDamageableLayer CollidableDestroyableDamageableLayer;
typedef struct GPoint GPoint;
typedef struct ScrollSelectionForm ScrollSelectionForm;
typedef struct AllBinaryLayerManager AllBinaryLayerManager;
typedef struct LayerInterfaceFactoryInterface LayerInterfaceFactoryInterface;
typedef struct StdUtil StdUtil;
typedef struct StringMaker StringMaker;
typedef struct StringUtil StringUtil;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct SimpleGeographicMapCellPositionFactory SimpleGeographicMapCellPositionFactory;
typedef struct ABHashtable ABHashtable;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RTSFormInput RTSFormInput;
struct RTSFormInput {
    LogUtil* logUtil;
    GroupCommonFactory* groupCommonFactory;
    ABHashtable* hashtable;
    CollidableDestroyableDamageableLayer** newUnconstructedRTSLayerInterfaceArray;
    Group** groupInterfaceArray;
    GeographicMapCellPosition* selectedGeographicCellPosition;
    bool stickyItemSelected;
    int32_t selectedStickyItemIndex;
    ABCustomItem* selectedStickyItem;
};


RTSFormInput* RTSFormInput_new(Group** groupInterfaceArray);

void RTSFormInput_init(RTSFormInput* this, Group** groupInterfaceArray);

void RTSFormInput_setAllBinaryGameLayerManager(RTSFormInput* this, AllBinaryGameLayerManager* allBinaryGameLayerManager);

void RTSFormInput_processAtPoint(RTSFormInput* this, CollidableDestroyableDamageableLayer* associatedRtsLayer, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, GPoint* point);

void RTSFormInput_process(RTSFormInput* this, AllBinaryLayerManager* layerManager);

void RTSFormInput_processGameSpecific(RTSFormInput* this, CollidableDestroyableDamageableLayer* associatedRtsLayer, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, ABCustomItem* item, int32_t index);

bool RTSFormInput_processSticky(RTSFormInput* this, CollidableDestroyableDamageableLayer* associatedRtsLayer, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, GPoint* point);

void RTSFormInput_processStickyGameSpecific(RTSFormInput* this, CollidableDestroyableDamageableLayer* associatedRtsLayer, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, ABCustomItem* item, int32_t index);

ABCustomItem* RTSFormInput_getItemAt(RTSFormInput* this, RTSPlayerLayerInterface* rtsPlayerLayerInterface, GPoint* point);

int32_t RTSFormInput_getIndexAt(RTSFormInput* this, RTSPlayerLayerInterface* rtsPlayerLayerInterface, GPoint* point);

CollidableDestroyableDamageableLayer* RTSFormInput_getInstance(RTSFormInput* this, AllBinaryLayerManager* layerManager, ABCustomItem* aItem, GeographicMapCellPosition* geographicMapCellPosition);

GeographicMapCellPosition* RTSFormInput_getSelectedGeographicCellPosition(RTSFormInput* this);

void RTSFormInput_setSelectedGeographicCellPosition(RTSFormInput* this, GeographicMapCellPosition* selectedGeographicCellPosition);

bool RTSFormInput_isStickyItemSelected(RTSFormInput* this);

void RTSFormInput_setStickyItemSelected(RTSFormInput* this, bool stickyItemSelected);

ABCustomItem* RTSFormInput_getSelectedStickyItem(RTSFormInput* this);

void RTSFormInput_setSelectedStickyItem(RTSFormInput* this, ABCustomItem* selectedStickyItem);

int32_t RTSFormInput_getSelectedStickyItemIndex(RTSFormInput* this);

void RTSFormInput_setSelectedStickyItemIndex(RTSFormInput* this, int32_t selectedStickyItemIndex);

ABHashtable* RTSFormInput_getHashtable(RTSFormInput* this);
#define RTSFormInput_new1 RTSFormInput_new
#define RTSFormInput_init1 RTSFormInput_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RTSFormInput_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RTSFormInput_register(void);


#endif // ORG_ALLBINARY_GAME_INPUT_FORM_RTSFORMINPUT_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_INPUT_FORM_RTSFORMINPUT_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_INPUT_FORM_RTSFORMINPUT_H_AFTER_STRUCT


#if __has_include("org/allbinary/game/identification/GroupCommonFactory.h")
#include "org/allbinary/game/identification/GroupCommonFactory.h"
#endif
#if __has_include("org/allbinary/graphics/form/item/ABCustomItem.h")
#include "org/allbinary/graphics/form/item/ABCustomItem.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif
#if __has_include("org/allbinary/game/identification/Group.h")
#include "org/allbinary/game/identification/Group.h"
#endif
#if __has_include("org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h")
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif
#if __has_include("org/allbinary/util/ABHashtable.h")
#include "org/allbinary/util/ABHashtable.h"
#endif

#if __has_include("org/allbinary/graphics/form/item/ABCustomItem.h")
#include "org/allbinary/graphics/form/item/ABCustomItem.h"
#endif
#if __has_include("org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h")
#include "org/allbinary/game/layer/special/CollidableDestroyableDamageableLayer.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif
#if __has_include("org/allbinary/util/ABHashtable.h")
#include "org/allbinary/util/ABHashtable.h"
#endif

#endif // ORG_ALLBINARY_GAME_INPUT_FORM_RTSFORMINPUT_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
