// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/ColorFromEventUtil.h"
#include "org/allbinary/game/displayable/canvas/AllBinaryGameCanvas.h"
#include "org/allbinary/graphics/color/BasicColor.h"
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCompositeInterface.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCompositeInterface.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMap.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColorFactory.h")
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#endif


static ColorFromEventUtil* ColorFromEventUtil_instance;



void ColorFromEventUtil_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    ColorFromEventUtil_instance = ColorFromEventUtil_new();
}

void ColorFromEventUtil_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("ColorFromEventUtil", nullptr);
    java_register_method("ColorFromEventUtil", "<new>", (void*) ColorFromEventUtil_new);
    java_register_method("ColorFromEventUtil", "getForegroundColor", (void*) ColorFromEventUtil_getForegroundColor);
}

static void ColorFromEventUtil_initFields(ColorFromEventUtil* this) {
    this->YELLOW = BasicColorFactory_getInstance()->YELLOW;
    this->COLOR_INT = BasicColor_intValue(this->YELLOW);
}

void ColorFromEventUtil_init(ColorFromEventUtil* this) {
    ColorFromEventUtil_register();
    ColorFromEventUtil_initFields(this);
}

ColorFromEventUtil* ColorFromEventUtil_new(void) {
    ColorFromEventUtil* this = java_object_alloc(sizeof(ColorFromEventUtil), "ColorFromEventUtil");
    ColorFromEventUtil_init(this);
    return this;
}


ColorFromEventUtil* ColorFromEventUtil_getInstance(void) {
        return (ColorFromEventUtil_staticInit(), ColorFromEventUtil_instance);
}


BasicColor* ColorFromEventUtil_getForegroundColor(ColorFromEventUtil* this, AllBinaryGameCanvas* gameCanvasInterface) {
        BasicColor* color = this->YELLOW;
        GeographicMapCompositeInterface* geographicMapCompositeInterface = ((GeographicMapCompositeInterface*) AllBinaryGameCanvas_getLayerManager(gameCanvasInterface));
        BasicGeographicMap* geographicMapInterface = GeographicMapCompositeInterface_getGeographicMapInterface(geographicMapCompositeInterface)[0];
        if (geographicMapInterface != nullptr) {
            BasicColor* foregroundBasicColor = BasicGeographicMap_getForegroundBasicColor(geographicMapInterface);
            color = foregroundBasicColor;
        }
        return color;
}

