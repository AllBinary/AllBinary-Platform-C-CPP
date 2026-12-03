#ifndef ORG_ALLBINARY_GAME_LAYER_TECHNOLOGYRTSINTERFACEIMAGEITEM_H
#define ORG_ALLBINARY_GAME_LAYER_TECHNOLOGYRTSINTERFACEIMAGEITEM_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2006 AllBinary 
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
typedef struct RTSInterface RTSInterface;
typedef struct Font Font;
typedef struct Graphics Graphics;
typedef struct Image Image;
typedef struct NullImage NullImage;
typedef struct ABCustomImageItem ABCustomImageItem;
typedef struct CharArrayFactory CharArrayFactory;
typedef struct BasicColor BasicColor;
typedef struct MyFontProcessor MyFontProcessor;
typedef struct UpdateMyFontInterface UpdateMyFontInterface;
typedef struct UpdateMyFontProcessor UpdateMyFontProcessor;
typedef struct PrimitiveLongUtil PrimitiveLongUtil;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/graphics/form/item/ABCustomImageItem.h"
#include "org/allbinary/graphics/font/UpdateMyFontInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct TechnologyRTSInterfaceImageItem TechnologyRTSInterfaceImageItem;
struct TechnologyRTSInterfaceImageItem {
    ABCustomImageItem base;
    UpdateMyFontInterface UpdateMyFontInterface_interface;
    RTSInterface* rtsInterface;
    PrimitiveLongUtil* primitiveLongUtil;
    const char* LEVEL;
    const char* COST;
    const char* DOLLAR;
    MyFontProcessor* myFontProcessor;
    uint16_t* costString;
    int32_t costLength;
    uint16_t* levelString;
    int32_t levelLength;
    int32_t adjustedCostLabelY;
    int32_t adjustedCostX;
    int32_t adjustedCostY;
    int32_t adjustedLevelX;
    int32_t adjustedLevelY;
};


TechnologyRTSInterfaceImageItem* TechnologyRTSInterfaceImageItem_new(const char* label, Image* img, int32_t layout, const char* altText, BasicColor* basicColor, RTSInterface* rtsInterface);

void TechnologyRTSInterfaceImageItem_init(TechnologyRTSInterfaceImageItem* this, const char* label, Image* img, int32_t layout, const char* altText, BasicColor* basicColor, RTSInterface* rtsInterface);

void TechnologyRTSInterfaceImageItem_updateMeasurement(TechnologyRTSInterfaceImageItem* this, Graphics* graphics);

RTSInterface* TechnologyRTSInterfaceImageItem_getRtsInterface(TechnologyRTSInterfaceImageItem* this);

void TechnologyRTSInterfaceImageItem_update(TechnologyRTSInterfaceImageItem* this);

void TechnologyRTSInterfaceImageItem_paintXY(TechnologyRTSInterfaceImageItem* this, Graphics* graphics, int32_t x, int32_t y);
#define TechnologyRTSInterfaceImageItem_new6 TechnologyRTSInterfaceImageItem_new
#define TechnologyRTSInterfaceImageItem_init6 TechnologyRTSInterfaceImageItem_init
#ifndef TechnologyRTSInterfaceImageItem_getImage
#define TechnologyRTSInterfaceImageItem_getImage ABCustomImageItem_getImage
#endif
#ifndef TechnologyRTSInterfaceImageItem_getNullInstance
#define TechnologyRTSInterfaceImageItem_getNullInstance ABCustomItem_getNullInstance
#endif
#ifndef TechnologyRTSInterfaceImageItem_setOwner
#define TechnologyRTSInterfaceImageItem_setOwner ABCustomItem_setOwner
#endif
#ifndef TechnologyRTSInterfaceImageItem_paintUnselected
#define TechnologyRTSInterfaceImageItem_paintUnselected ABCustomItem_paintUnselected
#endif
#ifndef TechnologyRTSInterfaceImageItem_isFocusable
#define TechnologyRTSInterfaceImageItem_isFocusable ABCustomItem_isFocusable
#endif
#ifndef TechnologyRTSInterfaceImageItem_getLabel
#define TechnologyRTSInterfaceImageItem_getLabel ABCustomItem_getLabel
#endif
#ifndef TechnologyRTSInterfaceImageItem_setLabel
#define TechnologyRTSInterfaceImageItem_setLabel ABCustomItem_setLabel
#endif
#ifndef TechnologyRTSInterfaceImageItem_getHeight
#define TechnologyRTSInterfaceImageItem_getHeight ABCustomItem_getHeight
#endif
#ifndef TechnologyRTSInterfaceImageItem_setHeight
#define TechnologyRTSInterfaceImageItem_setHeight ABCustomItem_setHeight
#endif
#ifndef TechnologyRTSInterfaceImageItem_getValue
#define TechnologyRTSInterfaceImageItem_getValue ABCustomItem_getValue
#endif
#ifndef TechnologyRTSInterfaceImageItem_setValue
#define TechnologyRTSInterfaceImageItem_setValue ABCustomItem_setValue
#endif
#ifndef TechnologyRTSInterfaceImageItem_getMinimumWidth
#define TechnologyRTSInterfaceImageItem_getMinimumWidth ABCustomItem_getMinimumWidth
#endif
#ifndef TechnologyRTSInterfaceImageItem_getMinimumHeight
#define TechnologyRTSInterfaceImageItem_getMinimumHeight ABCustomItem_getMinimumHeight
#endif
#ifndef TechnologyRTSInterfaceImageItem_preMeasurement
#define TechnologyRTSInterfaceImageItem_preMeasurement ABCustomItem_preMeasurement
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void TechnologyRTSInterfaceImageItem_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void TechnologyRTSInterfaceImageItem_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_TECHNOLOGYRTSINTERFACEIMAGEITEM_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_TECHNOLOGYRTSINTERFACEIMAGEITEM_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_TECHNOLOGYRTSINTERFACEIMAGEITEM_H_AFTER_STRUCT

#include "org/allbinary/graphics/form/item/ABCustomImageItem.h"
#include "org/allbinary/graphics/font/UpdateMyFontInterface.h"

#if __has_include("org/allbinary/graphics/font/MyFontProcessor.h")
#include "org/allbinary/graphics/font/MyFontProcessor.h"
#endif
#if __has_include("org/allbinary/logic/math/PrimitiveLongUtil.h")
#include "org/allbinary/logic/math/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSInterface.h")
#include "org/allbinary/game/layer/RTSInterface.h"
#endif


#endif // ORG_ALLBINARY_GAME_LAYER_TECHNOLOGYRTSINTERFACEIMAGEITEM_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
