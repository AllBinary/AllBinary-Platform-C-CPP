// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/graphics/GPoint.h"
#include "org/allbinary/graphics/PointFactory.h"







void GeographicMapCellPosition_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void GeographicMapCellPosition_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("GeographicMapCellPosition", "CellPosition");
    java_register_method("GeographicMapCellPosition", "getPoint", (void*) GeographicMapCellPosition_getPoint);
    java_register_method("GeographicMapCellPosition", "getMidPoint", (void*) GeographicMapCellPosition_getMidPoint);
    java_register_method("GeographicMapCellPosition", "setMidPoint", (void*) GeographicMapCellPosition_setMidPoint);
}

static void GeographicMapCellPosition_initFields(GeographicMapCellPosition* this) {
    
    
}


void GeographicMapCellPosition_init(GeographicMapCellPosition* this, int32_t column, int32_t row, int32_t columns, int32_t rows, int32_t width, int32_t height) {
    GeographicMapCellPosition_register();
        CellPosition_init(&this->base, column, row, columns, rows);
        GeographicMapCellPosition_initFields(this);
        int32_t x = CellPosition_getColumn((void*) this) * width;
        int32_t y = CellPosition_getRow((void*) this) * height;
        PointFactory* pointFactory = PointFactory_getInstance();
        this->point = PointFactory_createXY(pointFactory, x, y);
        this->midPoint = PointFactory_createXY(pointFactory, x + (width >> 1), y + (height >> 1));
}

GeographicMapCellPosition* GeographicMapCellPosition_new(int32_t column, int32_t row, int32_t columns, int32_t rows, int32_t width, int32_t height) {
    GeographicMapCellPosition* this = java_object_alloc(sizeof(GeographicMapCellPosition), "GeographicMapCellPosition");
    GeographicMapCellPosition_init(this, column, row, columns, rows, width, height);
    return this;
}


GPoint* GeographicMapCellPosition_getPoint(GeographicMapCellPosition* this) {
        return this->point;
}


GPoint* GeographicMapCellPosition_getMidPoint(GeographicMapCellPosition* this) {
        return this->midPoint;
}


void GeographicMapCellPosition_setMidPoint(GeographicMapCellPosition* this, GPoint* midPoint) {
        this->midPoint = midPoint;
}

