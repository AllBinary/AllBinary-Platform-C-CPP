// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/drop/DropCellPositionHistory.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListD.h"
#include "org/allbinary/graphics/CellPosition.h"
#include "org/allbinary/graphics/CellPositionFactory.h"
#include "org/allbinary/layer/AllBinaryLayer.h"


static DropCellPositionHistory* DropCellPositionHistory_SINGLETON;











void DropCellPositionHistory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    DropCellPositionHistory_SINGLETON = DropCellPositionHistory_new();
}

void DropCellPositionHistory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("DropCellPositionHistory", nullptr);
    java_register_method("DropCellPositionHistory", "<new>", (void*) DropCellPositionHistory_new);
    java_register_method("DropCellPositionHistory", "add", (void*) DropCellPositionHistory_add);
    java_register_method("DropCellPositionHistory", "addAll", (void*) DropCellPositionHistory_addAll);
    java_register_method("DropCellPositionHistory", "remove", (void*) DropCellPositionHistory_remove);
    java_register_method("DropCellPositionHistory", "removeAll", (void*) DropCellPositionHistory_removeAll);
    java_register_method("DropCellPositionHistory", "clear", (void*) DropCellPositionHistory_clear);
    java_register_method("DropCellPositionHistory", "isCellPositionWithDrop", (void*) DropCellPositionHistory_isCellPositionWithDrop);
    java_register_method("DropCellPositionHistory", "anyCellPositionWithDrop", (void*) DropCellPositionHistory_anyCellPositionWithDrop);
    java_register_method("DropCellPositionHistory", "getCellPositionWithDrop", (void*) DropCellPositionHistory_getCellPositionWithDrop);
    java_register_method("DropCellPositionHistory", "getLayerInterface", (void*) DropCellPositionHistory_getLayerInterface);
}

static void DropCellPositionHistory_initFields(DropCellPositionHistory* this) {
    this->cellPositionFactory = CellPositionFactory_getInstance();
    this->positionList = BasicArrayListD_new();
    this->layerList = BasicArrayListD_new();
}

void DropCellPositionHistory_init(DropCellPositionHistory* this) {
    DropCellPositionHistory_register();
    DropCellPositionHistory_initFields(this);
}

DropCellPositionHistory* DropCellPositionHistory_new(void) {
    DropCellPositionHistory* this = java_object_alloc(sizeof(DropCellPositionHistory), "DropCellPositionHistory");
    DropCellPositionHistory_init(this);
    return this;
}


DropCellPositionHistory* DropCellPositionHistory_getInstance(void) {
        return (DropCellPositionHistory_staticInit(), DropCellPositionHistory_SINGLETON);
}


void DropCellPositionHistory_add(DropCellPositionHistory* this, CellPosition* cellPosition, AllBinaryLayer* layerInterface) {
        BasicArrayList_add(this->positionList, cellPosition);
        BasicArrayList_add(this->layerList, layerInterface);
}


void DropCellPositionHistory_addAll(DropCellPositionHistory* this, BasicArrayList* list, AllBinaryLayer* layerInterface) {
        for (int32_t index = BasicArrayList_size(list) - 1; index >= 0; index--) {
            DropCellPositionHistory_add(this, ((CellPosition*) BasicArrayList_get(list, index)), layerInterface);
        }
}


void DropCellPositionHistory_remove(DropCellPositionHistory* this, CellPosition* cellPosition) {
        int32_t index = BasicArrayList_indexOf(this->positionList, cellPosition);
        if (index >= 0) {
            BasicArrayList_removeAt(this->positionList, index);
            BasicArrayList_removeAt(this->layerList, index);
        }
}


void DropCellPositionHistory_removeAll(DropCellPositionHistory* this, AllBinaryLayer* layerInterface) {
        int32_t index = 0;
        while (index != -1) {
            index = BasicArrayList_indexOf(this->layerList, layerInterface);
            if (index >= 0) {
                BasicArrayList_removeAt(this->positionList, index);
                BasicArrayList_removeAt(this->layerList, index);
            }
        }
}


void DropCellPositionHistory_clear(DropCellPositionHistory* this) {
        BasicArrayList_clear(this->positionList);
        BasicArrayList_clear(this->layerList);
}


bool DropCellPositionHistory_isCellPositionWithDrop(DropCellPositionHistory* this, CellPosition* cellPosition) {
        return BasicArrayList_contains(this->positionList, cellPosition);
}


bool DropCellPositionHistory_anyCellPositionWithDrop(DropCellPositionHistory* this, BasicArrayList* list) {
        for (int32_t index = BasicArrayList_size(list) - 1; index >= 0; index--) {
            if (DropCellPositionHistory_isCellPositionWithDrop(this, ((CellPosition*) BasicArrayList_get(list, index)))) {
                return true;
            }
        }
        return false;
}


CellPosition* DropCellPositionHistory_getCellPositionWithDrop(DropCellPositionHistory* this, BasicArrayList* list) {
        CellPosition* cellPosition = nullptr;
        for (int32_t index = BasicArrayList_size(list) - 1; index >= 0; index--) {
            cellPosition = ((CellPosition*) BasicArrayList_get(list, index));
            if (DropCellPositionHistory_isCellPositionWithDrop(this, cellPosition)) {
                return cellPosition;
            }
        }
        return this->cellPositionFactory->NONE;
}


AllBinaryLayer* DropCellPositionHistory_getLayerInterface(DropCellPositionHistory* this, CellPosition* cellPosition) {
        int32_t index = BasicArrayList_indexOf(this->positionList, cellPosition);
        if (index >= 0) {
            return ((AllBinaryLayer*) BasicArrayList_get(this->layerList, index));
        } else {
            return (AllBinaryLayer_staticInit(), AllBinaryLayer_NULL_ALLBINARY_LAYER);
        }
}

