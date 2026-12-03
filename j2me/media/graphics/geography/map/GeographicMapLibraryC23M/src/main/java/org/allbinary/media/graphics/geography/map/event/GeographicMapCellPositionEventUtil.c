// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/event/GeographicMapCellPositionEventUtil.h"
#include "org/allbinary/graphics/CellPositionFactory.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPositionTracking.h"
#if __has_include("org/allbinary/media/graphics/geography/map/event/GeographicMapCellPositionEvent.h")
#include "org/allbinary/media/graphics/geography/map/event/GeographicMapCellPositionEvent.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/event/GeographicMapCellPositionEventHandler.h")
#include "org/allbinary/media/graphics/geography/map/event/GeographicMapCellPositionEventHandler.h"
#endif
#if __has_include("org/allbinary/graphics/CellPositionFactory.h")
#include "org/allbinary/graphics/CellPositionFactory.h"
#endif






void GeographicMapCellPositionEventUtil_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void GeographicMapCellPositionEventUtil_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("GeographicMapCellPositionEventUtil", nullptr);
    java_register_method("GeographicMapCellPositionEventUtil", "update", (void*) GeographicMapCellPositionEventUtil_update);
    java_register_method("GeographicMapCellPositionEventUtil", "remove", (void*) GeographicMapCellPositionEventUtil_remove);
}

static void GeographicMapCellPositionEventUtil_initFields(GeographicMapCellPositionEventUtil* this) {
    
    this->geographicMapCellPositionEventHandler = GeographicMapCellPositionEventHandler_getInstance();
}


void GeographicMapCellPositionEventUtil_init(GeographicMapCellPositionEventUtil* this, void* anyType) {
    GeographicMapCellPositionEventUtil_register();
    GeographicMapCellPositionEventUtil_initFields(this);
        this->geographicMapCellPositionEvent = GeographicMapCellPositionEvent_new(anyType, CellPositionFactory_getInstance()->NONE);
}

GeographicMapCellPositionEventUtil* GeographicMapCellPositionEventUtil_new(void* anyType) {
    GeographicMapCellPositionEventUtil* this = java_object_alloc(sizeof(GeographicMapCellPositionEventUtil), "GeographicMapCellPositionEventUtil");
    GeographicMapCellPositionEventUtil_init(this, anyType);
    return this;
}


// throws Exception
void GeographicMapCellPositionEventUtil_update(GeographicMapCellPositionEventUtil* this, GeographicMapCellPositionTracking* geographicMapCellPositionTracking) {
        GeographicMapCellPositionEvent_setGeographicMapCellPosition(this->geographicMapCellPositionEvent, GeographicMapCellPositionTracking_getCurrentGeographicMapCellPosition(geographicMapCellPositionTracking));
        GeographicMapCellPositionEventHandler_fireEvent(this->geographicMapCellPositionEventHandler, this->geographicMapCellPositionEvent);
}


// throws Exception
void GeographicMapCellPositionEventUtil_remove(GeographicMapCellPositionEventUtil* this, GeographicMapCellPositionTracking* geographicMapCellPositionTracking) {
        GeographicMapCellPositionEvent_setGeographicMapCellPosition(this->geographicMapCellPositionEvent, GeographicMapCellPositionTracking_getCurrentGeographicMapCellPosition(geographicMapCellPositionTracking));
        GeographicMapCellPositionEventHandler_fireRemoveEvent(this->geographicMapCellPositionEventHandler, this->geographicMapCellPositionEvent);
}

