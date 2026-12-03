#ifndef ORG_ALLBINARY_GAME_INPUT_SELECTADVANCEDRTSLAYERVISITOR_H
#define ORG_ALLBINARY_GAME_INPUT_SELECTADVANCEDRTSLAYERVISITOR_H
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
// package org.allbinary.game.input

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct SelectedRTSLayersPlayerGameInput SelectedRTSLayersPlayerGameInput;
typedef struct AssignWaypointsUtil AssignWaypointsUtil;
typedef struct AdvancedRTSGameLayer AdvancedRTSGameLayer;
typedef struct RTSLayer RTSLayer;
typedef struct BuildingLayer BuildingLayer;
typedef struct CollidableDestroyableDamageableLayer CollidableDestroyableDamageableLayer;
typedef struct UnitLayer UnitLayer;
typedef struct NullUtil NullUtil;
typedef struct BasicArrayList BasicArrayList;
typedef struct Visitor Visitor;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/logic/util/visitor/Visitor.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct SelectAdvancedRTSLayerVisitor SelectAdvancedRTSLayerVisitor;
struct SelectAdvancedRTSLayerVisitor {
    Visitor base;
    SelectedRTSLayersPlayerGameInput* selectedRTSLayersPlayerGameInput;
};


SelectAdvancedRTSLayerVisitor* SelectAdvancedRTSLayerVisitor_new(SelectedRTSLayersPlayerGameInput* selectedRTSLayersPlayerGameInput);

void SelectAdvancedRTSLayerVisitor_init(SelectAdvancedRTSLayerVisitor* this, SelectedRTSLayersPlayerGameInput* selectedRTSLayersPlayerGameInput);

void* SelectAdvancedRTSLayerVisitor_visit(SelectAdvancedRTSLayerVisitor* this, void* anyType);
#define SelectAdvancedRTSLayerVisitor_new1 SelectAdvancedRTSLayerVisitor_new
#define SelectAdvancedRTSLayerVisitor_init1 SelectAdvancedRTSLayerVisitor_init
#ifndef SelectAdvancedRTSLayerVisitor_getInstance
#define SelectAdvancedRTSLayerVisitor_getInstance Visitor_getInstance
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void SelectAdvancedRTSLayerVisitor_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void SelectAdvancedRTSLayerVisitor_register(void);


#endif // ORG_ALLBINARY_GAME_INPUT_SELECTADVANCEDRTSLAYERVISITOR_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_INPUT_SELECTADVANCEDRTSLAYERVISITOR_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_INPUT_SELECTADVANCEDRTSLAYERVISITOR_H_AFTER_STRUCT

#include "org/allbinary/logic/util/visitor/Visitor.h"

#if __has_include("org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h"
#endif


#endif // ORG_ALLBINARY_GAME_INPUT_SELECTADVANCEDRTSLAYERVISITOR_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
