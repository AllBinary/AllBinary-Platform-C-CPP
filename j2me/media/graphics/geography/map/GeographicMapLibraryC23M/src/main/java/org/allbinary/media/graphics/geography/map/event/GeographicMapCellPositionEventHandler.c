// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/event/GeographicMapCellPositionEventHandler.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListD.h"
#include "org/allbinary/game/layer/geographic/map/MiniMapLayer.h"
#include "org/allbinary/logic/util/event/AllBinaryEventObject.h"
#include "org/allbinary/logic/util/event/EventListenerInterface.h"
#include "org/allbinary/logic/util/event/EventStrings.h"
#if __has_include("org/allbinary/media/graphics/geography/map/event/GeographicMapCellPositionEvent.h")
#include "org/allbinary/media/graphics/geography/map/event/GeographicMapCellPositionEvent.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/event/GeographicMapCellPositionEventListenerInterface.h")
#include "org/allbinary/media/graphics/geography/map/event/GeographicMapCellPositionEventListenerInterface.h"
#endif
#if __has_include("org/allbinary/logic/util/event/EventStrings.h")
#include "org/allbinary/logic/util/event/EventStrings.h"
#endif
#if __has_include("org/allbinary/logic/util/event/EventStrings.h")
#include "org/allbinary/logic/util/event/EventStrings.h"
#endif
#if __has_include("org/allbinary/logic/util/event/EventStrings.h")
#include "org/allbinary/logic/util/event/EventStrings.h"
#endif


static GeographicMapCellPositionEventHandler* GeographicMapCellPositionEventHandler_instance;









void GeographicMapCellPositionEventHandler_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    GeographicMapCellPositionEventHandler_instance = GeographicMapCellPositionEventHandler_new();
}

void GeographicMapCellPositionEventHandler_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("GeographicMapCellPositionEventHandler", "BasicEventHandler");
    java_register_method("GeographicMapCellPositionEventHandler", "<new>", (void*) GeographicMapCellPositionEventHandler_new);
    java_register_method("GeographicMapCellPositionEventHandler", "addListener", (void*) GeographicMapCellPositionEventHandler_addListener);
    java_register_method("GeographicMapCellPositionEventHandler", "removeAllListeners", (void*) GeographicMapCellPositionEventHandler_removeAllListeners);
    java_register_method("GeographicMapCellPositionEventHandler", "removeListener", (void*) GeographicMapCellPositionEventHandler_removeListener);
    java_register_method("GeographicMapCellPositionEventHandler", "fireEvent", (void*) GeographicMapCellPositionEventHandler_fireEvent);
    java_register_method("GeographicMapCellPositionEventHandler", "fireRemoveEvent", (void*) GeographicMapCellPositionEventHandler_fireRemoveEvent);
    java_register_method("GeographicMapCellPositionEventHandler", "process", (void*) GeographicMapCellPositionEventHandler_process);
}

static void GeographicMapCellPositionEventHandler_initFields(GeographicMapCellPositionEventHandler* this) {
    this->list = BasicArrayListD_new();
}


GeographicMapCellPositionEventHandler* GeographicMapCellPositionEventHandler_getInstance(void) {
        return (GeographicMapCellPositionEventHandler_staticInit(), GeographicMapCellPositionEventHandler_instance);
}


void GeographicMapCellPositionEventHandler_init(GeographicMapCellPositionEventHandler* this) {
    GeographicMapCellPositionEventHandler_register();
    BasicEventHandler_init(&this->base);
    GeographicMapCellPositionEventHandler_initFields(this);
}

GeographicMapCellPositionEventHandler* GeographicMapCellPositionEventHandler_new(void) {
    GeographicMapCellPositionEventHandler* this = java_object_alloc(sizeof(GeographicMapCellPositionEventHandler), "GeographicMapCellPositionEventHandler");
    GeographicMapCellPositionEventHandler_init(this);
    return this;
}


void GeographicMapCellPositionEventHandler_addListener(GeographicMapCellPositionEventHandler* this, MiniMapLayer* miniMapLayer) {
        if (!BasicArrayList_contains(this->list, miniMapLayer)) {
            BasicArrayList_add(this->list, miniMapLayer);
        }
}


