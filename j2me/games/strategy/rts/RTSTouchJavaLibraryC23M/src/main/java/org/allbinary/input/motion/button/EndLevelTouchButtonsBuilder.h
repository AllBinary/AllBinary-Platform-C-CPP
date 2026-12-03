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
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/input/motion/button/TouchButtonsListBuilder.h"
#pragma pop_macro("C23_STRUCT_ONLY")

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
#ifndef EndLevelTouchButtonsBuilder_toString
#define EndLevelTouchButtonsBuilder_toString BaseTouchInput_toString
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void EndLevelTouchButtonsBuilder_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void EndLevelTouchButtonsBuilder_register(void);


#endif // ORG_ALLBINARY_INPUT_MOTION_BUTTON_ENDLEVELTOUCHBUTTONSBUILDER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_INPUT_MOTION_BUTTON_ENDLEVELTOUCHBUTTONSBUILDER_H_AFTER_STRUCT
#define ORG_ALLBINARY_INPUT_MOTION_BUTTON_ENDLEVELTOUCHBUTTONSBUILDER_H_AFTER_STRUCT

#include "org/allbinary/input/motion/button/TouchButtonsListBuilder.h"

#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif

#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#endif // ORG_ALLBINARY_INPUT_MOTION_BUTTON_ENDLEVELTOUCHBUTTONSBUILDER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
