// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellHistoryProgressBase.h"


static GeographicMapCellHistoryProgressBase* GeographicMapCellHistoryProgressBase_instance;





void GeographicMapCellHistoryProgressBase_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    GeographicMapCellHistoryProgressBase_instance = GeographicMapCellHistoryProgressBase_new();
}

void GeographicMapCellHistoryProgressBase_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("GeographicMapCellHistoryProgressBase", nullptr);
    java_register_method("GeographicMapCellHistoryProgressBase", "<new>", (void*) GeographicMapCellHistoryProgressBase_new);
    java_register_method("GeographicMapCellHistoryProgressBase", "init", (void*) GeographicMapCellHistoryProgressBase_initMethod);
    java_register_method("GeographicMapCellHistoryProgressBase", "isAnyProgress", (void*) GeographicMapCellHistoryProgressBase_isAnyProgress);
}


GeographicMapCellHistoryProgressBase* GeographicMapCellHistoryProgressBase_getInstance(void) {
        return (GeographicMapCellHistoryProgressBase_staticInit(), GeographicMapCellHistoryProgressBase_instance);
}


void GeographicMapCellHistoryProgressBase_init(GeographicMapCellHistoryProgressBase* this) {
    GeographicMapCellHistoryProgressBase_register();
}

GeographicMapCellHistoryProgressBase* GeographicMapCellHistoryProgressBase_new(void) {
    GeographicMapCellHistoryProgressBase* this = java_object_alloc(sizeof(GeographicMapCellHistoryProgressBase), "GeographicMapCellHistoryProgressBase");
    GeographicMapCellHistoryProgressBase_init(this);
    return this;
}


void GeographicMapCellHistoryProgressBase_initMethod(GeographicMapCellHistoryProgressBase* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}


bool GeographicMapCellHistoryProgressBase_isAnyProgress(GeographicMapCellHistoryProgressBase* this) {
        java_throw(java_exception_new("RuntimeException", ""));
}

