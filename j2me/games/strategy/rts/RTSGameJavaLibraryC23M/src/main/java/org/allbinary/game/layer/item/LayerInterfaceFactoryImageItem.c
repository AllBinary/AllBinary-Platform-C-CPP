// Generated Code Do Not Modify
#include "org/allbinary/game/layer/item/LayerInterfaceFactoryImageItem.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "javax/microedition/lcdui/Image.h"
#include "org/allbinary/animation/Animation.h"
#include "org/allbinary/graphics/color/BasicColor.h"
#include "org/allbinary/layer/LayerInterfaceFactoryInterface.h"
#if __has_include("org/allbinary/animation/Animation.h")
#include "org/allbinary/animation/Animation.h"
#endif






void LayerInterfaceFactoryImageItem_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void LayerInterfaceFactoryImageItem_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("LayerInterfaceFactoryImageItem", "ABCustomImageItem");
    java_register_method("LayerInterfaceFactoryImageItem", "getLayerInterfaceFactoryInterface", (void*) LayerInterfaceFactoryImageItem_getLayerInterfaceFactoryInterface);
    java_register_method("LayerInterfaceFactoryImageItem", "paintXY", (void*) LayerInterfaceFactoryImageItem_paintXY);
}

static void LayerInterfaceFactoryImageItem_initFields(LayerInterfaceFactoryImageItem* this) {
    
    
}


void LayerInterfaceFactoryImageItem_init(LayerInterfaceFactoryImageItem* this, const char* label, Image* img, int32_t layout, const char* altText, BasicColor* basicColor, Animation** animationArray, LayerInterfaceFactoryInterface* layerInterfaceFactoryInterface) {
    LayerInterfaceFactoryImageItem_register();
        ABCustomImageItem_init(&this->base, label, img, layout, altText, basicColor, 0);
        LayerInterfaceFactoryImageItem_initFields(this);
        this->animationArray = animationArray;
        this->layerInterfaceFactoryInterface = layerInterfaceFactoryInterface;
}

LayerInterfaceFactoryImageItem* LayerInterfaceFactoryImageItem_new(const char* label, Image* img, int32_t layout, const char* altText, BasicColor* basicColor, Animation** animationArray, LayerInterfaceFactoryInterface* layerInterfaceFactoryInterface) {
    LayerInterfaceFactoryImageItem* this = java_object_alloc(sizeof(LayerInterfaceFactoryImageItem), "LayerInterfaceFactoryImageItem");
    LayerInterfaceFactoryImageItem_init(this, label, img, layout, altText, basicColor, animationArray, layerInterfaceFactoryInterface);
    return this;
}


LayerInterfaceFactoryInterface* LayerInterfaceFactoryImageItem_getLayerInterfaceFactoryInterface(LayerInterfaceFactoryImageItem* this) {
        return this->layerInterfaceFactoryInterface;
}


void LayerInterfaceFactoryImageItem_paintXY(LayerInterfaceFactoryImageItem* this, Graphics* graphics, int32_t x, int32_t y) {
        ABCustomItem_paintXY((void*) (&this->base), graphics, x, y);
        for (int32_t index = java_array_length(this->animationArray); --index >= 0; ) {
            Animation_paintXY(this->animationArray[index], graphics, x, y);
        }
}

