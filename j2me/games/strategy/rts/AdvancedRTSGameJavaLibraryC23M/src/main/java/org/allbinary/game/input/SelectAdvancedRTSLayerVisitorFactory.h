#ifndef ORG_ALLBINARY_GAME_INPUT_SELECTADVANCEDRTSLAYERVISITORFACTORY_H
#define ORG_ALLBINARY_GAME_INPUT_SELECTADVANCEDRTSLAYERVISITORFACTORY_H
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
typedef struct SelectRTSLayerVisitorFactoryInterface SelectRTSLayerVisitorFactoryInterface;
typedef struct SelectAdvancedRTSLayerVisitor SelectAdvancedRTSLayerVisitor;
typedef struct SelectedRTSLayersPlayerGameInput SelectedRTSLayersPlayerGameInput;
typedef struct Visitor Visitor;
#include "org/allbinary/game/input/SelectRTSLayerVisitorFactoryInterface.h"

typedef struct SelectAdvancedRTSLayerVisitorFactory SelectAdvancedRTSLayerVisitorFactory;
struct SelectAdvancedRTSLayerVisitorFactory {
    SelectRTSLayerVisitorFactoryInterface SelectRTSLayerVisitorFactoryInterface_interface;
};


SelectAdvancedRTSLayerVisitorFactory* SelectAdvancedRTSLayerVisitorFactory_new(void);

SelectAdvancedRTSLayerVisitorFactory* SelectAdvancedRTSLayerVisitorFactory_getInstance(void);

void SelectAdvancedRTSLayerVisitorFactory_init(SelectAdvancedRTSLayerVisitorFactory* this);

Visitor* SelectAdvancedRTSLayerVisitorFactory_create(SelectAdvancedRTSLayerVisitorFactory* this, SelectedRTSLayersPlayerGameInput* selectedRTSLayersPlayerGameInput);
#define SelectAdvancedRTSLayerVisitorFactory_new0 SelectAdvancedRTSLayerVisitorFactory_new
#define SelectAdvancedRTSLayerVisitorFactory_init0 SelectAdvancedRTSLayerVisitorFactory_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void SelectAdvancedRTSLayerVisitorFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void SelectAdvancedRTSLayerVisitorFactory_register(void);

#if __has_include("org/allbinary/logic/util/visitor/Visitor.h")
#include "org/allbinary/logic/util/visitor/Visitor.h"
#endif

#endif // ORG_ALLBINARY_GAME_INPUT_SELECTADVANCEDRTSLAYERVISITORFACTORY_H
