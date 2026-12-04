#ifndef ORG_ALLBINARY_ANIMATION_COMPOUND_COMPOUNDANIMATIONINTERFACEFACTORY_H
#define ORG_ALLBINARY_ANIMATION_COMPOUND_COMPOUNDANIMATIONINTERFACEFACTORY_H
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
// package org.allbinary.animation.compound

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct Animation Animation;
typedef struct AnimationBehaviorFactory AnimationBehaviorFactory;
typedef struct AnimationInterfaceFactoryInterface AnimationInterfaceFactoryInterface;
typedef struct NullAnimationFactory NullAnimationFactory;
typedef struct ScaleProperties ScaleProperties;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/animation/AnimationInterfaceFactoryInterface.h"
// #include "org/allbinary/logic/communication/log/ForcedLogUtil.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct CompoundAnimationInterfaceFactory CompoundAnimationInterfaceFactory;
struct CompoundAnimationInterfaceFactory {
    AnimationInterfaceFactoryInterface AnimationInterfaceFactoryInterface_interface;
    AnimationInterfaceFactoryInterface** basicAnimationInterfaceFactoryInterfaceArrayP;
    AnimationBehaviorFactory* animationBehaviorFactory;
};


CompoundAnimationInterfaceFactory* CompoundAnimationInterfaceFactory_new(AnimationInterfaceFactoryInterface** basicAnimationInterfaceFactoryInterfaceArray, AnimationBehaviorFactory* animationBehaviorFactory);

void CompoundAnimationInterfaceFactory_init(CompoundAnimationInterfaceFactory* this, AnimationInterfaceFactoryInterface** basicAnimationInterfaceFactoryInterfaceArray, AnimationBehaviorFactory* animationBehaviorFactory);

Animation* CompoundAnimationInterfaceFactory_getInstance(CompoundAnimationInterfaceFactory* this, int32_t instanceId);

Animation** CompoundAnimationInterfaceFactory_createArray(CompoundAnimationInterfaceFactory* this, int32_t size);

Animation* CompoundAnimationInterfaceFactory_createAnimation(CompoundAnimationInterfaceFactory* this, Animation** animationInterfaceArray);

AnimationInterfaceFactoryInterface** CompoundAnimationInterfaceFactory_getBasicAnimationInterfaceFactoryInterfaceArray(CompoundAnimationInterfaceFactory* this);

void CompoundAnimationInterfaceFactory_setInitialScale(CompoundAnimationInterfaceFactory* this, ScaleProperties* scaleProperties);
#define CompoundAnimationInterfaceFactory_new2 CompoundAnimationInterfaceFactory_new
#define CompoundAnimationInterfaceFactory_init2 CompoundAnimationInterfaceFactory_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void CompoundAnimationInterfaceFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void CompoundAnimationInterfaceFactory_register(void);


#endif // ORG_ALLBINARY_ANIMATION_COMPOUND_COMPOUNDANIMATIONINTERFACEFACTORY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_ANIMATION_COMPOUND_COMPOUNDANIMATIONINTERFACEFACTORY_H_AFTER_STRUCT
#define ORG_ALLBINARY_ANIMATION_COMPOUND_COMPOUNDANIMATIONINTERFACEFACTORY_H_AFTER_STRUCT

#include "org/allbinary/animation/AnimationInterfaceFactoryInterface.h"
// #include "org/allbinary/logic/communication/log/ForcedLogUtil.h"

#if __has_include("org/allbinary/animation/AnimationBehaviorFactory.h")
#include "org/allbinary/animation/AnimationBehaviorFactory.h"
#endif

#if __has_include("org/allbinary/animation/Animation.h")
#include "org/allbinary/animation/Animation.h"
#endif

#endif // ORG_ALLBINARY_ANIMATION_COMPOUND_COMPOUNDANIMATIONINTERFACEFACTORY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
