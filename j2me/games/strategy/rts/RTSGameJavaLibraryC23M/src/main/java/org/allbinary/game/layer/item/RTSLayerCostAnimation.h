#ifndef ORG_ALLBINARY_GAME_LAYER_ITEM_RTSLAYERCOSTANIMATION_H
#define ORG_ALLBINARY_GAME_LAYER_ITEM_RTSLAYERCOSTANIMATION_H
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
// package org.allbinary.game.layer.item

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct Font Font;
typedef struct Graphics Graphics;
typedef struct Image Image;
typedef struct CostLayerInterfaceFactoryInterface CostLayerInterfaceFactoryInterface;
typedef struct TechEventListenerInterface TechEventListenerInterface;
typedef struct CommonStrings CommonStrings;
typedef struct ForcedLogUtil ForcedLogUtil;
typedef struct LogUtil LogUtil;
typedef struct Animation Animation;
typedef struct MyFontProcessor MyFontProcessor;
typedef struct UpdateMyFontInterface UpdateMyFontInterface;
typedef struct UpdateMyFontProcessor UpdateMyFontProcessor;
typedef struct NullUtil NullUtil;
typedef struct AllBinaryEventObject AllBinaryEventObject;
typedef struct PrimitiveLongUtil PrimitiveLongUtil;
typedef struct EventStrings EventStrings;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/rts/technology/event/TechEventListenerInterface.h"
#include "org/allbinary/animation/Animation.h"
#include "org/allbinary/graphics/font/UpdateMyFontInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RTSLayerCostAnimation RTSLayerCostAnimation;
struct RTSLayerCostAnimation {
    Animation base;
    TechEventListenerInterface TechEventListenerInterface_interface;
    UpdateMyFontInterface UpdateMyFontInterface_interface;
    LogUtil* logUtil;
    PrimitiveLongUtil* primitiveLongUtil;
    const char* DOLLAR;
    Image* image;
    CostLayerInterfaceFactoryInterface* layerInterfaceFactoryInterface;
    MyFontProcessor* myFontProcessor;
    uint16_t* costString;
    int32_t len;
    int32_t adjustedCostX;
    int32_t fontHeight;
};


RTSLayerCostAnimation* RTSLayerCostAnimation_new(Image* image, CostLayerInterfaceFactoryInterface* layerInterfaceFactoryInterface);

void RTSLayerCostAnimation_init(RTSLayerCostAnimation* this, Image* image, CostLayerInterfaceFactoryInterface* layerInterfaceFactoryInterface);

void RTSLayerCostAnimation_updateMeasurement(RTSLayerCostAnimation* this, Graphics* graphics);

void RTSLayerCostAnimation_onEvent(RTSLayerCostAnimation* this, AllBinaryEventObject* event);

void RTSLayerCostAnimation_onTechEvent(RTSLayerCostAnimation* this, AllBinaryEventObject* event);

void RTSLayerCostAnimation_update(RTSLayerCostAnimation* this);

void RTSLayerCostAnimation_paintXY(RTSLayerCostAnimation* this, Graphics* graphics, int32_t x, int32_t y);
#define RTSLayerCostAnimation_new2 RTSLayerCostAnimation_new
#define RTSLayerCostAnimation_init2 RTSLayerCostAnimation_init
#ifndef RTSLayerCostAnimation_setAlpha
#define RTSLayerCostAnimation_setAlpha Animation_setAlpha
#endif
#ifndef RTSLayerCostAnimation_nextFrame
#define RTSLayerCostAnimation_nextFrame Animation_nextFrame
#endif
#ifndef RTSLayerCostAnimation_paintThreedXYZ
#define RTSLayerCostAnimation_paintThreedXYZ Animation_paintThreedXYZ
#endif
#ifndef RTSLayerCostAnimation_isThreed
#define RTSLayerCostAnimation_isThreed Animation_isThreed
#endif
#ifndef RTSLayerCostAnimation_getBasicColorP
#define RTSLayerCostAnimation_getBasicColorP Animation_getBasicColorP
#endif
#ifndef RTSLayerCostAnimation_setBasicColorP
#define RTSLayerCostAnimation_setBasicColorP Animation_setBasicColorP
#endif
#ifndef RTSLayerCostAnimation_setBackgroundBasicColorP
#define RTSLayerCostAnimation_setBackgroundBasicColorP Animation_setBackgroundBasicColorP
#endif
#ifndef RTSLayerCostAnimation_getChangeBasicColor
#define RTSLayerCostAnimation_getChangeBasicColor Animation_getChangeBasicColor
#endif
#ifndef RTSLayerCostAnimation_changeBasicColor
#define RTSLayerCostAnimation_changeBasicColor Animation_changeBasicColor
#endif
#ifndef RTSLayerCostAnimation_getChangeColor
#define RTSLayerCostAnimation_getChangeColor Animation_getChangeColor
#endif
#ifndef RTSLayerCostAnimation_getColor
#define RTSLayerCostAnimation_getColor Animation_getColor
#endif
#ifndef RTSLayerCostAnimation_setScale
#define RTSLayerCostAnimation_setScale Animation_setScale
#endif
#ifndef RTSLayerCostAnimation_setMaxScale
#define RTSLayerCostAnimation_setMaxScale Animation_setMaxScale
#endif
#ifndef RTSLayerCostAnimation_set
#define RTSLayerCostAnimation_set Animation_set
#endif
#ifndef RTSLayerCostAnimation_setDx
#define RTSLayerCostAnimation_setDx Animation_setDx
#endif
#ifndef RTSLayerCostAnimation_getDx
#define RTSLayerCostAnimation_getDx Animation_getDx
#endif
#ifndef RTSLayerCostAnimation_setDy
#define RTSLayerCostAnimation_setDy Animation_setDy
#endif
#ifndef RTSLayerCostAnimation_getDy
#define RTSLayerCostAnimation_getDy Animation_getDy
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RTSLayerCostAnimation_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RTSLayerCostAnimation_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_ITEM_RTSLAYERCOSTANIMATION_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_ITEM_RTSLAYERCOSTANIMATION_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_ITEM_RTSLAYERCOSTANIMATION_H_AFTER_STRUCT

#include "org/allbinary/game/rts/technology/event/TechEventListenerInterface.h"
#include "org/allbinary/animation/Animation.h"
#include "org/allbinary/graphics/font/UpdateMyFontInterface.h"

#if __has_include("javax/microedition/lcdui/Image.h")
#include "javax/microedition/lcdui/Image.h"
#endif
#if __has_include("org/allbinary/game/layer/CostLayerInterfaceFactoryInterface.h")
#include "org/allbinary/game/layer/CostLayerInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/LogUtil.h")
#include "org/allbinary/logic/communication/log/LogUtil.h"
#endif
#if __has_include("org/allbinary/graphics/font/MyFontProcessor.h")
#include "org/allbinary/graphics/font/MyFontProcessor.h"
#endif
#if __has_include("org/allbinary/logic/math/PrimitiveLongUtil.h")
#include "org/allbinary/logic/math/PrimitiveLongUtil.h"
#endif


#endif // ORG_ALLBINARY_GAME_LAYER_ITEM_RTSLAYERCOSTANIMATION_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
