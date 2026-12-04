#ifndef ORG_ALLBINARY_INPUT_MOTION_GESTURE_OBSERVER_NULLCOMPLETEMOTIONGESTURERECEIVER_H
#define ORG_ALLBINARY_INPUT_MOTION_GESTURE_OBSERVER_NULLCOMPLETEMOTIONGESTURERECEIVER_H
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
// package org.allbinary.input.motion.gesture.observer

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct CompleteMotionGestureListenerInterface CompleteMotionGestureListenerInterface;
typedef struct LogUtil LogUtil;
typedef struct CommonStrings CommonStrings;
typedef struct BasicArrayList BasicArrayList;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/input/motion/gesture/observer/CompleteMotionGestureListenerInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct NullCompleteMotionGestureReceiver NullCompleteMotionGestureReceiver;
struct NullCompleteMotionGestureReceiver {
    CompleteMotionGestureListenerInterface CompleteMotionGestureListenerInterface_interface;
    LogUtil* logUtil;
};


NullCompleteMotionGestureReceiver* NullCompleteMotionGestureReceiver_new(void);

void NullCompleteMotionGestureReceiver_init(NullCompleteMotionGestureReceiver* this);

void NullCompleteMotionGestureReceiver_onMotionGestureCompleted(NullCompleteMotionGestureReceiver* this, BasicArrayList* list);
#define NullCompleteMotionGestureReceiver_new0 NullCompleteMotionGestureReceiver_new
#define NullCompleteMotionGestureReceiver_init0 NullCompleteMotionGestureReceiver_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void NullCompleteMotionGestureReceiver_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void NullCompleteMotionGestureReceiver_register(void);


#endif // ORG_ALLBINARY_INPUT_MOTION_GESTURE_OBSERVER_NULLCOMPLETEMOTIONGESTURERECEIVER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_INPUT_MOTION_GESTURE_OBSERVER_NULLCOMPLETEMOTIONGESTURERECEIVER_H_AFTER_STRUCT
#define ORG_ALLBINARY_INPUT_MOTION_GESTURE_OBSERVER_NULLCOMPLETEMOTIONGESTURERECEIVER_H_AFTER_STRUCT

#include "org/allbinary/input/motion/gesture/observer/CompleteMotionGestureListenerInterface.h"

#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif


#endif // ORG_ALLBINARY_INPUT_MOTION_GESTURE_OBSERVER_NULLCOMPLETEMOTIONGESTURERECEIVER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
