// Generated Code Do Not Modify
#include "org/allbinary/game/input/ScrollMapPlayerGameInput.h"
#include "javax/microedition/lcdui/Canvas.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/game/configuration/feature/Features.h"
#include "org/allbinary/game/configuration/feature/InputFeatureFactory.h"
#include "org/allbinary/game/input/event/GameKeyEvent.h"
#include "org/allbinary/game/layer/AllBinaryGameLayerManager.h"
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#include "org/allbinary/graphics/displayable/DisplayInfoSingleton.h"
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#include "org/allbinary/layer/event/ScrollMapEvent.h"
#include "org/allbinary/layer/event/ScrollMapEventHandler.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/util/BasicArrayListD.h"
#if __has_include("org/allbinary/game/input/PlayerGameInput.h")
#include "org/allbinary/game/input/PlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/input/GameInputProcessor.h")
#include "org/allbinary/game/input/GameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/InputFactory.h")
#include "org/allbinary/game/input/InputFactory.h"
#endif
#if __has_include("org/allbinary/game/input/ScrollMapUpGameInputProcessor.h")
#include "org/allbinary/game/input/ScrollMapUpGameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/ScrollMapDownGameInputProcessor.h")
#include "org/allbinary/game/input/ScrollMapDownGameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/ScrollMapRightGameInputProcessor.h")
#include "org/allbinary/game/input/ScrollMapRightGameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/ScrollMapLeftGameInputProcessor.h")
#include "org/allbinary/game/input/ScrollMapLeftGameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/GameInputProcessorUtil.h")
#include "org/allbinary/game/input/GameInputProcessorUtil.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/Features.h")
#include "org/allbinary/game/configuration/feature/Features.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/InputFeatureFactory.h")
#include "org/allbinary/game/configuration/feature/InputFeatureFactory.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/Features.h")
#include "org/allbinary/game/configuration/feature/Features.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/InputFeatureFactory.h")
#include "org/allbinary/game/configuration/feature/InputFeatureFactory.h"
#endif
#if __has_include("org/allbinary/layer/event/ScrollMapEventHandler.h")
#include "org/allbinary/layer/event/ScrollMapEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif




static void ScrollMapPlayerGameInput_move(ScrollMapPlayerGameInput* this, int32_t dx, int32_t dy);











static int32_t ScrollMapPlayerGameInput_getSpecialHeight(ScrollMapPlayerGameInput* this);

static int32_t ScrollMapPlayerGameInput_getSpecialWidth(ScrollMapPlayerGameInput* this);





void ScrollMapPlayerGameInput_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void ScrollMapPlayerGameInput_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("ScrollMapPlayerGameInput", "PlayerGameInput");
    java_register_method("ScrollMapPlayerGameInput", "move", (void*) ScrollMapPlayerGameInput_move);
    java_register_method("ScrollMapPlayerGameInput", "init", (void*) ScrollMapPlayerGameInput_initMethod);
    java_register_method("ScrollMapPlayerGameInput", "scrollMiddleX", (void*) ScrollMapPlayerGameInput_scrollMiddleX);
    java_register_method("ScrollMapPlayerGameInput", "scrollY", (void*) ScrollMapPlayerGameInput_scrollY);
    java_register_method("ScrollMapPlayerGameInput", "up", (void*) ScrollMapPlayerGameInput_up);
    java_register_method("ScrollMapPlayerGameInput", "down", (void*) ScrollMapPlayerGameInput_down);
    java_register_method("ScrollMapPlayerGameInput", "right", (void*) ScrollMapPlayerGameInput_right);
    java_register_method("ScrollMapPlayerGameInput", "left", (void*) ScrollMapPlayerGameInput_left);
    java_register_method("ScrollMapPlayerGameInput", "initInputProcessors", (void*) ScrollMapPlayerGameInput_initInputProcessors);
    java_register_method("ScrollMapPlayerGameInput", "processInputKey", (void*) ScrollMapPlayerGameInput_processInputKey);
    java_register_method("ScrollMapPlayerGameInput", "processInput", (void*) ScrollMapPlayerGameInput_processInput);
    java_register_method("ScrollMapPlayerGameInput", "getSpecialHeight", (void*) ScrollMapPlayerGameInput_getSpecialHeight);
    java_register_method("ScrollMapPlayerGameInput", "getSpecialWidth", (void*) ScrollMapPlayerGameInput_getSpecialWidth);
    java_register_method("ScrollMapPlayerGameInput", "keepOnMapMaxY", (void*) ScrollMapPlayerGameInput_keepOnMapMaxY);
    java_register_method("ScrollMapPlayerGameInput", "keepOnMapMinY", (void*) ScrollMapPlayerGameInput_keepOnMapMinY);
    java_register_method("ScrollMapPlayerGameInput", "keepOnMapMaxX", (void*) ScrollMapPlayerGameInput_keepOnMapMaxX);
    java_register_method("ScrollMapPlayerGameInput", "keepOnMapMinX", (void*) ScrollMapPlayerGameInput_keepOnMapMinX);
}

