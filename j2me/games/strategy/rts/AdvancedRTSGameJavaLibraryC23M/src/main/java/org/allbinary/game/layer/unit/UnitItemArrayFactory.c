// Generated Code Do Not Modify
#include "org/allbinary/game/layer/unit/UnitItemArrayFactory.h"
#include "javax/microedition/lcdui/Image.h"
#include "javax/microedition/lcdui/ImageItem.h"
#include "org/allbinary/game/layer/RTSGameStrings.h"
#include "org/allbinary/game/layer/item/LayerInterfaceFactoryImageItem.h"
#include "org/allbinary/game/layer/item/RTSLayerTextAnimation.h"
#include "org/allbinary/game/layer/resources/BasicGameResources.h"
#include "org/allbinary/game/layer/waypoint/FlagGameResources.h"
#include "org/allbinary/graphics/form/item/ABCustomItem.h"
#include "org/allbinary/image/GameFeatureImageCacheFactory.h"
#include "org/allbinary/string/CommonSeps.h"
#include "org/allbinary/animation/Animation.h"
#include "org/allbinary/graphics/color/BasicColor.h"
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#include "org/allbinary/graphics/form/item/CustomItemUtil.h"
#include "org/allbinary/image/ImageCache.h"
#include "org/allbinary/layer/LayerInterfaceFactoryInterface.h"
#if __has_include("org/allbinary/graphics/color/BasicColorFactory.h")
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#endif
#if __has_include("org/allbinary/graphics/form/item/CustomItemUtil.h")
#include "org/allbinary/graphics/form/item/CustomItemUtil.h"
#endif
#if __has_include("org/allbinary/image/ImageCache.h")
#include "org/allbinary/image/ImageCache.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSGameStrings.h")
#include "org/allbinary/game/layer/RTSGameStrings.h"
#endif


static ABCustomItem** UnitItemArrayFactory_ITEMS;







void UnitItemArrayFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    UnitItemArrayFactory_ITEMS = CustomItemUtil_getInstance()->CUSTOM_ITEM_ARRAY;
}

void UnitItemArrayFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("UnitItemArrayFactory", nullptr);
    java_register_method("UnitItemArrayFactory", "createFlagItem", (void*) UnitItemArrayFactory_createFlagItem);
    java_register_method("UnitItemArrayFactory", "createNamedFlagItem", (void*) UnitItemArrayFactory_createNamedFlagItem);
    java_register_method("UnitItemArrayFactory", "getItems", (void*) UnitItemArrayFactory_getItems);
    java_register_method("UnitItemArrayFactory", "getResources", (void*) UnitItemArrayFactory_getResources);
    java_register_method("UnitItemArrayFactory", "indexOf", (void*) UnitItemArrayFactory_indexOf);
}

static void UnitItemArrayFactory_initFields(UnitItemArrayFactory* this) {
    this->commonSeps = CommonSeps_getInstance();
    this->basicColor = BasicColorFactory_getInstance()->WHITE;
    
}


void UnitItemArrayFactory_init(UnitItemArrayFactory* this, BasicGameResources** resources) {
    UnitItemArrayFactory_register();
    UnitItemArrayFactory_initFields(this);
        this->resources = resources;
}

UnitItemArrayFactory* UnitItemArrayFactory_new(BasicGameResources** resources) {
    UnitItemArrayFactory* this = java_object_alloc(sizeof(UnitItemArrayFactory), "UnitItemArrayFactory");
    UnitItemArrayFactory_init(this, resources);
    return this;
}


// throws Exception
ABCustomItem* UnitItemArrayFactory_createFlagItem(UnitItemArrayFactory* this, FlagGameResources* flagResources, LayerInterfaceFactoryInterface* layerInterfaceFactoryInterface) {
        const char* name = flagResources->NAME;
        int32_t index = java_string_indexOf(name, this->commonSeps->SPACE);
        if (index >= 0) {
            name = java_substring(name, index, (int32_t) strlen(name));
        }
        return UnitItemArrayFactory_createNamedFlagItem(this, flagResources, name, layerInterfaceFactoryInterface);
}


// throws Exception
ABCustomItem* UnitItemArrayFactory_createNamedFlagItem(UnitItemArrayFactory* this, FlagGameResources* flagResources, const char* name, LayerInterfaceFactoryInterface* layerInterfaceFactoryInterface) {
        ImageCache* IMAGE_CACHE = GameFeatureImageCacheFactory_getInstance();
        Image* image = ImageCache_getWithKey(IMAGE_CACHE, flagResources->RESOURCE_ICON);
        ABCustomItem* item = LayerInterfaceFactoryImageItem_new(name, image, (ImageItem_staticInit(), ImageItem_LAYOUT_DEFAULT), flagResources->NAME, this->basicColor, ((Animation**) java_array_from(sizeof(Animation*), sizeof((Animation*[]){ RTSLayerTextAnimation_new(RTSGameStrings_getInstance()->DRAGGABLE, image) }) / sizeof(Animation*), (Animation*[]){ RTSLayerTextAnimation_new(RTSGameStrings_getInstance()->DRAGGABLE, image) })), layerInterfaceFactoryInterface);
        return item;
}


// throws Exception
ABCustomItem** UnitItemArrayFactory_getItems(UnitItemArrayFactory* this) {
        return (UnitItemArrayFactory_staticInit(), UnitItemArrayFactory_ITEMS);
}


BasicGameResources** UnitItemArrayFactory_getResources(UnitItemArrayFactory* this) {
        return this->resources;
}


int32_t UnitItemArrayFactory_indexOf(UnitItemArrayFactory* this, BasicGameResources* basicGameResources) {
        for (int32_t index = java_array_length(this->resources) - 1; index >= 0; index--) {
            if (this->resources[index] == basicGameResources) {
                return index;
            }
        }
        return -1;
}

