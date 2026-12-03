#ifndef ORG_ALLBINARY_GAME_INPUT_FORM_COMPOSITERTSFORMINPUT_H
#define ORG_ALLBINARY_GAME_INPUT_FORM_COMPOSITERTSFORMINPUT_H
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
typedef struct WaypointRTSFormInput WaypointRTSFormInput;
typedef struct UnitRTSFormInput UnitRTSFormInput;
typedef struct RTSPlayerLayerInterface RTSPlayerLayerInterface;
typedef struct ABCustomItem ABCustomItem;
typedef struct CommonStrings CommonStrings;
typedef struct Group Group;
typedef struct AllBinaryGameLayerManager AllBinaryGameLayerManager;
typedef struct CollidableDestroyableDamageableLayer CollidableDestroyableDamageableLayer;
typedef struct GPoint GPoint;
typedef struct ScrollSelectionForm ScrollSelectionForm;
typedef struct AllBinaryLayerManager AllBinaryLayerManager;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct GeographicMapCompositeInterface GeographicMapCompositeInterface;
typedef struct CommonLabels CommonLabels;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/input/form/RTSFormInput.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct CompositeRTSFormInput CompositeRTSFormInput;
struct CompositeRTSFormInput {
    RTSFormInput base;
    RTSFormInput** rtsFormInputArray;
    int32_t* itemIndex;
    bool isPrimaryWaypointCreator;
};


CompositeRTSFormInput* CompositeRTSFormInput_new(Group** groupInterface, bool isPrimaryWaypointCreator, int32_t* itemIndex);

void CompositeRTSFormInput_init(CompositeRTSFormInput* this, Group** groupInterface, bool isPrimaryWaypointCreator, int32_t* itemIndex);

void CompositeRTSFormInput_setAllBinaryGameLayerManager(CompositeRTSFormInput* this, AllBinaryGameLayerManager* allBinaryGameLayerManager);

void CompositeRTSFormInput_processAtPoint(CompositeRTSFormInput* this, CollidableDestroyableDamageableLayer* associatedRtsLayer, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, GPoint* point);

void CompositeRTSFormInput_processGameSpecific(CompositeRTSFormInput* this, CollidableDestroyableDamageableLayer* associatedRtsLayer, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, ABCustomItem* item, int32_t index);

bool CompositeRTSFormInput_processSticky(CompositeRTSFormInput* this, CollidableDestroyableDamageableLayer* associatedRtsLayer, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, GPoint* point);

void CompositeRTSFormInput_processStickyGameSpecific(CompositeRTSFormInput* this, CollidableDestroyableDamageableLayer* associatedRtsLayer, RTSPlayerLayerInterface* rtsPlayerLayerInterface, AllBinaryLayerManager* layerManager, ABCustomItem* item, int32_t index);

int32_t CompositeRTSFormInput_getSelectedStickyItemIndex(CompositeRTSFormInput* this);

bool CompositeRTSFormInput_isStickyItemSelected(CompositeRTSFormInput* this);

void CompositeRTSFormInput_setStickyItemSelected(CompositeRTSFormInput* this, bool stickyItemSelected);

ABCustomItem* CompositeRTSFormInput_getSelectedStickyItem(CompositeRTSFormInput* this);

void CompositeRTSFormInput_setSelectedStickyItem(CompositeRTSFormInput* this, ABCustomItem* selectedStickyItem);
#define CompositeRTSFormInput_new3 CompositeRTSFormInput_new
#define CompositeRTSFormInput_init3 CompositeRTSFormInput_init
#ifndef CompositeRTSFormInput_process
#define CompositeRTSFormInput_process RTSFormInput_process
#endif
#ifndef CompositeRTSFormInput_getItemAt
#define CompositeRTSFormInput_getItemAt RTSFormInput_getItemAt
#endif
#ifndef CompositeRTSFormInput_getIndexAt
#define CompositeRTSFormInput_getIndexAt RTSFormInput_getIndexAt
#endif
#ifndef CompositeRTSFormInput_getInstance
#define CompositeRTSFormInput_getInstance RTSFormInput_getInstance
#endif
#ifndef CompositeRTSFormInput_getSelectedGeographicCellPosition
#define CompositeRTSFormInput_getSelectedGeographicCellPosition RTSFormInput_getSelectedGeographicCellPosition
#endif
#ifndef CompositeRTSFormInput_setSelectedGeographicCellPosition
#define CompositeRTSFormInput_setSelectedGeographicCellPosition RTSFormInput_setSelectedGeographicCellPosition
#endif
#ifndef CompositeRTSFormInput_setSelectedStickyItemIndex
#define CompositeRTSFormInput_setSelectedStickyItemIndex RTSFormInput_setSelectedStickyItemIndex
#endif
#ifndef CompositeRTSFormInput_getHashtable
#define CompositeRTSFormInput_getHashtable RTSFormInput_getHashtable
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void CompositeRTSFormInput_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void CompositeRTSFormInput_register(void);


#endif // ORG_ALLBINARY_GAME_INPUT_FORM_COMPOSITERTSFORMINPUT_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_INPUT_FORM_COMPOSITERTSFORMINPUT_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_INPUT_FORM_COMPOSITERTSFORMINPUT_H_AFTER_STRUCT

#include "org/allbinary/game/input/form/RTSFormInput.h"


#if __has_include("org/allbinary/graphics/form/item/ABCustomItem.h")
#include "org/allbinary/graphics/form/item/ABCustomItem.h"
#endif

#endif // ORG_ALLBINARY_GAME_INPUT_FORM_COMPOSITERTSFORMINPUT_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
