// Generated Code Do Not Modify
#include "org/allbinary/game/layer/GeographicMapCellPositionAreaBase.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/util/BasicArrayList.h"
#if __has_include("org/allbinary/game/layer/GeographicMapCellPositionAreaInterface.h")
#include "org/allbinary/game/layer/GeographicMapCellPositionAreaInterface.h"
#endif


GeographicMapCellPositionAreaBase* GeographicMapCellPositionAreaBase_NULL_GEOGRPAHIC_MAP_POSITION_AREA_BASE;





void GeographicMapCellPositionAreaBase_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    GeographicMapCellPositionAreaBase_NULL_GEOGRPAHIC_MAP_POSITION_AREA_BASE = GeographicMapCellPositionAreaBase_new();
}

void GeographicMapCellPositionAreaBase_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("GeographicMapCellPositionAreaBase", nullptr);
    java_register_method("GeographicMapCellPositionAreaBase", "<new>", (void*) GeographicMapCellPositionAreaBase_new);
    java_register_method("GeographicMapCellPositionAreaBase", "getNextSurroundingGeographicMapCellPosition", (void*) GeographicMapCellPositionAreaBase_getNextSurroundingGeographicMapCellPosition);
    java_register_method("GeographicMapCellPositionAreaBase", "getOccupyingGeographicMapCellPositionList", (void*) GeographicMapCellPositionAreaBase_getOccupyingGeographicMapCellPositionList);
    java_register_method("GeographicMapCellPositionAreaBase", "getSurroundingGeographicMapCellPositionList", (void*) GeographicMapCellPositionAreaBase_getSurroundingGeographicMapCellPositionList);
    java_register_method("GeographicMapCellPositionAreaBase", "update", (void*) GeographicMapCellPositionAreaBase_update);
}

void GeographicMapCellPositionAreaBase_init(GeographicMapCellPositionAreaBase* this) {
    GeographicMapCellPositionAreaBase_register();
}

GeographicMapCellPositionAreaBase* GeographicMapCellPositionAreaBase_new(void) {
    GeographicMapCellPositionAreaBase* this = java_object_alloc(sizeof(GeographicMapCellPositionAreaBase), "GeographicMapCellPositionAreaBase");
    GeographicMapCellPositionAreaBase_init(this);
    return this;
}


GeographicMapCellPosition* GeographicMapCellPositionAreaBase_getNextSurroundingGeographicMapCellPosition(GeographicMapCellPositionAreaBase* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


BasicArrayList* GeographicMapCellPositionAreaBase_getOccupyingGeographicMapCellPositionList(GeographicMapCellPositionAreaBase* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


BasicArrayList* GeographicMapCellPositionAreaBase_getSurroundingGeographicMapCellPositionList(GeographicMapCellPositionAreaBase* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


// throws Exception
void GeographicMapCellPositionAreaBase_update(GeographicMapCellPositionAreaBase* this, BasicGeographicMap* geographicMapInterface) {
        java_throw(java_exception_new("RuntimeException", ""));
}

