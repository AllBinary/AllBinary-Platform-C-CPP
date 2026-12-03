// Generated Code Do Not Modify
#include "org/allbinary/game/layer/geological/resources/GeologicalResourceInfoHudPaintable.h"
#include "javax/microedition/lcdui/Font.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "org/allbinary/game/layer/RTSLayer.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/graphics/draw/KeyValueDrawCharArray.h"
#include "org/allbinary/game/layer/geological/resources/GeologicalGeographicMapCellPosition.h"
#if __has_include("org/allbinary/game/layer/geological/resources/GeologicalResource.h")
#include "org/allbinary/game/layer/geological/resources/GeologicalResource.h"
#endif
#if __has_include("javax/microedition/lcdui/GeologicalResource.h")
#include "javax/microedition/lcdui/GeologicalResource.h"
#endif
#if __has_include("javax/microedition/lcdui/GeologicalResource.h")
#include "javax/microedition/lcdui/GeologicalResource.h"
#endif
#if __has_include("org/allbinary/game/layer/GeologicalResource.h")
#include "org/allbinary/game/layer/GeologicalResource.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/GeologicalResource.h")
#include "org/allbinary/game/layer/waypoint/GeologicalResource.h"
#endif
#if __has_include("org/allbinary/util/GeologicalResource.h")
#include "org/allbinary/util/GeologicalResource.h"
#endif
#if __has_include("org/allbinary/graphics/draw/GeologicalResource.h")
#include "org/allbinary/graphics/draw/GeologicalResource.h"
#endif
#if __has_include("org/allbinary/game/layer/geological/resources/PrimitiveLongUtil.h")
#include "org/allbinary/game/layer/geological/resources/PrimitiveLongUtil.h"
#endif
#if __has_include("javax/microedition/lcdui/PrimitiveLongUtil.h")
#include "javax/microedition/lcdui/PrimitiveLongUtil.h"
#endif
#if __has_include("javax/microedition/lcdui/PrimitiveLongUtil.h")
#include "javax/microedition/lcdui/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/game/layer/PrimitiveLongUtil.h")
#include "org/allbinary/game/layer/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/PrimitiveLongUtil.h")
#include "org/allbinary/game/layer/waypoint/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/util/PrimitiveLongUtil.h")
#include "org/allbinary/util/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/graphics/draw/PrimitiveLongUtil.h")
#include "org/allbinary/graphics/draw/PrimitiveLongUtil.h"
#endif
#if __has_include("java/util/PrimitiveLongUtil.h")
#include "java/util/PrimitiveLongUtil.h"
#elif __has_include("java/io/PrimitiveLongUtil.h")
#include "java/io/PrimitiveLongUtil.h"
#elif __has_include("java/lang/reflect/PrimitiveLongUtil.h")
#include "java/lang/reflect/PrimitiveLongUtil.h"
#elif __has_include("java/net/PrimitiveLongUtil.h")
#include "java/net/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/game/layer/geological/resources/PrimitiveLongUtil.h")
#include "org/allbinary/game/layer/geological/resources/PrimitiveLongUtil.h"
#endif
#if __has_include("javax/microedition/lcdui/PrimitiveLongUtil.h")
#include "javax/microedition/lcdui/PrimitiveLongUtil.h"
#endif
#if __has_include("javax/microedition/lcdui/PrimitiveLongUtil.h")
#include "javax/microedition/lcdui/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/game/layer/PrimitiveLongUtil.h")
#include "org/allbinary/game/layer/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/PrimitiveLongUtil.h")
#include "org/allbinary/game/layer/waypoint/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/util/PrimitiveLongUtil.h")
#include "org/allbinary/util/PrimitiveLongUtil.h"
#endif
#if __has_include("org/allbinary/graphics/draw/PrimitiveLongUtil.h")
#include "org/allbinary/graphics/draw/PrimitiveLongUtil.h"
#endif
#if __has_include("java/util/PrimitiveLongUtil.h")
#include "java/util/PrimitiveLongUtil.h"
#elif __has_include("java/io/PrimitiveLongUtil.h")
#include "java/io/PrimitiveLongUtil.h"
#elif __has_include("java/lang/reflect/PrimitiveLongUtil.h")
#include "java/lang/reflect/PrimitiveLongUtil.h"
#elif __has_include("java/net/PrimitiveLongUtil.h")
#include "java/net/PrimitiveLongUtil.h"
#endif


