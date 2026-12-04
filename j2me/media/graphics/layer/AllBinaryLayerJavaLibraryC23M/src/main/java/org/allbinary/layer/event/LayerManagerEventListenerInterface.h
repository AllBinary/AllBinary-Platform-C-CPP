#ifndef ORG_ALLBINARY_LAYER_EVENT_LAYERMANAGEREVENTLISTENERINTERFACE_H
#define ORG_ALLBINARY_LAYER_EVENT_LAYERMANAGEREVENTLISTENERINTERFACE_H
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
// package org.allbinary.layer.event

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct LayerManagerEvent LayerManagerEvent;
typedef struct EventListenerInterface EventListenerInterface;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/logic/util/event/EventListenerInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct LayerManagerEventListenerInterface LayerManagerEventListenerInterface;
struct LayerManagerEventListenerInterface {
    void (*onCreateLayerManagerEvent)(void* this, LayerManagerEvent* layerManagerEvent);
    void (*onDeleteLayerManagerEvent)(void* this, LayerManagerEvent* layerManagerEvent);
};

// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void LayerManagerEventListenerInterface_staticInit(void);

static inline void LayerManagerEventListenerInterface_onCreateLayerManagerEvent(void* this, LayerManagerEvent* layerManagerEvent) {
    ((__typeof__(((LayerManagerEventListenerInterface*) nullptr)->onCreateLayerManagerEvent)) java_method_of(this, "onCreateLayerManagerEvent"))(this, layerManagerEvent);
}

static inline void LayerManagerEventListenerInterface_onDeleteLayerManagerEvent(void* this, LayerManagerEvent* layerManagerEvent) {
    ((__typeof__(((LayerManagerEventListenerInterface*) nullptr)->onDeleteLayerManagerEvent)) java_method_of(this, "onDeleteLayerManagerEvent"))(this, layerManagerEvent);
}
#define LayerManagerEventListenerInterface_onEvent EventListenerInterface_onEvent


#endif // ORG_ALLBINARY_LAYER_EVENT_LAYERMANAGEREVENTLISTENERINTERFACE_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_LAYER_EVENT_LAYERMANAGEREVENTLISTENERINTERFACE_H_AFTER_STRUCT
#define ORG_ALLBINARY_LAYER_EVENT_LAYERMANAGEREVENTLISTENERINTERFACE_H_AFTER_STRUCT

#include "org/allbinary/logic/util/event/EventListenerInterface.h"



#endif // ORG_ALLBINARY_LAYER_EVENT_LAYERMANAGEREVENTLISTENERINTERFACE_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
