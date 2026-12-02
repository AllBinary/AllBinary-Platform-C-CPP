// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/GeographicMapEventHandler.h"
#include "org/allbinary/game/layer/AllBinaryGameLayer.h"
#include "org/allbinary/logic/util/event/EventListenerInterface.h"
#include "org/allbinary/logic/util/event/EventStrings.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListD.h"
#if __has_include("org/allbinary/logic/util/event/EventStrings.h")
#include "org/allbinary/logic/util/event/EventStrings.h"
#endif


static GeographicMapEventHandler* GeographicMapEventHandler_instance;







void GeographicMapEventHandler_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    GeographicMapEventHandler_instance = GeographicMapEventHandler_new();
}

void GeographicMapEventHandler_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("GeographicMapEventHandler", "BasicEventHandler");
    java_register_method("GeographicMapEventHandler", "<new>", (void*) GeographicMapEventHandler_new);
    java_register_method("GeographicMapEventHandler", "addListener", (void*) GeographicMapEventHandler_addListener);
    java_register_method("GeographicMapEventHandler", "removeAllListeners", (void*) GeographicMapEventHandler_removeAllListeners);
    java_register_method("GeographicMapEventHandler", "removeListener", (void*) GeographicMapEventHandler_removeListener);
    java_register_method("GeographicMapEventHandler", "fireEvent", (void*) GeographicMapEventHandler_fireEvent);
}

static void GeographicMapEventHandler_initFields(GeographicMapEventHandler* this) {
    this->list = BasicArrayListD_new();
}


GeographicMapEventHandler* GeographicMapEventHandler_getInstance(void) {
        return (GeographicMapEventHandler_staticInit(), GeographicMapEventHandler_instance);
}


void GeographicMapEventHandler_init(GeographicMapEventHandler* this) {
    GeographicMapEventHandler_register();
    BasicEventHandler_init(&this->base);
    GeographicMapEventHandler_initFields(this);
}

GeographicMapEventHandler* GeographicMapEventHandler_new(void) {
    GeographicMapEventHandler* this = java_object_alloc(sizeof(GeographicMapEventHandler), "GeographicMapEventHandler");
    GeographicMapEventHandler_init(this);
    return this;
}


void GeographicMapEventHandler_addListener(GeographicMapEventHandler* this, AllBinaryGameLayer* gameLayer) {
        if (!BasicArrayList_contains(this->list, gameLayer)) {
            BasicArrayList_add(this->list, gameLayer);
        }
}


void GeographicMapEventHandler_removeAllListeners(GeographicMapEventHandler* this) {
        BasicArrayList_clear(this->list);
        BasicEventHandler_removeAllListeners((&this->base));
}


void GeographicMapEventHandler_removeListener(GeographicMapEventHandler* this, EventListenerInterface* eventListenerInterface) {
        BasicArrayList_remove(this->list, eventListenerInterface);
        BasicEventHandler_removeListener((&this->base), eventListenerInterface);
}


void GeographicMapEventHandler_fireEvent(GeographicMapEventHandler* this) {
        for (int32_t index = BasicArrayList_size(this->list); --index >= 0; ) {
            JAVA_TRY {
                AllBinaryGameLayer* gameLayer = ((AllBinaryGameLayer*) BasicArrayList_get(this->list, index));
                AllBinaryGameLayer_move(gameLayer);
            } JAVA_CATCH(Exception, e) {
                JAVA_CALL(this->base.logUtil, put, this->base.commonStrings->EXCEPTION, this, EventStrings_getInstance()->FIRE_EVENT, e);
            } JAVA_END_TRY;
        }
}

