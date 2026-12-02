// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/event/GeographicMapCellPositionEvent.h"
#include "org/allbinary/graphics/CellPosition.h"
#include "org/allbinary/graphics/CellPositionFactory.h"
#include "org/allbinary/logic/string/StringMaker.h"
#include "org/allbinary/logic/string/StringUtil.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#if __has_include("org/allbinary/graphics/CellPositionFactory.h")
#include "org/allbinary/graphics/CellPositionFactory.h"
#endif
#if __has_include("org/allbinary/logic/string/StringUtil.h")
#include "org/allbinary/logic/string/StringUtil.h"
#endif








void GeographicMapCellPositionEvent_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void GeographicMapCellPositionEvent_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("GeographicMapCellPositionEvent", "AllBinaryEventObject");
    java_register_method("GeographicMapCellPositionEvent", "init", (void*) GeographicMapCellPositionEvent_initMethod);
    java_register_method("GeographicMapCellPositionEvent", "setGeographicMapCellPosition", (void*) GeographicMapCellPositionEvent_setGeographicMapCellPosition);
    java_register_method("GeographicMapCellPositionEvent", "getGeographicMapCellPosition", (void*) GeographicMapCellPositionEvent_getGeographicMapCellPosition);
    java_register_method("GeographicMapCellPositionEvent", "toString", (void*) GeographicMapCellPositionEvent_toString);
}

static void GeographicMapCellPositionEvent_initFields(GeographicMapCellPositionEvent* this) {
    this->geographicMapCellPosition = CellPositionFactory_getInstance()->NONE;
}


void GeographicMapCellPositionEvent_init(GeographicMapCellPositionEvent* this, void* anyType, CellPosition* geographicMapCellPosition) {
    GeographicMapCellPositionEvent_register();
        AllBinaryEventObject_init(&this->base, anyType);
        GeographicMapCellPositionEvent_initFields(this);
        this->geographicMapCellPosition = geographicMapCellPosition;
}

GeographicMapCellPositionEvent* GeographicMapCellPositionEvent_new(void* anyType, CellPosition* geographicMapCellPosition) {
    GeographicMapCellPositionEvent* this = java_object_alloc(sizeof(GeographicMapCellPositionEvent), "GeographicMapCellPositionEvent");
    GeographicMapCellPositionEvent_init(this, anyType, geographicMapCellPosition);
    return this;
}


void GeographicMapCellPositionEvent_initMethod(GeographicMapCellPositionEvent* this, void* anyType) {
        AllBinaryEventObject_setSource((void*) this, anyType);
}


void GeographicMapCellPositionEvent_setGeographicMapCellPosition(GeographicMapCellPositionEvent* this, GeographicMapCellPosition* geographicMapCellPosition) {
        this->geographicMapCellPosition = geographicMapCellPosition;
}


GeographicMapCellPosition* GeographicMapCellPositionEvent_getGeographicMapCellPosition(GeographicMapCellPositionEvent* this) {
        return ((GeographicMapCellPosition*) this->geographicMapCellPosition);
}


const char* GeographicMapCellPositionEvent_toString(GeographicMapCellPositionEvent* this) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, "CellPositionEvent: ");
        StringMaker_append(stringBuffer, "\nGeographicMapCellPosition: ");
        StringMaker_append(stringBuffer, StringUtil_toString(StringUtil_getInstance(), GeographicMapCellPositionEvent_getGeographicMapCellPosition(this)));
        return java_string_of(stringBuffer);
}

