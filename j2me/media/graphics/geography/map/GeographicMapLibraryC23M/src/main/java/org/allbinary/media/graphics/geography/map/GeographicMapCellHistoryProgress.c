// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellHistoryProgress.h"
#include "org/allbinary/logic/NullUtil.h"
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellHistoryProgressBase.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellHistoryProgressBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/logic/NullUtil.h")
#include "org/allbinary/logic/NullUtil.h"
#endif






void GeographicMapCellHistoryProgress_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void GeographicMapCellHistoryProgress_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("GeographicMapCellHistoryProgress", "GeographicMapCellHistoryProgressBase");
    java_register_method("GeographicMapCellHistoryProgress", "init", (void*) GeographicMapCellHistoryProgress_initMethod);
    java_register_method("GeographicMapCellHistoryProgress", "isAnyProgress", (void*) GeographicMapCellHistoryProgress_isAnyProgress);
}

static void GeographicMapCellHistoryProgress_initFields(GeographicMapCellHistoryProgress* this) {
    this->totalVisitedArray = NullUtil_getInstance()->NULL_INT_ARRAY;
    this->geographicMapCellHistoryArray = (GeographicMapCellHistory_staticInit(), GeographicMapCellHistory_NULL_GEOGRPAHIC_MAP_HISTORY_ARRAY);
}


void GeographicMapCellHistoryProgress_init(GeographicMapCellHistoryProgress* this, GeographicMapCellHistory** geographicMapCellHistoryArray) {
    GeographicMapCellHistoryProgress_register();
    GeographicMapCellHistoryProgressBase_init(&this->base);
    GeographicMapCellHistoryProgress_initFields(this);
        this->geographicMapCellHistoryArray = geographicMapCellHistoryArray;
        GeographicMapCellHistoryProgress_initMethod(this);
}

GeographicMapCellHistoryProgress* GeographicMapCellHistoryProgress_new(GeographicMapCellHistory** geographicMapCellHistoryArray) {
    GeographicMapCellHistoryProgress* this = java_object_alloc(sizeof(GeographicMapCellHistoryProgress), "GeographicMapCellHistoryProgress");
    GeographicMapCellHistoryProgress_init(this, geographicMapCellHistoryArray);
    return this;
}


void GeographicMapCellHistoryProgress_initMethod(GeographicMapCellHistoryProgress* this) {
        this->totalVisitedArray = ((int32_t*) java_array_new(sizeof(int32_t), java_array_length(this->geographicMapCellHistoryArray)));
}


bool GeographicMapCellHistoryProgress_isAnyProgress(GeographicMapCellHistoryProgress* this) {
        bool isProgressing = false;
        int32_t size = java_array_length(this->geographicMapCellHistoryArray);
        int32_t currentTotalVisited = 0;
        int32_t totalVisited = 0;
        for (int32_t index = 0; index < size; index++) {
            totalVisited = GeographicMapCellHistory_getTotalVisited(this->geographicMapCellHistoryArray[index]);
            currentTotalVisited = this->totalVisitedArray[index];
            if (currentTotalVisited < totalVisited) {
                isProgressing = true;
                this->totalVisitedArray[index] = totalVisited;
            }
        }
        return isProgressing;
}

