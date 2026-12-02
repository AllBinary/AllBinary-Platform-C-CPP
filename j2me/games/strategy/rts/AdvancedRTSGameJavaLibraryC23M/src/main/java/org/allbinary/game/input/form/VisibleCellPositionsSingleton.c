// Generated Code Do Not Modify
#include "org/allbinary/game/input/form/VisibleCellPositionsSingleton.h"
#include "javax/microedition/lcdui/game/SimpleTiledLayer.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "org/allbinary/game/layer/RTSLayerEvent.h"
#include "org/allbinary/game/layer/building/event/LocalPlayerBuildingEventHandler.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/logic/communication/log/ForcedLogUtil.h"
#include "org/allbinary/graphics/CellPosition.h"
#include "org/allbinary/layer/event/ScrollMapEvent.h"
#include "org/allbinary/layer/event/ScrollMapEventHandler.h"
#include "org/allbinary/logic/NullUtil.h"
#include "org/allbinary/logic/util/event/AllBinaryEventObject.h"
#include "org/allbinary/logic/util/event/EventStrings.h"
#if __has_include("org/allbinary/logic/NullUtil.h")
#include "org/allbinary/logic/NullUtil.h"
#endif
#if __has_include("org/allbinary/logic/NullUtil.h")
#include "org/allbinary/logic/NullUtil.h"
#endif
#if __has_include("org/allbinary/logic/NullUtil.h")
#include "org/allbinary/logic/NullUtil.h"
#endif
#if __has_include("org/allbinary/game/layer/building/event/LocalPlayerBuildingEventHandler.h")
#include "org/allbinary/game/layer/building/event/LocalPlayerBuildingEventHandler.h"
#endif
#if __has_include("org/allbinary/layer/event/ScrollMapEventHandler.h")
#include "org/allbinary/layer/event/ScrollMapEventHandler.h"
#endif
#if __has_include("org/allbinary/logic/util/event/EventStrings.h")
#include "org/allbinary/logic/util/event/EventStrings.h"
#endif
#if __has_include("javax/microedition/lcdui/game/SimpleTiledLayer.h")
#include "javax/microedition/lcdui/game/SimpleTiledLayer.h"
#endif


static VisibleCellPositionsSingleton* VisibleCellPositionsSingleton_instance;















static void VisibleCellPositionsSingleton_setSimpleTiledLayer(VisibleCellPositionsSingleton* this, SimpleTiledLayer* simpleTiledLayer);


void VisibleCellPositionsSingleton_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    VisibleCellPositionsSingleton_instance = VisibleCellPositionsSingleton_new();
}

void VisibleCellPositionsSingleton_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("VisibleCellPositionsSingleton", nullptr);
    java_register_method("VisibleCellPositionsSingleton", "<new>", (void*) VisibleCellPositionsSingleton_new);
    java_register_method("VisibleCellPositionsSingleton", "init", (void*) VisibleCellPositionsSingleton_initMethod);
    java_register_method("VisibleCellPositionsSingleton", "onEvent", (void*) VisibleCellPositionsSingleton_onEvent);
    java_register_method("VisibleCellPositionsSingleton", "onBuildingEvent", (void*) VisibleCellPositionsSingleton_onBuildingEvent);
    java_register_method("VisibleCellPositionsSingleton", "onMoveEvent", (void*) VisibleCellPositionsSingleton_onMoveEvent);
    java_register_method("VisibleCellPositionsSingleton", "addStationaryCellPositions", (void*) VisibleCellPositionsSingleton_addStationaryCellPositions);
    java_register_method("VisibleCellPositionsSingleton", "removeStationaryCellPositions", (void*) VisibleCellPositionsSingleton_removeStationaryCellPositions);
    java_register_method("VisibleCellPositionsSingleton", "update", (void*) VisibleCellPositionsSingleton_update);
    java_register_method("VisibleCellPositionsSingleton", "shouldProcess", (void*) VisibleCellPositionsSingleton_shouldProcess);
    java_register_method("VisibleCellPositionsSingleton", "addCellPositions", (void*) VisibleCellPositionsSingleton_addCellPositions);
    java_register_method("VisibleCellPositionsSingleton", "isVisible", (void*) VisibleCellPositionsSingleton_isVisible);
    java_register_method("VisibleCellPositionsSingleton", "move", (void*) VisibleCellPositionsSingleton_move);
    java_register_method("VisibleCellPositionsSingleton", "paint", (void*) VisibleCellPositionsSingleton_paint);
    java_register_method("VisibleCellPositionsSingleton", "setSimpleTiledLayer", (void*) VisibleCellPositionsSingleton_setSimpleTiledLayer);
    java_register_method("VisibleCellPositionsSingleton", "getSimpleTiledLayer", (void*) VisibleCellPositionsSingleton_getSimpleTiledLayer);
}