static const char* GeologicalResourceInfoHudPaintable_RESOURCES = "Resources: ";





void GeologicalResourceInfoHudPaintable_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void GeologicalResourceInfoHudPaintable_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("GeologicalResourceInfoHudPaintable", "WaypointInfoHudPaintable");
    java_register_method("GeologicalResourceInfoHudPaintable", "<new>", (void*) GeologicalResourceInfoHudPaintable_new);
    java_register_method("GeologicalResourceInfoHudPaintable", "updateMeasurement", (void*) GeologicalResourceInfoHudPaintable_updateMeasurement);
    java_register_method("GeologicalResourceInfoHudPaintable", "updateSelectionInfo", (void*) GeologicalResourceInfoHudPaintable_updateSelectionInfo);
    java_register_method("GeologicalResourceInfoHudPaintable", "paint", (void*) GeologicalResourceInfoHudPaintable_paint);
}

static void GeologicalResourceInfoHudPaintable_initFields(GeologicalResourceInfoHudPaintable* this) {
    
    this->fontHeight = 0;
}


void GeologicalResourceInfoHudPaintable_init(GeologicalResourceInfoHudPaintable* this) {
    GeologicalResourceInfoHudPaintable_register();
    WaypointInfoHudPaintable_init(&this->base);
    GeologicalResourceInfoHudPaintable_initFields(this);
        this->keyvalueDrawString = KeyValueDrawCharArray_new(GeologicalResourceInfoHudPaintable_RESOURCES, this->base.base.textX);
}

GeologicalResourceInfoHudPaintable* GeologicalResourceInfoHudPaintable_new(void) {
    GeologicalResourceInfoHudPaintable* this = java_object_alloc(sizeof(GeologicalResourceInfoHudPaintable), "GeologicalResourceInfoHudPaintable");
    GeologicalResourceInfoHudPaintable_init(this);
    return this;
}


void GeologicalResourceInfoHudPaintable_updateMeasurement(GeologicalResourceInfoHudPaintable* this, Graphics* graphics) {
        WaypointInfoHudPaintable_updateMeasurement((&this->base), graphics);
        Font* font = Graphics_getFont(graphics);
        this->fontHeight = (2 * Font_getHeight(font));
}


void GeologicalResourceInfoHudPaintable_updateSelectionInfo(GeologicalResourceInfoHudPaintable* this) {
        WaypointInfoHudPaintable_updateSelectionInfo((&this->base));
        RTSLayer* rtsLayer = ((RTSLayer*) this->base.rtsLayerP);
        BasicArrayList* list = GeographicMapCellPositionAreaBase_getOccupyingGeographicMapCellPositionList(rtsLayer->geographicMapCellPositionAreaBase);
        int32_t total = 0;
        for (int32_t index = BasicArrayList_size(list); --index >= 0; ) {
            GeologicalGeographicMapCellPosition* geographicMapCellPosition = ((GeologicalGeographicMapCellPosition*) BasicArrayList_get(list, index));
            total += GeologicalResource_getTotal(GeologicalGeographicMapCellPosition_getGeologicalResource(geographicMapCellPosition));
        }
        KeyValueDrawCharArray_update(this->keyvalueDrawString, PrimitiveLongUtil_getCharArray(SelectionHudPaintable_getPrimitiveLongUtil((void*) this), total), PrimitiveLongUtil_getCurrentTotalDigits(SelectionHudPaintable_getPrimitiveLongUtil((void*) this)));
}


void GeologicalResourceInfoHudPaintable_paint(GeologicalResourceInfoHudPaintable* this, Graphics* graphics) {
        WaypointInfoHudPaintable_paint((&this->base), graphics);
        KeyValueDrawCharArray_paint(this->keyvalueDrawString, graphics, (this->base.base.y + this->fontHeight));
}

