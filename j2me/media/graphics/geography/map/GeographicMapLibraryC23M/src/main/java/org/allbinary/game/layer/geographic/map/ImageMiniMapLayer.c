// Generated Code Do Not Modify
#include "org/allbinary/game/layer/geographic/map/ImageMiniMapLayer.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "javax/microedition/lcdui/Image.h"
#include "javax/microedition/lcdui/NullImage.h"
#include "org/allbinary/graphics/Anchor.h"
#include "org/allbinary/image/PaintableToImageUtil.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/view/ViewPositionBase.h"
#if __has_include("org/allbinary/game/layer/geographic/map/MiniMapLayer.h")
#include "org/allbinary/game/layer/geographic/map/MiniMapLayer.h"
#endif






void ImageMiniMapLayer_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void ImageMiniMapLayer_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("ImageMiniMapLayer", "MiniMapLayer");
    java_register_method("ImageMiniMapLayer", "init", (void*) ImageMiniMapLayer_initMethod);
    java_register_method("ImageMiniMapLayer", "paint", (void*) ImageMiniMapLayer_paint);
}

static void ImageMiniMapLayer_initFields(ImageMiniMapLayer* this) {
    this->image = (NullImage_staticInit(), NullImage_NULL_IMAGE);
    this->anchor = (Anchor_staticInit(), Anchor_TOP_LEFT);
}


void ImageMiniMapLayer_init(ImageMiniMapLayer* this, BasicGeographicMap* geographicMapInterface, ViewPositionBase* viewPosition) {
    ImageMiniMapLayer_register();
        MiniMapLayer_init(&this->base, geographicMapInterface, viewPosition);
        ImageMiniMapLayer_initFields(this);
}

ImageMiniMapLayer* ImageMiniMapLayer_new(BasicGeographicMap* geographicMapInterface, ViewPositionBase* viewPosition) {
    ImageMiniMapLayer* this = java_object_alloc(sizeof(ImageMiniMapLayer), "ImageMiniMapLayer");
    ImageMiniMapLayer_init(this, geographicMapInterface, viewPosition);
    return this;
}


// throws Exception
void ImageMiniMapLayer_initMethod(ImageMiniMapLayer* this) {
        int32_t aWidth = Layer_getWidth(this->base.allBinaryTiledLayer);
        int32_t aHeight = Layer_getHeight(this->base.allBinaryTiledLayer);
        this->image = PaintableToImageUtil_getImage(this->base.allBinaryTiledLayer, aWidth, aHeight);
}


void ImageMiniMapLayer_paint(ImageMiniMapLayer* this, Graphics* graphics) {
        Graphics_drawImage(graphics, this->image, this->base.base.base.x, this->base.base.base.y, this->anchor);
        MiniMapLayer_paintDots((void*) this, graphics);
}