static void ScrollMapPlayerGameInput_initFields(ScrollMapPlayerGameInput* this) {
    this->inputProcessorArray = ((GameInputProcessor**) java_array_new(sizeof(GameInputProcessor*), InputFactory_getInstance()->MAX));
    this->border = 150;
    
    this->isSingleKeyProcessing = Features_isFeature(Features_getInstance(), InputFeatureFactory_getInstance()->SINGLE_KEY_REPEAT_PRESS) || Features_isFeature(Features_getInstance(), InputFeatureFactory_getInstance()->SINGLE_KEY_PRESS);
    
    this->maxBottom = 0;
    this->maxRight = 0;
    this->scrollMapEvent = ScrollMapEvent_new(this);
}


void ScrollMapPlayerGameInput_init(ScrollMapPlayerGameInput* this, BasicGeographicMap* geographicMapInterface, BasicArrayList* list, int32_t playerInputId) {
    ScrollMapPlayerGameInput_register();
        PlayerGameInput_init(&this->base, list, BasicArrayListD_new(), playerInputId);
        ScrollMapPlayerGameInput_initFields(this);
        ScrollMapPlayerGameInput_initInputProcessors(this);
        this->geographicMapInterface = geographicMapInterface;
        this->inputList = list;
        ScrollMapPlayerGameInput_initMethod(this);
}

ScrollMapPlayerGameInput* ScrollMapPlayerGameInput_new(BasicGeographicMap* geographicMapInterface, BasicArrayList* list, int32_t playerInputId) {
    ScrollMapPlayerGameInput* this = java_object_alloc(sizeof(ScrollMapPlayerGameInput), "ScrollMapPlayerGameInput");
    ScrollMapPlayerGameInput_init(this, geographicMapInterface, list, playerInputId);
    return this;
}


// throws Exception
static void ScrollMapPlayerGameInput_move(ScrollMapPlayerGameInput* this, int32_t dx, int32_t dy) {
        AllBinaryTiledLayer* terrainTiledLayer = BasicGeographicMap_getAllBinaryTiledLayer(this->geographicMapInterface);
        AllBinaryTiledLayer_moveDXY(terrainTiledLayer, -dx, -dy);
        ScrollMapEvent_setDxDy(this->scrollMapEvent, -dx, -dy);
        BasicEventHandler_fireEvent(ScrollMapEventHandler_getInstance(), this->scrollMapEvent);
}


void ScrollMapPlayerGameInput_initMethod(ScrollMapPlayerGameInput* this) {
        this->maxBottom = ScrollMapPlayerGameInput_getSpecialHeight(this);
        this->maxRight = ScrollMapPlayerGameInput_getSpecialWidth(this);
}


// throws Exception
void ScrollMapPlayerGameInput_scrollMiddleX(ScrollMapPlayerGameInput* this) {
        AllBinaryTiledLayer* terrainTiledLayer = BasicGeographicMap_getAllBinaryTiledLayer(this->geographicMapInterface);
        DisplayInfoSingleton* displayInfo = DisplayInfoSingleton_getInstance();
        ScrollMapPlayerGameInput_move(this, -AllBinaryTiledLayer_getXP(terrainTiledLayer), 0);
        if (Layer_getWidth(terrainTiledLayer) < DisplayInfoSingleton_getLastWidth(displayInfo)) {
            int32_t diffX = ((DisplayInfoSingleton_getLastWidth(displayInfo) - Layer_getWidth(terrainTiledLayer)) >> 1);
            ScrollMapPlayerGameInput_move(this, -diffX, 0);
        } else {
            int32_t diffX = ((Layer_getWidth(terrainTiledLayer) - DisplayInfoSingleton_getLastWidth(displayInfo)) >> 1);
            ScrollMapPlayerGameInput_move(this, diffX, 0);
        }
}


