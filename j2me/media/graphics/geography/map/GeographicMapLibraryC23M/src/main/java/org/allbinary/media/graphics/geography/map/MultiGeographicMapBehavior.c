// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/MultiGeographicMapBehavior.h"
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellType.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellType.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/BasicGeographicMap.h")
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif




void MultiGeographicMapBehavior_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void MultiGeographicMapBehavior_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("MultiGeographicMapBehavior", nullptr);
    java_register_method("MultiGeographicMapBehavior", "<new>", (void*) MultiGeographicMapBehavior_new);
    java_register_method("MultiGeographicMapBehavior", "getCellTypeAt", (void*) MultiGeographicMapBehavior_getCellTypeAt);
}

void MultiGeographicMapBehavior_init(MultiGeographicMapBehavior* this) {
    MultiGeographicMapBehavior_register();
}

MultiGeographicMapBehavior* MultiGeographicMapBehavior_new(void) {
    MultiGeographicMapBehavior* this = java_object_alloc(sizeof(MultiGeographicMapBehavior), "MultiGeographicMapBehavior");
    MultiGeographicMapBehavior_init(this);
    return this;
}


// throws Exception
GeographicMapCellType** MultiGeographicMapBehavior_getCellTypeAt(MultiGeographicMapBehavior* this, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellType** geographicMapCellTypeArray, GeographicMapCellPosition* geographicMapCellPosition) {
        int32_t size = java_array_length(geographicMapInterfaceArray);
        GeographicMapCellType* cellType = (GeographicMapCellType_staticInit(), GeographicMapCellType_NULL_GEOGRAPHIC_MAP_CELL_TYPE);
        for (int32_t index = size; --index >= 0; ) {
            cellType = BasicGeographicMap_getCellTypeAt(geographicMapInterfaceArray[index], geographicMapCellPosition);
            geographicMapCellTypeArray[index] = cellType;
        }
        return geographicMapCellTypeArray;
}

