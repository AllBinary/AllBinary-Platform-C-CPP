#ifndef ORG_ALLBINARY_INPUT_MOTION_BUTTON_PREGAMESCROLLSELECTIONTOUCHBUTTONSBUILDER_H
#define ORG_ALLBINARY_INPUT_MOTION_BUTTON_PREGAMESCROLLSELECTIONTOUCHBUTTONSBUILDER_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2007 AllBinary 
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
// package org.allbinary.input.motion.button

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct BaseTouchInput BaseTouchInput;
typedef struct TouchButtonLocationHelper TouchButtonLocationHelper;
typedef struct CommonButtons CommonButtons;
typedef struct BasicTouchButtonCellPositionFactory BasicTouchButtonCellPositionFactory;
typedef struct TouchButton TouchButton;
typedef struct BasicTouchInputFactory BasicTouchInputFactory;
typedef struct TouchButtonStrafeLeftResource TouchButtonStrafeLeftResource;
typedef struct TouchButtonStrafeRightResource TouchButtonStrafeRightResource;
typedef struct TouchButtonStartResource TouchButtonStartResource;
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListD BasicArrayListD;
typedef struct BasicArrayListUtil BasicArrayListUtil;
typedef struct LogUtil LogUtil;
#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif
#include "org/allbinary/input/motion/button/BaseTouchInput.h"

typedef struct PreGameScrollSelectionTouchButtonsBuilder PreGameScrollSelectionTouchButtonsBuilder;
struct PreGameScrollSelectionTouchButtonsBuilder {
    BaseTouchInput base;
    LogUtil* logUtil;
};


PreGameScrollSelectionTouchButtonsBuilder* PreGameScrollSelectionTouchButtonsBuilder_new(void);
void PreGameScrollSelectionTouchButtonsBuilder_init(PreGameScrollSelectionTouchButtonsBuilder* this);

BasicArrayList* PreGameScrollSelectionTouchButtonsBuilder_getList(PreGameScrollSelectionTouchButtonsBuilder* this);
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void PreGameScrollSelectionTouchButtonsBuilder_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void PreGameScrollSelectionTouchButtonsBuilder_register(void);

#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#endif // ORG_ALLBINARY_INPUT_MOTION_BUTTON_PREGAMESCROLLSELECTIONTOUCHBUTTONSBUILDER_H