void GeographicMapCellPositionEventHandler_removeAllListeners(GeographicMapCellPositionEventHandler* this) {
        BasicArrayList_clear(this->list);
        BasicEventHandler_removeAllListeners((&this->base));
}


void GeographicMapCellPositionEventHandler_removeListener(GeographicMapCellPositionEventHandler* this, EventListenerInterface* eventListenerInterface) {
        BasicArrayList_remove(this->list, eventListenerInterface);
        BasicEventHandler_removeListener((&this->base), eventListenerInterface);
}


// throws Exception
void GeographicMapCellPositionEventHandler_fireEvent(GeographicMapCellPositionEventHandler* this, AllBinaryEventObject* eventObject) {
        for (int32_t index = BasicArrayList_size(this->list); --index >= 0; ) {
            JAVA_TRY {
                MiniMapLayer* miniMapLayer = ((MiniMapLayer*) BasicArrayList_get(this->list, index));
                MiniMapLayer_onGeographicMapCellPositionEvent(miniMapLayer, ((GeographicMapCellPositionEvent*) eventObject));
            } JAVA_CATCH(Exception, e) {
                LogUtil_put(this->base.logUtil, this->base.commonStrings->EXCEPTION, this, EventStrings_getInstance()->FIRE_EVENT, e);
            } JAVA_END_TRY;
        }
        BasicEventHandler_fireEvent((&this->base), eventObject);
}


// throws Exception
// synchronized
void GeographicMapCellPositionEventHandler_fireRemoveEvent(GeographicMapCellPositionEventHandler* this, AllBinaryEventObject* eventObject) {
        BasicArrayList* list = this->base.eventListenerInterfaceList;
        for (int32_t index = BasicArrayList_size(this->list); --index >= 0; ) {
            JAVA_TRY {
                MiniMapLayer* miniMapLayer = ((MiniMapLayer*) BasicArrayList_get(this->list, index));
                MiniMapLayer_onRemoveGeographicMapCellPositionEvent(miniMapLayer, ((GeographicMapCellPositionEvent*) eventObject));
            } JAVA_CATCH(Exception, e) {
                LogUtil_put(this->base.logUtil, this->base.commonStrings->EXCEPTION, this, EventStrings_getInstance()->FIRE_EVENT, e);
            } JAVA_END_TRY;
        }
        EventListenerInterface* eventListenerInterface = nullptr;
        GeographicMapCellPositionEventListenerInterface* geographicMapCellPositionEventListenerInterface = nullptr;
        int32_t size = BasicArrayList_size(list);
        for (int32_t index = 0; index < size; index++) {
            JAVA_TRY {
                eventListenerInterface = ((EventListenerInterface*) BasicArrayList_get(list, index));
                geographicMapCellPositionEventListenerInterface = (((GeographicMapCellPositionEventListenerInterface*) eventListenerInterface));
                GeographicMapCellPositionEventListenerInterface_onRemoveGeographicMapCellPositionEvent(geographicMapCellPositionEventListenerInterface, ((GeographicMapCellPositionEvent*) eventObject));
            } JAVA_CATCH(Exception, e) {
                LogUtil_put(this->base.logUtil, this->base.commonStrings->EXCEPTION, this, EventStrings_getInstance()->FIRE_EVENT, e);
            } JAVA_END_TRY;
        }
}


// throws Exception
void GeographicMapCellPositionEventHandler_process(GeographicMapCellPositionEventHandler* this, AllBinaryEventObject* eventObject, EventListenerInterface* eventListenerInterface) {
        GeographicMapCellPositionEventListenerInterface* geographicMapCellPositionEventListenerInterface = (((GeographicMapCellPositionEventListenerInterface*) eventListenerInterface));
        GeographicMapCellPositionEventListenerInterface_onGeographicMapCellPositionEvent(geographicMapCellPositionEventListenerInterface, ((GeographicMapCellPositionEvent*) eventObject));
}

