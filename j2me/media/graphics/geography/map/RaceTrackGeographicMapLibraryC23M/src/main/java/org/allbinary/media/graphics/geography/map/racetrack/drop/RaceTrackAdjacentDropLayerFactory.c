// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/racetrack/drop/RaceTrackAdjacentDropLayerFactory.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListD.h"
#include "org/allbinary/util/BasicArrayListUtil.h"
#include "org/allbinary/layer/LayerInterfaceFactoryInterface.h"


static RaceTrackAdjacentDropLayerFactory* RaceTrackAdjacentDropLayerFactory_DROP_LAYER_FACTORY;







void RaceTrackAdjacentDropLayerFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    RaceTrackAdjacentDropLayerFactory_DROP_LAYER_FACTORY = RaceTrackAdjacentDropLayerFactory_new();
}

void RaceTrackAdjacentDropLayerFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RaceTrackAdjacentDropLayerFactory", nullptr);
    java_register_method("RaceTrackAdjacentDropLayerFactory", "<new>", (void*) RaceTrackAdjacentDropLayerFactory_new);
    java_register_method("RaceTrackAdjacentDropLayerFactory", "clear", (void*) RaceTrackAdjacentDropLayerFactory_clear);
    java_register_method("RaceTrackAdjacentDropLayerFactory", "getSize", (void*) RaceTrackAdjacentDropLayerFactory_getSize);
    java_register_method("RaceTrackAdjacentDropLayerFactory", "getRandomInstance", (void*) RaceTrackAdjacentDropLayerFactory_getRandomInstance);
    java_register_method("RaceTrackAdjacentDropLayerFactory", "add", (void*) RaceTrackAdjacentDropLayerFactory_add);
}

static void RaceTrackAdjacentDropLayerFactory_initFields(RaceTrackAdjacentDropLayerFactory* this) {
    this->list = BasicArrayListD_new();
    this->basicArrayListUtil = BasicArrayListUtil_getInstance();
}


void RaceTrackAdjacentDropLayerFactory_init(RaceTrackAdjacentDropLayerFactory* this) {
    RaceTrackAdjacentDropLayerFactory_register();
    RaceTrackAdjacentDropLayerFactory_initFields(this);
}

RaceTrackAdjacentDropLayerFactory* RaceTrackAdjacentDropLayerFactory_new(void) {
    RaceTrackAdjacentDropLayerFactory* this = java_object_alloc(sizeof(RaceTrackAdjacentDropLayerFactory), "RaceTrackAdjacentDropLayerFactory");
    RaceTrackAdjacentDropLayerFactory_init(this);
    return this;
}


void RaceTrackAdjacentDropLayerFactory_clear(RaceTrackAdjacentDropLayerFactory* this) {
        BasicArrayList_clear(this->list);
}


RaceTrackAdjacentDropLayerFactory* RaceTrackAdjacentDropLayerFactory_getInstance(void) {
        return (RaceTrackAdjacentDropLayerFactory_staticInit(), RaceTrackAdjacentDropLayerFactory_DROP_LAYER_FACTORY);
}


int32_t RaceTrackAdjacentDropLayerFactory_getSize(RaceTrackAdjacentDropLayerFactory* this) {
        return BasicArrayList_size(this->list);
}


LayerInterfaceFactoryInterface* RaceTrackAdjacentDropLayerFactory_getRandomInstance(RaceTrackAdjacentDropLayerFactory* this) {
        return ((LayerInterfaceFactoryInterface*) BasicArrayListUtil_getRandom(this->basicArrayListUtil, this->list));
}


void RaceTrackAdjacentDropLayerFactory_add(RaceTrackAdjacentDropLayerFactory* this, LayerInterfaceFactoryInterface* layerInterfaceFactoryInterface) {
        BasicArrayList_add(this->list, layerInterfaceFactoryInterface);
}

