// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/drop/BaseDropCellPositionGenerator.h"
#include "org/allbinary/game/layer/AllBinaryGameLayerManager.h"
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#if __has_include("org/allbinary/media/graphics/geography/map/drop/DropCellPositionGeneratorInterface.h")
#include "org/allbinary/media/graphics/geography/map/drop/DropCellPositionGeneratorInterface.h"
#endif







void BaseDropCellPositionGenerator_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void BaseDropCellPositionGenerator_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("BaseDropCellPositionGenerator", nullptr);
    java_register_method("BaseDropCellPositionGenerator", "<new>", (void*) BaseDropCellPositionGenerator_new);
    java_register_method("BaseDropCellPositionGenerator", "getName", (void*) BaseDropCellPositionGenerator_getName);
    java_register_method("BaseDropCellPositionGenerator", "update", (void*) BaseDropCellPositionGenerator_update);
    java_register_method("BaseDropCellPositionGenerator", "isDropAllowedAt", (void*) BaseDropCellPositionGenerator_isDropAllowedAt);
    java_register_method("BaseDropCellPositionGenerator", "processTick", (void*) BaseDropCellPositionGenerator_processTick);
}

void BaseDropCellPositionGenerator_init(BaseDropCellPositionGenerator* this) {
    BaseDropCellPositionGenerator_register();
}

BaseDropCellPositionGenerator* BaseDropCellPositionGenerator_new(void) {
    BaseDropCellPositionGenerator* this = java_object_alloc(sizeof(BaseDropCellPositionGenerator), "BaseDropCellPositionGenerator");
    BaseDropCellPositionGenerator_init(this);
    return this;
}


const char* BaseDropCellPositionGenerator_getName(BaseDropCellPositionGenerator* this) {
        return java_class_of(this);
}


// throws Exception
void BaseDropCellPositionGenerator_update(BaseDropCellPositionGenerator* this, AllBinaryGameLayerManager* allBinaryGameLayerManager, BasicGeographicMap* geographicMapInterface) {
}


// throws Exception
bool BaseDropCellPositionGenerator_isDropAllowedAt(BaseDropCellPositionGenerator* this, GeographicMapCellPosition* geographicMapCellPosition) {
        return true;
}


// throws Exception
void BaseDropCellPositionGenerator_processTick(BaseDropCellPositionGenerator* this, AllBinaryLayerManager* allBinaryLayerManager) {
}

