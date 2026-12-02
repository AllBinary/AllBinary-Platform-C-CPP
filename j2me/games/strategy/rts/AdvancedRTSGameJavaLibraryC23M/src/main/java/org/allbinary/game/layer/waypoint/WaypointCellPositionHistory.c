// Generated Code Do Not Modify
#include "org/allbinary/game/layer/waypoint/WaypointCellPositionHistory.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListD.h"
#include "org/allbinary/graphics/CellPosition.h"
#include "org/allbinary/layer/AllBinaryLayer.h"


static WaypointCellPositionHistory* WaypointCellPositionHistory_SINGLETON;










void WaypointCellPositionHistory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    WaypointCellPositionHistory_SINGLETON = WaypointCellPositionHistory_new();
}

void WaypointCellPositionHistory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("WaypointCellPositionHistory", nullptr);
    java_register_method("WaypointCellPositionHistory", "<new>", (void*) WaypointCellPositionHistory_new);
    java_register_method("WaypointCellPositionHistory", "add", (void*) WaypointCellPositionHistory_add);
    java_register_method("WaypointCellPositionHistory", "addList", (void*) WaypointCellPositionHistory_addList);
    java_register_method("WaypointCellPositionHistory", "remove", (void*) WaypointCellPositionHistory_remove);
    java_register_method("WaypointCellPositionHistory", "removeLayer", (void*) WaypointCellPositionHistory_removeLayer);
    java_register_method("WaypointCellPositionHistory", "clear", (void*) WaypointCellPositionHistory_clear);
    java_register_method("WaypointCellPositionHistory", "isCellPositionWithDrop", (void*) WaypointCellPositionHistory_isCellPositionWithDrop);
    java_register_method("WaypointCellPositionHistory", "anyCellPositionWithDrop", (void*) WaypointCellPositionHistory_anyCellPositionWithDrop);
    java_register_method("WaypointCellPositionHistory", "getLayerInterface", (void*) WaypointCellPositionHistory_getLayerInterface);
}

static void WaypointCellPositionHistory_initFields(WaypointCellPositionHistory* this) {
    this->positionList = BasicArrayListD_new();
    this->layerList = BasicArrayListD_new();
}

void WaypointCellPositionHistory_init(WaypointCellPositionHistory* this) {
    WaypointCellPositionHistory_register();
    WaypointCellPositionHistory_initFields(this);
}

WaypointCellPositionHistory* WaypointCellPositionHistory_new(void) {
    WaypointCellPositionHistory* this = java_object_alloc(sizeof(WaypointCellPositionHistory), "WaypointCellPositionHistory");
    WaypointCellPositionHistory_init(this);
    return this;
}


WaypointCellPositionHistory* WaypointCellPositionHistory_getInstance(void) {
        return (WaypointCellPositionHistory_staticInit(), WaypointCellPositionHistory_SINGLETON);
}


void WaypointCellPositionHistory_add(WaypointCellPositionHistory* this, CellPosition* cellPosition, AllBinaryLayer* layerInterface) {
        BasicArrayList_add(this->positionList, cellPosition);
        BasicArrayList_add(this->layerList, layerInterface);
}


void WaypointCellPositionHistory_addList(WaypointCellPositionHistory* this, BasicArrayList* list, AllBinaryLayer* layerInterface) {
        for (int32_t index = BasicArrayList_size(list) - 1; index >= 0; index--) {
            WaypointCellPositionHistory_add(this, ((CellPosition*) BasicArrayList_get(list, index)), layerInterface);
        }
}


void WaypointCellPositionHistory_remove(WaypointCellPositionHistory* this, CellPosition* cellPosition) {
        int32_t index = BasicArrayList_indexOf(this->positionList, cellPosition);
        if (index >= 0) {
            BasicArrayList_removeAt(this->positionList, index);
            BasicArrayList_removeAt(this->layerList, index);
        }
}


void WaypointCellPositionHistory_removeLayer(WaypointCellPositionHistory* this, AllBinaryLayer* layerInterface) {
        int32_t index = 0;
        while (index != -1) {
            index = BasicArrayList_indexOf(this->layerList, layerInterface);
            if (index >= 0) {
                BasicArrayList_removeAt(this->positionList, index);
                BasicArrayList_removeAt(this->layerList, index);
            }
        }
}


void WaypointCellPositionHistory_clear(WaypointCellPositionHistory* this) {
        BasicArrayList_clear(this->positionList);
        BasicArrayList_clear(this->layerList);
}


bool WaypointCellPositionHistory_isCellPositionWithDrop(WaypointCellPositionHistory* this, CellPosition* cellPosition) {
        return BasicArrayList_contains(this->positionList, cellPosition);
}


bool WaypointCellPositionHistory_anyCellPositionWithDrop(WaypointCellPositionHistory* this, BasicArrayList* list) {
        for (int32_t index = BasicArrayList_size(list) - 1; index >= 0; index--) {
            if (WaypointCellPositionHistory_isCellPositionWithDrop(this, ((CellPosition*) BasicArrayList_get(list, index)))) {
                return true;
            }
        }
        return false;
}


AllBinaryLayer* WaypointCellPositionHistory_getLayerInterface(WaypointCellPositionHistory* this, CellPosition* cellPosition) {
        int32_t index = BasicArrayList_indexOf(this->positionList, cellPosition);
        if (index >= 0) {
            return ((AllBinaryLayer*) BasicArrayList_get(this->layerList, index));
        } else {
            return (AllBinaryLayer_staticInit(), AllBinaryLayer_NULL_ALLBINARY_LAYER);
        }
}

