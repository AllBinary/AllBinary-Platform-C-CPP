#ifndef ORG_ALLBINARY_GAME_LAYER_COSTLAYERINTERFACEFACTORYINTERFACE_H
#define ORG_ALLBINARY_GAME_LAYER_COSTLAYERINTERFACEFACTORYINTERFACE_H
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
typedef struct LayerInterfaceFactoryInterface LayerInterfaceFactoryInterface;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/layer/LayerInterfaceFactoryInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct CostLayerInterfaceFactoryInterface CostLayerInterfaceFactoryInterface;
struct CostLayerInterfaceFactoryInterface {
    int32_t (*getCost)(void* this);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void CostLayerInterfaceFactoryInterface_staticInit(void);

static inline int32_t CostLayerInterfaceFactoryInterface_getCost(void* this) {
    return ((__typeof__(((CostLayerInterfaceFactoryInterface*) nullptr)->getCost)) java_method_of(this, "getCost"))(this);
}
#define CostLayerInterfaceFactoryInterface_getNextInstance LayerInterfaceFactoryInterface_getNextInstance


#endif // ORG_ALLBINARY_GAME_LAYER_COSTLAYERINTERFACEFACTORYINTERFACE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_COSTLAYERINTERFACEFACTORYINTERFACE_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_COSTLAYERINTERFACEFACTORYINTERFACE_H_AFTER_STRUCT

#include "org/allbinary/layer/LayerInterfaceFactoryInterface.h"



#endif // ORG_ALLBINARY_GAME_LAYER_COSTLAYERINTERFACEFACTORYINTERFACE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
