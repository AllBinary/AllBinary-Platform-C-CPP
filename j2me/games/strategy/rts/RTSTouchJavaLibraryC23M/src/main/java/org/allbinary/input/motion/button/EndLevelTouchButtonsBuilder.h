#ifndef ORG_ALLBINARY_INPUT_MOTION_BUTTON_ENDLEVELTOUCHBUTTONSBUILDER_H
#define ORG_ALLBINARY_INPUT_MOTION_BUTTON_ENDLEVELTOUCHBUTTONSBUILDER_H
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
typedef struct TouchButtonsListBuilder TouchButtonsListBuilder;
typedef struct BasicTouchButtonsBuilder BasicTouchButtonsBuilder;
typedef struct BuildingScrollTouchButtonsBuilder BuildingScrollTouchButtonsBuilder;
typedef struct UpgradeDowngradeTouchButtonsBuilder UpgradeDowngradeTouchButtonsBuilder;
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListD BasicArrayListD;
typedef struct BasicArrayListUtil BasicArrayListUtil;
typedef struct LogUtil LogUtil;
#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif
#include "org/allbinary/input/motion/button/TouchButtonsListBuilder.h"

typedef struct EndLevelTouchButtonsBuilder EndLevelTouchButtonsBuilder;
struct EndLevelTouchButtonsBuilder {
    TouchButtonsListBuilder base;
    LogUtil* logUtil;
};


EndLevelTouchButtonsBuilder* EndLevelTouchButtonsBuilder_new(void);
void EndLevelTouchButtonsBuilder_init(EndLevelTouchButtonsBuilder* this);

BasicArrayList* EndLevelTouchButtonsBuilder_getList(EndLevelTouchButtonsBuilder* this);
#ifndef EndLevelTouchButtonsBuilder_addList
#define EndLevelTouchButtonsBuilder_addList TouchButtonsListBuilder_addList
#endif
#ifndef EndLevelTouchButtonsBuilder_add
#define EndLevelTouchButtonsBuilder_add TouchButtonsListBuilder_add
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void EndLevelTouchButtonsBuilder_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void EndLevelTouchButtonsBuilder_register(void);

#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#endif // ORG_ALLBINARY_INPUT_MOTION_BUTTON_ENDLEVELTOUCHBUTTONSBUILDER_H
