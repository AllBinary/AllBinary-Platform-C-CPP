#ifndef ORG_ALLBINARY_GAME_LAYER_UNIT_UNITITEMARRAYFACTORY_H
#define ORG_ALLBINARY_GAME_LAYER_UNIT_UNITITEMARRAYFACTORY_H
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
// package org.allbinary.game.layer.unit

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct Image Image;
typedef struct ImageItem ImageItem;
typedef struct RTSGameStrings RTSGameStrings;
typedef struct LayerInterfaceFactoryImageItem LayerInterfaceFactoryImageItem;
typedef struct RTSLayerTextAnimation RTSLayerTextAnimation;
typedef struct BasicGameResources BasicGameResources;
typedef struct FlagGameResources FlagGameResources;
typedef struct ABCustomItem ABCustomItem;
typedef struct GameFeatureImageCacheFactory GameFeatureImageCacheFactory;
typedef struct CommonSeps CommonSeps;
typedef struct Animation Animation;
typedef struct BasicColor BasicColor;
typedef struct BasicColorFactory BasicColorFactory;
typedef struct CustomItemUtil CustomItemUtil;
typedef struct ItemArraySingletonFactoryInterface ItemArraySingletonFactoryInterface;
typedef struct ImageCache ImageCache;
typedef struct LayerInterfaceFactoryInterface LayerInterfaceFactoryInterface;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/graphics/form/item/ItemArraySingletonFactoryInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct UnitItemArrayFactory UnitItemArrayFactory;
struct UnitItemArrayFactory {
    ItemArraySingletonFactoryInterface ItemArraySingletonFactoryInterface_interface;
    CommonSeps* commonSeps;
    BasicColor* basicColor;
    BasicGameResources** resources;
};


UnitItemArrayFactory* UnitItemArrayFactory_new(BasicGameResources** resources);

void UnitItemArrayFactory_init(UnitItemArrayFactory* this, BasicGameResources** resources);

ABCustomItem* UnitItemArrayFactory_createFlagItem(UnitItemArrayFactory* this, FlagGameResources* flagResources, LayerInterfaceFactoryInterface* layerInterfaceFactoryInterface);

ABCustomItem* UnitItemArrayFactory_createNamedFlagItem(UnitItemArrayFactory* this, FlagGameResources* flagResources, const char* name, LayerInterfaceFactoryInterface* layerInterfaceFactoryInterface);

ABCustomItem** UnitItemArrayFactory_getItems(UnitItemArrayFactory* this);

BasicGameResources** UnitItemArrayFactory_getResources(UnitItemArrayFactory* this);

int32_t UnitItemArrayFactory_indexOf(UnitItemArrayFactory* this, BasicGameResources* basicGameResources);
#define UnitItemArrayFactory_new1 UnitItemArrayFactory_new
#define UnitItemArrayFactory_init1 UnitItemArrayFactory_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void UnitItemArrayFactory_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void UnitItemArrayFactory_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_UNIT_UNITITEMARRAYFACTORY_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_UNIT_UNITITEMARRAYFACTORY_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_UNIT_UNITITEMARRAYFACTORY_H_AFTER_STRUCT

#include "org/allbinary/graphics/form/item/ItemArraySingletonFactoryInterface.h"

#if __has_include("org/allbinary/game/layer/resources/BasicGameResources.h")
#include "org/allbinary/game/layer/resources/BasicGameResources.h"
#endif
#if __has_include("org/allbinary/graphics/form/item/ABCustomItem.h")
#include "org/allbinary/graphics/form/item/ABCustomItem.h"
#endif
#if __has_include("org/allbinary/string/CommonSeps.h")
#include "org/allbinary/string/CommonSeps.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColor.h")
#include "org/allbinary/graphics/color/BasicColor.h"
#endif

#if __has_include("org/allbinary/graphics/form/item/ABCustomItem.h")
#include "org/allbinary/graphics/form/item/ABCustomItem.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_UNIT_UNITITEMARRAYFACTORY_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
