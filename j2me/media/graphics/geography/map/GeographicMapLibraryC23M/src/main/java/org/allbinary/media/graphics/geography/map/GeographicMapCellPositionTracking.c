// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPositionTracking.h"
#include "org/allbinary/game/displayable/canvas/AllBinaryGameCanvasInterface.h"
#include "org/allbinary/layer/AllBinaryLayer.h"
#if __has_include("org/allbinary/media/graphics/geography/map/SimpleGeographicMapCellPositionFactory.h")
#include "org/allbinary/media/graphics/geography/map/SimpleGeographicMapCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellType.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellType.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMap.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCompositeInterface.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCompositeInterface.h"
#endif









void GeographicMapCellPositionTracking_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void GeographicMapCellPositionTracking_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("GeographicMapCellPositionTracking", nullptr);
    java_register_method("GeographicMapCellPositionTracking", "<new>", (void*) GeographicMapCellPositionTracking_new);
    java_register_method("GeographicMapCellPositionTracking", "getCurrentOverCellType", (void*) GeographicMapCellPositionTracking_getCurrentOverCellType);
    java_register_method("GeographicMapCellPositionTracking", "updateStart", (void*) GeographicMapCellPositionTracking_updateStart);
    java_register_method("GeographicMapCellPositionTracking", "updateEnd", (void*) GeographicMapCellPositionTracking_updateEnd);
    java_register_method("GeographicMapCellPositionTracking", "getPreviousGeographicMapCellPosition", (void*) GeographicMapCellPositionTracking_getPreviousGeographicMapCellPosition);
    java_register_method("GeographicMapCellPositionTracking", "getCurrentGeographicMapCellPosition", (void*) GeographicMapCellPositionTracking_getCurrentGeographicMapCellPosition);
}

static void GeographicMapCellPositionTracking_initFields(GeographicMapCellPositionTracking* this) {
    this->currentGeographicMapCellPosition = (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
    this->previousGeographicMapCellPosition = (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
    this->newGeographicMapCellPosition = (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
    this->currentCellType = (GeographicMapCellType_staticInit(), GeographicMapCellType_NULL_GEOGRAPHIC_MAP_CELL_TYPE);
}


void GeographicMapCellPositionTracking_init(GeographicMapCellPositionTracking* this) {
    GeographicMapCellPositionTracking_register();
    GeographicMapCellPositionTracking_initFields(this);
}

GeographicMapCellPositionTracking* GeographicMapCellPositionTracking_new(void) {
    GeographicMapCellPositionTracking* this = java_object_alloc(sizeof(GeographicMapCellPositionTracking), "GeographicMapCellPositionTracking");
    GeographicMapCellPositionTracking_init(this);
    return this;
}


// throws Exception
GeographicMapCellType* GeographicMapCellPositionTracking_getCurrentOverCellType(GeographicMapCellPositionTracking* this, BasicGeographicMap* geographicMap) {
        GeographicMapCellPosition* geographicMapCellPosition = this->currentGeographicMapCellPosition;
        if (geographicMapCellPosition != this->previousGeographicMapCellPosition) {
            this->currentCellType = BasicGeographicMap_getCellTypeAt(geographicMap, geographicMapCellPosition);
        }
        return this->currentCellType;
}


// throws Exception
bool GeographicMapCellPositionTracking_updateStart(GeographicMapCellPositionTracking* this, AllBinaryGameCanvasInterface* gameCanvasInterface, AllBinaryLayer* layer) {
        if (gameCanvasInterface != (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION)) {
            GeographicMapCompositeInterface* geographicMapCompositeInterface = ((GeographicMapCompositeInterface*) AllBinaryGameCanvasInterface_getLayerManager(gameCanvasInterface));
            BasicGeographicMap* geographicMapInterface = GeographicMapCompositeInterface_getGeographicMapInterface(geographicMapCompositeInterface)[0];
            this->newGeographicMapCellPosition = BasicGeographicMap_getCellPositionAtXY(geographicMapInterface, AllBinaryLayer_getXP(layer) + AllBinaryLayer_getHalfWidth(layer), AllBinaryLayer_getYP(layer) + AllBinaryLayer_getHalfHeight(layer));
            if (this->newGeographicMapCellPosition != this->currentGeographicMapCellPosition) {
                this->currentGeographicMapCellPosition = this->newGeographicMapCellPosition;
                return true;
            }
        }
        return false;
}


bool GeographicMapCellPositionTracking_updateEnd(GeographicMapCellPositionTracking* this) {
        if (this->currentGeographicMapCellPosition != this->previousGeographicMapCellPosition) {
            this->previousGeographicMapCellPosition = this->currentGeographicMapCellPosition;
            return true;
        }
        return false;
}


GeographicMapCellPosition* GeographicMapCellPositionTracking_getPreviousGeographicMapCellPosition(GeographicMapCellPositionTracking* this) {
        return this->previousGeographicMapCellPosition;
}


GeographicMapCellPosition* GeographicMapCellPositionTracking_getCurrentGeographicMapCellPosition(GeographicMapCellPositionTracking* this) {
        return this->currentGeographicMapCellPosition;
}

