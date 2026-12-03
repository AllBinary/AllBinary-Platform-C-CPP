#ifndef ORG_ALLBINARY_GAME_LAYER_ITEM_LAYERINTERFACEFACTORYIMAGEITEM_H
#define ORG_ALLBINARY_GAME_LAYER_ITEM_LAYERINTERFACEFACTORYIMAGEITEM_H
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
typedef struct Graphics Graphics;
typedef struct Image Image;
typedef struct ABCustomImageItem ABCustomImageItem;
typedef struct Animation Animation;
typedef struct BasicColor BasicColor;
typedef struct LayerInterfaceFactoryInterface LayerInterfaceFactoryInterface;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/graphics/form/item/ABCustomImageItem.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct LayerInterfaceFactoryImageItem LayerInterfaceFactoryImageItem;
struct LayerInterfaceFactoryImageItem {
    ABCustomImageItem base;
    Animation** animationArray;
    LayerInterfaceFactoryInterface* layerInterfaceFactoryInterface;
};


LayerInterfaceFactoryImageItem* LayerInterfaceFactoryImageItem_new(const char* label, Image* img, int32_t layout, const char* altText, BasicColor* basicColor, Animation** animationArray, LayerInterfaceFactoryInterface* layerInterfaceFactoryInterface);

void LayerInterfaceFactoryImageItem_init(LayerInterfaceFactoryImageItem* this, const char* label, Image* img, int32_t layout, const char* altText, BasicColor* basicColor, Animation** animationArray, LayerInterfaceFactoryInterface* layerInterfaceFactoryInterface);

LayerInterfaceFactoryInterface* LayerInterfaceFactoryImageItem_getLayerInterfaceFactoryInterface(LayerInterfaceFactoryImageItem* this);

void LayerInterfaceFactoryImageItem_paintXY(LayerInterfaceFactoryImageItem* this, Graphics* graphics, int32_t x, int32_t y);
#define LayerInterfaceFactoryImageItem_new7 LayerInterfaceFactoryImageItem_new
#define LayerInterfaceFactoryImageItem_init7 LayerInterfaceFactoryImageItem_init
#ifndef LayerInterfaceFactoryImageItem_getImage
#define LayerInterfaceFactoryImageItem_getImage ABCustomImageItem_getImage
#endif
#ifndef LayerInterfaceFactoryImageItem_getNullInstance
#define LayerInterfaceFactoryImageItem_getNullInstance ABCustomItem_getNullInstance
#endif
#ifndef LayerInterfaceFactoryImageItem_setOwner
#define LayerInterfaceFactoryImageItem_setOwner ABCustomItem_setOwner
#endif
#ifndef LayerInterfaceFactoryImageItem_paintUnselected
#define LayerInterfaceFactoryImageItem_paintUnselected ABCustomItem_paintUnselected
#endif
#ifndef LayerInterfaceFactoryImageItem_isFocusable
#define LayerInterfaceFactoryImageItem_isFocusable ABCustomItem_isFocusable
#endif
#ifndef LayerInterfaceFactoryImageItem_getLabel
#define LayerInterfaceFactoryImageItem_getLabel ABCustomItem_getLabel
#endif
#ifndef LayerInterfaceFactoryImageItem_setLabel
#define LayerInterfaceFactoryImageItem_setLabel ABCustomItem_setLabel
#endif
#ifndef LayerInterfaceFactoryImageItem_getHeight
#define LayerInterfaceFactoryImageItem_getHeight ABCustomItem_getHeight
#endif
#ifndef LayerInterfaceFactoryImageItem_setHeight
#define LayerInterfaceFactoryImageItem_setHeight ABCustomItem_setHeight
#endif
#ifndef LayerInterfaceFactoryImageItem_getValue
#define LayerInterfaceFactoryImageItem_getValue ABCustomItem_getValue
#endif
#ifndef LayerInterfaceFactoryImageItem_setValue
#define LayerInterfaceFactoryImageItem_setValue ABCustomItem_setValue
#endif
#ifndef LayerInterfaceFactoryImageItem_getMinimumWidth
#define LayerInterfaceFactoryImageItem_getMinimumWidth ABCustomItem_getMinimumWidth
#endif
#ifndef LayerInterfaceFactoryImageItem_getMinimumHeight
#define LayerInterfaceFactoryImageItem_getMinimumHeight ABCustomItem_getMinimumHeight
#endif
#ifndef LayerInterfaceFactoryImageItem_preMeasurement
#define LayerInterfaceFactoryImageItem_preMeasurement ABCustomItem_preMeasurement
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void LayerInterfaceFactoryImageItem_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void LayerInterfaceFactoryImageItem_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_ITEM_LAYERINTERFACEFACTORYIMAGEITEM_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_ITEM_LAYERINTERFACEFACTORYIMAGEITEM_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_ITEM_LAYERINTERFACEFACTORYIMAGEITEM_H_AFTER_STRUCT

#include "org/allbinary/graphics/form/item/ABCustomImageItem.h"

#if __has_include("org/allbinary/animation/Animation.h")
#include "org/allbinary/animation/Animation.h"
#endif
#if __has_include("org/allbinary/layer/LayerInterfaceFactoryInterface.h")
#include "org/allbinary/layer/LayerInterfaceFactoryInterface.h"
#endif

#if __has_include("org/allbinary/layer/LayerInterfaceFactoryInterface.h")
#include "org/allbinary/layer/LayerInterfaceFactoryInterface.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_ITEM_LAYERINTERFACEFACTORYIMAGEITEM_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
