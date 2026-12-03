// Generated Code Do Not Modify
#include "org/allbinary/game/behavior/topview/PlayerTopViewCharacterBehavior.h"
#include "org/allbinary/direction/Direction.h"
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#include "org/allbinary/game/tracking/TrackingEventCircularStaticPool.h"
#include "org/allbinary/game/tracking/TrackingEventHandler.h"
#include "org/allbinary/graphics/displayable/DisplayInfoSingleton.h"
#include "org/allbinary/layer/AllBinaryLayer.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapUtil.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#if __has_include("org/allbinary/game/behavior/topview/TopViewCharacterBehavior.h")
#include "org/allbinary/game/behavior/topview/TopViewCharacterBehavior.h"
#endif
#if __has_include("org/allbinary/game/tracking/TrackingEventHandler.h")
#include "org/allbinary/game/tracking/TrackingEventHandler.h"
#endif
#if __has_include("org/allbinary/game/tracking/TrackingEventCircularStaticPool.h")
#include "org/allbinary/game/tracking/TrackingEventCircularStaticPool.h"
#endif
#if __has_include("org/allbinary/graphics/displayable/DisplayInfoSingleton.h")
#include "org/allbinary/graphics/displayable/DisplayInfoSingleton.h"
#endif





static void PlayerTopViewCharacterBehavior_moveIfOnScreen(PlayerTopViewCharacterBehavior* this, AllBinaryLayer* layer, int32_t ax, int32_t ay);

static bool PlayerTopViewCharacterBehavior_isTiledLayerMoveable(PlayerTopViewCharacterBehavior* this, AllBinaryTiledLayer* terrainTiledLayer, int32_t x, int32_t y);

void PlayerTopViewCharacterBehavior_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void PlayerTopViewCharacterBehavior_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("PlayerTopViewCharacterBehavior", "TopViewCharacterBehavior");
    java_register_method("PlayerTopViewCharacterBehavior", "<new>", (void*) PlayerTopViewCharacterBehavior_new);
    java_register_method("PlayerTopViewCharacterBehavior", "terrainEvent", (void*) PlayerTopViewCharacterBehavior_terrainEvent);
    java_register_method("PlayerTopViewCharacterBehavior", "terrainMove", (void*) PlayerTopViewCharacterBehavior_terrainMove);
    java_register_method("PlayerTopViewCharacterBehavior", "moveIfOnScreen", (void*) PlayerTopViewCharacterBehavior_moveIfOnScreen);
    java_register_method("PlayerTopViewCharacterBehavior", "isTiledLayerMoveable", (void*) PlayerTopViewCharacterBehavior_isTiledLayerMoveable);
}

static void PlayerTopViewCharacterBehavior_initFields(PlayerTopViewCharacterBehavior* this) {
    this->logUtil = LogUtil_getInstance();
}

void PlayerTopViewCharacterBehavior_init(PlayerTopViewCharacterBehavior* this) {
    PlayerTopViewCharacterBehavior_register();
    TopViewCharacterBehavior_init(&this->base);
    PlayerTopViewCharacterBehavior_initFields(this);
}

PlayerTopViewCharacterBehavior* PlayerTopViewCharacterBehavior_new(void) {
    PlayerTopViewCharacterBehavior* this = java_object_alloc(sizeof(PlayerTopViewCharacterBehavior), "PlayerTopViewCharacterBehavior");
    PlayerTopViewCharacterBehavior_init(this);
    return this;
}


// throws Exception
void PlayerTopViewCharacterBehavior_terrainEvent(PlayerTopViewCharacterBehavior* this, AllBinaryLayer* layer, Direction* direction, int32_t x, int32_t y, BasicGeographicMap** geographicMapInterfaceArray, GeographicMapCellPosition* geographicMapCellPosition) {
        BasicEventHandler_fireEvent(TrackingEventHandler_getInstance(), TrackingEventCircularStaticPool_getNextInstance(TrackingEventCircularStaticPool_getInstance(), layer));
}


void PlayerTopViewCharacterBehavior_terrainMove(PlayerTopViewCharacterBehavior* this, AllBinaryLayer* layer, BasicGeographicMap** geographicMapInterfaceArray, int32_t x, int32_t y) {
        BasicGeographicMapUtil* basicGeographicMapUtil = BasicGeographicMapUtil_getInstance();
        BasicGeographicMapUtil_setPosition(basicGeographicMapUtil, geographicMapInterfaceArray, x, y);
}


static void PlayerTopViewCharacterBehavior_moveIfOnScreen(PlayerTopViewCharacterBehavior* this, AllBinaryLayer* layer, int32_t ax, int32_t ay) {
}


static bool PlayerTopViewCharacterBehavior_isTiledLayerMoveable(PlayerTopViewCharacterBehavior* this, AllBinaryTiledLayer* terrainTiledLayer, int32_t x, int32_t y) {
        return (AllBinaryTiledLayer_getXP(terrainTiledLayer) + DisplayInfoSingleton_getLastWidth(DisplayInfoSingleton_getInstance()) < Layer_getWidth(terrainTiledLayer) || x < 0) && (AllBinaryTiledLayer_getXP(terrainTiledLayer) > 0 || x > 0);
}