// throws Exception
void ScrollMapPlayerGameInput_scrollY(ScrollMapPlayerGameInput* this, int32_t anchor) {
        AllBinaryTiledLayer* terrainTiledLayer = BasicGeographicMap_getAllBinaryTiledLayer(this->geographicMapInterface);
        DisplayInfoSingleton* displayInfo = DisplayInfoSingleton_getInstance();
        if (anchor == (Graphics_staticInit(), Graphics_TOP)) {
            LogUtil_putF(this->base.base.logUtil, "Top", this, "scrollY");
        } else if (anchor == (Graphics_staticInit(), Graphics_BOTTOM)) {
            LogUtil_putF(this->base.base.logUtil, "Bottom", this, "scrollY");
            int32_t diffY = (Layer_getHeight(terrainTiledLayer) - DisplayInfoSingleton_getLastHeight(displayInfo));
            ScrollMapPlayerGameInput_move(this, 0, diffY);
        } else if (anchor == (Graphics_staticInit(), Graphics_VCENTER)) {
            LogUtil_putF(this->base.base.logUtil, "Center", this, "scrollY");
            int32_t diffY = (Layer_getHeight(terrainTiledLayer) - DisplayInfoSingleton_getLastHeight(displayInfo)) / 2;
            ScrollMapPlayerGameInput_move(this, 0, diffY);
        } else {
            java_throw(java_exception_new("Exception", "No Such Anchor Supported"));
        }
}


// throws Exception
void ScrollMapPlayerGameInput_up(ScrollMapPlayerGameInput* this) {
        int32_t y = AllBinaryTiledLayer_getYP(BasicGeographicMap_getAllBinaryTiledLayer(this->geographicMapInterface)) - 10;
        if (ScrollMapPlayerGameInput_keepOnMapMinY(this, y)) {
            ScrollMapPlayerGameInput_move(this, 0, -10);
        }
}


// throws Exception
void ScrollMapPlayerGameInput_down(ScrollMapPlayerGameInput* this) {
        int32_t y = -AllBinaryTiledLayer_getYP(BasicGeographicMap_getAllBinaryTiledLayer(this->geographicMapInterface)) + 10;
        if (ScrollMapPlayerGameInput_keepOnMapMaxY(this, y)) {
            ScrollMapPlayerGameInput_move(this, 0, 10);
        }
}


// throws Exception
void ScrollMapPlayerGameInput_right(ScrollMapPlayerGameInput* this) {
        int32_t x = AllBinaryTiledLayer_getYP(BasicGeographicMap_getAllBinaryTiledLayer(this->geographicMapInterface)) + 10;
        if (ScrollMapPlayerGameInput_keepOnMapMinX(this, x)) {
            ScrollMapPlayerGameInput_move(this, 10, 0);
        }
}


// throws Exception
void ScrollMapPlayerGameInput_left(ScrollMapPlayerGameInput* this) {
        int32_t x = -AllBinaryTiledLayer_getYP(BasicGeographicMap_getAllBinaryTiledLayer(this->geographicMapInterface)) - 10;
        if (ScrollMapPlayerGameInput_keepOnMapMaxX(this, x)) {
            ScrollMapPlayerGameInput_move(this, -10, 0);
        }
}


void ScrollMapPlayerGameInput_initInputProcessors(ScrollMapPlayerGameInput* this) {
        this->inputProcessorArray[(Canvas_staticInit(), Canvas_UP)] = ScrollMapUpGameInputProcessor_new(this);
        this->inputProcessorArray[(Canvas_staticInit(), Canvas_DOWN)] = ScrollMapDownGameInputProcessor_new(this);
        this->inputProcessorArray[(Canvas_staticInit(), Canvas_KEY_NUM9)] = ScrollMapRightGameInputProcessor_new(this);
        this->inputProcessorArray[(Canvas_staticInit(), Canvas_KEY_NUM7)] = ScrollMapLeftGameInputProcessor_new(this);
        GameInputProcessorUtil_initMethod(this->inputProcessorArray);
}