static void VisibleCellPositionsSingleton_initFields(VisibleCellPositionsSingleton* this) {
    this->stationaryVisibleCellPositions = NullUtil_getInstance()->NULL_SHORT_ARRAY_ARRAY;
    this->visibleCellPositions = NullUtil_getInstance()->NULL_SHORT_ARRAY_ARRAY;
    this->currentlyVisibleCellPositions = NullUtil_getInstance()->NULL_SHORT_ARRAY_ARRAY;
    this->ALL_VISIBLE_TILEDLAYER = SimpleTiledLayer_new(0, 0, 0, 0);
    this->simpleTiledLayer = this->ALL_VISIBLE_TILEDLAYER;
    this->paintSimpleTiledLayer = this->ALL_VISIBLE_TILEDLAYER;
    this->currentIndex = 0;
}


VisibleCellPositionsSingleton* VisibleCellPositionsSingleton_getInstance(void) {
        return (VisibleCellPositionsSingleton_staticInit(), VisibleCellPositionsSingleton_instance);
}


void VisibleCellPositionsSingleton_init(VisibleCellPositionsSingleton* this) {
    VisibleCellPositionsSingleton_register();
    VisibleCellPositionsSingleton_initFields(this);
        BasicEventHandler_addListenerInterface(LocalPlayerBuildingEventHandler_getInstance(), this);
        ScrollMapEventHandler_addListenerInterface(ScrollMapEventHandler_getInstance(), this);
}

VisibleCellPositionsSingleton* VisibleCellPositionsSingleton_new(void) {
    VisibleCellPositionsSingleton* this = java_object_alloc(sizeof(VisibleCellPositionsSingleton), "VisibleCellPositionsSingleton");
    VisibleCellPositionsSingleton_init(this);
    return this;
}


void VisibleCellPositionsSingleton_initMethod(VisibleCellPositionsSingleton* this, SimpleTiledLayer* simpleTiledLayer) {
        this->paintSimpleTiledLayer = this->ALL_VISIBLE_TILEDLAYER;
        this->currentIndex = 0;
        int32_t rows = SimpleTiledLayer_getRows(simpleTiledLayer);
        int32_t columns = SimpleTiledLayer_getColumns(simpleTiledLayer);
        this->stationaryVisibleCellPositions = ((int16_t**) java_array_new2(sizeof(int16_t), rows, columns));
        this->visibleCellPositions = ((int16_t**) java_array_new2(sizeof(int16_t), rows, columns));
        this->currentlyVisibleCellPositions = ((int16_t**) java_array_new2(sizeof(int16_t), rows, columns));
        VisibleCellPositionsSingleton_setSimpleTiledLayer(this, simpleTiledLayer);
}


void VisibleCellPositionsSingleton_onEvent(VisibleCellPositionsSingleton* this, AllBinaryEventObject* eventObject) {
        ForcedLogUtil_log(EventStrings_getInstance()->PERFORMANCE_MESSAGE, this);
}


// throws Exception
void VisibleCellPositionsSingleton_onBuildingEvent(VisibleCellPositionsSingleton* this, RTSLayerEvent* event) {
        this->paintSimpleTiledLayer = this->simpleTiledLayer;
}


