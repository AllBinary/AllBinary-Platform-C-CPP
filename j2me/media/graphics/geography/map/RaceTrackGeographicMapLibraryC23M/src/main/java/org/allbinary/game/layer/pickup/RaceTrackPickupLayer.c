// Generated Code Do Not Modify
#include "org/allbinary/game/layer/pickup/RaceTrackPickupLayer.h"
#include "org/allbinary/animation/NullAnimationFactory.h"
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#include "org/allbinary/game/multiplayer/layer/RemoteInfo.h"
#include "org/allbinary/game/view/TileLayerPositionIntoViewPosition.h"
#include "org/allbinary/graphics/PointFactory.h"
#include "org/allbinary/graphics/Rectangle.h"
#include "org/allbinary/layer/AllBinaryLayer.h"
#include "org/allbinary/view/event/ViewPositionEventHandler.h"
#if __has_include("org/allbinary/game/layer/pickup/PickupLayer.h")
#include "org/allbinary/game/layer/pickup/PickupLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/CountedPickedUpLayerInterfaceFactory.h")
#include "org/allbinary/game/layer/pickup/CountedPickedUpLayerInterfaceFactory.h"
#endif
#if __has_include("org/allbinary/animation/NullAnimationFactory.h")
#include "org/allbinary/animation/NullAnimationFactory.h"
#endif
#if __has_include("org/allbinary/graphics/PointFactory.h")
#include "org/allbinary/graphics/PointFactory.h"
#endif


static const char* RaceTrackPickupLayer_NAME = "RaceTrackPickupLayer";




void RaceTrackPickupLayer_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void RaceTrackPickupLayer_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RaceTrackPickupLayer", "PickupLayer");
    java_register_method("RaceTrackPickupLayer", "<new>", (void*) RaceTrackPickupLayer_new);
    java_register_method("RaceTrackPickupLayer", "setTiledLayer", (void*) RaceTrackPickupLayer_setTiledLayer);
    java_register_method("RaceTrackPickupLayer", "setDestroyed", (void*) RaceTrackPickupLayer_setDestroyed);
}

static void RaceTrackPickupLayer_initFields(RaceTrackPickupLayer* this) {
    this->viewPositionEventHandler = ViewPositionEventHandler_getInstance();
}


void RaceTrackPickupLayer_init(RaceTrackPickupLayer* this) {
    RaceTrackPickupLayer_register();
        PickupLayer_init(&this->base, RaceTrackPickupLayer_NAME, (RemoteInfo_staticInit(), RemoteInfo_REMOTE_INFO), 0, (CountedPickedUpLayerInterfaceFactory_staticInit(), CountedPickedUpLayerInterfaceFactory_NULL_COUNTED_PICKUP_LAYER_FACTORY), NullAnimationFactory_getInstance(NullAnimationFactory_getFactoryInstance(), 0), Rectangle_new(PointFactory_getInstance()->ZERO_ZERO, 0, 0), TileLayerPositionIntoViewPosition_new());
        RaceTrackPickupLayer_initFields(this);
}

RaceTrackPickupLayer* RaceTrackPickupLayer_new(void) {
    RaceTrackPickupLayer* this = java_object_alloc(sizeof(RaceTrackPickupLayer), "RaceTrackPickupLayer");
    RaceTrackPickupLayer_init(this);
    return this;
}


void RaceTrackPickupLayer_setTiledLayer(RaceTrackPickupLayer* this, AllBinaryTiledLayer* tiledLayer) {
        TileLayerPositionIntoViewPosition* viewPosition = ((TileLayerPositionIntoViewPosition*) AllBinaryLayer_getViewPosition((void*) this));
        TileLayerPositionIntoViewPosition_setTiledLayer(viewPosition, tiledLayer);
        ViewPositionEventHandler_addListener(this->viewPositionEventHandler, ((AllBinaryLayer*) this));
}


void RaceTrackPickupLayer_setDestroyed(RaceTrackPickupLayer* this, bool destroyed) {
        PickupLayer_setDestroyed((&this->base), destroyed);
        if (PickupLayer_isDestroyed((void*) this)) {
            ViewPositionEventHandler_removeListener(this->viewPositionEventHandler, this);
        }
}