// throws Exception
void ScrollMapPlayerGameInput_processInputKey(ScrollMapPlayerGameInput* this, int32_t key) {
        GameInputProcessor_processEvent(this->inputProcessorArray[key], AllBinaryGameLayerManager_getNullInstance(), (GameKeyEvent_staticInit(), GameKeyEvent_NONE));
}


// throws Exception
void ScrollMapPlayerGameInput_processInput(ScrollMapPlayerGameInput* this, AllBinaryLayerManager* layerManager) {
        JAVA_TRY {
            int32_t size = BasicArrayList_size(this->inputList);
            int32_t key = 0;
            for (int32_t index = 0; index < size; index++) {
                GameKeyEvent* gameKeyEvent = ((GameKeyEvent*) BasicArrayList_get(this->inputList, index));
                key = GameKeyEvent_getKey(gameKeyEvent);
                ScrollMapPlayerGameInput_processInputKey(this, key);
            }
            if (this->isSingleKeyProcessing) {
                GameInput_clear((void*) this);
            } else {
                GameInput_update((void*) this);
            }
        } JAVA_CATCH(Exception, e) {
            LogUtil_put(this->base.base.logUtil, this->base.base.commonStrings->EXCEPTION, this, this->base.gameInputStrings->PROCESS_INPUT, e);
        } JAVA_END_TRY;
}


static int32_t ScrollMapPlayerGameInput_getSpecialHeight(ScrollMapPlayerGameInput* this) {
        AllBinaryTiledLayer* terrainTiledLayer = BasicGeographicMap_getAllBinaryTiledLayer(this->geographicMapInterface);
        DisplayInfoSingleton* displayInfo = DisplayInfoSingleton_getInstance();
        if (Layer_getHeight(terrainTiledLayer) > DisplayInfoSingleton_getLastHeight(displayInfo)) {
            return Layer_getHeight(terrainTiledLayer) - DisplayInfoSingleton_getLastHeight(displayInfo);
        } else {
            return DisplayInfoSingleton_getLastHeight(displayInfo) - Layer_getHeight(terrainTiledLayer) + AllBinaryTiledLayer_getCellHeight(terrainTiledLayer);
        }
}


static int32_t ScrollMapPlayerGameInput_getSpecialWidth(ScrollMapPlayerGameInput* this) {
        AllBinaryTiledLayer* terrainTiledLayer = BasicGeographicMap_getAllBinaryTiledLayer(this->geographicMapInterface);
        DisplayInfoSingleton* displayInfo = DisplayInfoSingleton_getInstance();
        if (Layer_getWidth(terrainTiledLayer) > DisplayInfoSingleton_getLastWidth(displayInfo)) {
            return Layer_getWidth(terrainTiledLayer) - DisplayInfoSingleton_getLastWidth(displayInfo);
        } else {
            return DisplayInfoSingleton_getLastWidth(displayInfo) - Layer_getWidth(terrainTiledLayer) + AllBinaryTiledLayer_getCellWidth(terrainTiledLayer);
        }
}


bool ScrollMapPlayerGameInput_keepOnMapMaxY(ScrollMapPlayerGameInput* this, int32_t newY) {
        int32_t y = AllBinaryTiledLayer_getYP(BasicGeographicMap_getAllBinaryTiledLayer(this->geographicMapInterface));
        if (y > this->maxBottom + this->border) {
            return false;
        } else {
            return true;
        }
}


bool ScrollMapPlayerGameInput_keepOnMapMinY(ScrollMapPlayerGameInput* this, int32_t newY) {
        int32_t y = AllBinaryTiledLayer_getYP(BasicGeographicMap_getAllBinaryTiledLayer(this->geographicMapInterface));
        if (y < -this->border) {
            return false;
        } else {
            return true;
        }
}


bool ScrollMapPlayerGameInput_keepOnMapMaxX(ScrollMapPlayerGameInput* this, int32_t newX) {
        int32_t x = AllBinaryTiledLayer_getXP(BasicGeographicMap_getAllBinaryTiledLayer(this->geographicMapInterface));
        if (x < -this->maxRight - this->border) {
            return false;
        } else {
            return true;
        }
}


bool ScrollMapPlayerGameInput_keepOnMapMinX(ScrollMapPlayerGameInput* this, int32_t newX) {
        int32_t x = AllBinaryTiledLayer_getXP(BasicGeographicMap_getAllBinaryTiledLayer(this->geographicMapInterface));
        if (x > this->border) {
            return false;
        } else {
            return true;
        }
}

