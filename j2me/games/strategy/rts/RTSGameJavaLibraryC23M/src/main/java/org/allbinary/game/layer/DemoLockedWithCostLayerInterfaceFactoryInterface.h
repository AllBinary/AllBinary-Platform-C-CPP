#ifndef ORG_ALLBINARY_GAME_LAYER_DEMOLOCKEDWITHCOSTLAYERINTERFACEFACTORYINTERFACE_H
#define ORG_ALLBINARY_GAME_LAYER_DEMOLOCKEDWITHCOSTLAYERINTERFACEFACTORYINTERFACE_H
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
// package org.allbinary.game.layer

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct CostLayerInterfaceFactoryInterface CostLayerInterfaceFactoryInterface;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/CostLayerInterfaceFactoryInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct DemoLockedWithCostLayerInterfaceFactoryInterface DemoLockedWithCostLayerInterfaceFactoryInterface;
struct DemoLockedWithCostLayerInterfaceFactoryInterface {
    bool (*isDemoLocked)(void* this);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void DemoLockedWithCostLayerInterfaceFactoryInterface_staticInit(void);

static inline bool DemoLockedWithCostLayerInterfaceFactoryInterface_isDemoLocked(void* this) {
    return ((__typeof__(((DemoLockedWithCostLayerInterfaceFactoryInterface*) nullptr)->isDemoLocked)) java_method_of(this, "isDemoLocked"))(this);
}
#define DemoLockedWithCostLayerInterfaceFactoryInterface_getCost CostLayerInterfaceFactoryInterface_getCost


#endif // ORG_ALLBINARY_GAME_LAYER_DEMOLOCKEDWITHCOSTLAYERINTERFACEFACTORYINTERFACE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_DEMOLOCKEDWITHCOSTLAYERINTERFACEFACTORYINTERFACE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_DEMOLOCKEDWITHCOSTLAYERINTERFACEFACTORYINTERFACE_H_AFTER_STRUCT

#include "org/allbinary/game/layer/CostLayerInterfaceFactoryInterface.h"



#endif // ORG_ALLBINARY_GAME_LAYER_DEMOLOCKEDWITHCOSTLAYERINTERFACEFACTORYINTERFACE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
