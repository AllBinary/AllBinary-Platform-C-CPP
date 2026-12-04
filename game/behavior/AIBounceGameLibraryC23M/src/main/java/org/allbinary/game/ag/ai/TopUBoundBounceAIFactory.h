#ifndef ORG_ALLBINARY_GAME_AG_AI_TOPUBOUNDBOUNCEAIFACTORY_H
#define ORG_ALLBINARY_GAME_AG_AI_TOPUBOUNDBOUNCEAIFACTORY_H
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
// package org.allbinary.game.ag.ai

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct BoundBounceAI BoundBounceAI;
typedef struct ReverseVelocityBoundsVisitor ReverseVelocityBoundsVisitor;
typedef struct ArtificialIntelligenceInterface ArtificialIntelligenceInterface;
typedef struct TopULayerBounds TopULayerBounds;
typedef struct ArtificialIntelligenceInterfaceFactoryInterface ArtificialIntelligenceInterfaceFactoryInterface;
typedef struct GameInput GameInput;
typedef struct VelocityInterface VelocityInterface;
typedef struct VelocityInterfaceCompositeInterface VelocityInterfaceCompositeInterface;
typedef struct GPoint GPoint;
typedef struct PointFactory PointFactory;
typedef struct Rectangle Rectangle;
typedef struct DisplayInfoSingleton DisplayInfoSingleton;
typedef struct AllBinaryLayer AllBinaryLayer;
typedef struct ABHashtable ABHashtable;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/ai/ArtificialIntelligenceInterfaceFactoryInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct TopUBoundBounceAIFactory TopUBoundBounceAIFactory;
struct TopUBoundBounceAIFactory {
    ArtificialIntelligenceInterfaceFactoryInterface ArtificialIntelligenceInterfaceFactoryInterface_interface;
};


TopUBoundBounceAIFactory* TopUBoundBounceAIFactory_new(void);
void TopUBoundBounceAIFactory_init(TopUBoundBounceAIFactory* this);

ArtificialIntelligenceInterface* TopUBoundBounceAIFactory_getInstance(TopUBoundBounceAIFactory* this, ABHashtable* hashtable, AllBinaryLayer* ownerLayerInterface, GameInput* gameInput);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void TopUBoundBounceAIFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void TopUBoundBounceAIFactory_register(void);


#endif // ORG_ALLBINARY_GAME_AG_AI_TOPUBOUNDBOUNCEAIFACTORY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_AG_AI_TOPUBOUNDBOUNCEAIFACTORY_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_AG_AI_TOPUBOUNDBOUNCEAIFACTORY_H_AFTER_STRUCT

#include "org/allbinary/game/ai/ArtificialIntelligenceInterfaceFactoryInterface.h"


#if __has_include("org/allbinary/ai/ArtificialIntelligenceInterface.h")
#include "org/allbinary/ai/ArtificialIntelligenceInterface.h"
#endif

#endif // ORG_ALLBINARY_GAME_AG_AI_TOPUBOUNDBOUNCEAIFACTORY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