// throws Exception
void VisibleCellPositionsSingleton_onMoveEvent(VisibleCellPositionsSingleton* this, ScrollMapEvent* scrollMapEvent) {
        VisibleCellPositionsSingleton_move(this, ScrollMapEvent_getDx(scrollMapEvent), ScrollMapEvent_getDy(scrollMapEvent));
}


void VisibleCellPositionsSingleton_addStationaryCellPositions(VisibleCellPositionsSingleton* this, BasicArrayList* list) {
        for (int32_t index = BasicArrayList_size(list) - 1; index >= 0; index--) {
            CellPosition* cellPosition = ((CellPosition*) BasicArrayList_get(list, index));
            this->stationaryVisibleCellPositions[CellPosition_getRow(cellPosition)][CellPosition_getColumn(cellPosition)]++;
        }
}


void VisibleCellPositionsSingleton_removeStationaryCellPositions(VisibleCellPositionsSingleton* this, BasicArrayList* list) {
        for (int32_t index = BasicArrayList_size(list) - 1; index >= 0; index--) {
            CellPosition* cellPosition = ((CellPosition*) BasicArrayList_get(list, index));
            this->stationaryVisibleCellPositions[CellPosition_getRow(cellPosition)][CellPosition_getColumn(cellPosition)]--;
        }
}


void VisibleCellPositionsSingleton_update(VisibleCellPositionsSingleton* this) {
        if (this->currentIndex == 0) {
            int16_t** temp = this->currentlyVisibleCellPositions;
            this->currentlyVisibleCellPositions = this->visibleCellPositions;
            this->visibleCellPositions = temp;
            for (int32_t index = java_array_length(this->visibleCellPositions) - 1; index >= 0; index--) {
                for (int32_t index2 = java_array_length(this->visibleCellPositions[0]) - 1; index2 >= 0; index2--) {
                    this->visibleCellPositions[index][index2] = this->stationaryVisibleCellPositions[index][index2];
                }
            }
        }
        this->currentIndex++;
        if (this->currentIndex > 10) {
            this->currentIndex = 0;
        }
}


bool VisibleCellPositionsSingleton_shouldProcess(VisibleCellPositionsSingleton* this) {
        if (this->currentIndex == 0) {
            return true;
        } else {
            return false;
        }
}


void VisibleCellPositionsSingleton_addCellPositions(VisibleCellPositionsSingleton* this, BasicArrayList* list) {
        for (int32_t index = BasicArrayList_size(list) - 1; index >= 0; index--) {
            CellPosition* cellPosition = ((CellPosition*) BasicArrayList_get(list, index));
            this->visibleCellPositions[CellPosition_getRow(cellPosition)][CellPosition_getColumn(cellPosition)]++;
        }
}


bool VisibleCellPositionsSingleton_isVisible(VisibleCellPositionsSingleton* this, CellPosition* cellPosition) {
        if (this->visibleCellPositions[CellPosition_getRow(cellPosition)][CellPosition_getColumn(cellPosition)] > 0) {
            return true;
        } else {
            return false;
        }
}


void VisibleCellPositionsSingleton_move(VisibleCellPositionsSingleton* this, int32_t dx, int32_t dy) {
        SimpleTiledLayer_moveDXY(VisibleCellPositionsSingleton_getSimpleTiledLayer(this), dx, dy);
}


void VisibleCellPositionsSingleton_paint(VisibleCellPositionsSingleton* this, Graphics* graphics) {
        SimpleTiledLayer_paint(this->paintSimpleTiledLayer, graphics, this->currentlyVisibleCellPositions);
}


static void VisibleCellPositionsSingleton_setSimpleTiledLayer(VisibleCellPositionsSingleton* this, SimpleTiledLayer* simpleTiledLayer) {
        this->simpleTiledLayer = simpleTiledLayer;
}


SimpleTiledLayer* VisibleCellPositionsSingleton_getSimpleTiledLayer(VisibleCellPositionsSingleton* this) {
        return this->simpleTiledLayer;
}

