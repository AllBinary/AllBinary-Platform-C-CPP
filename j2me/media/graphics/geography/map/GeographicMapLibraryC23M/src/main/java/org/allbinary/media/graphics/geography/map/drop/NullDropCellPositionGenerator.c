// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/drop/NullDropCellPositionGenerator.h"
#if __has_include("org/allbinary/media/graphics/geography/map/drop/BaseDropCellPositionGenerator.h")
#include "org/allbinary/media/graphics/geography/map/drop/BaseDropCellPositionGenerator.h"
#endif


static NullDropCellPositionGenerator* NullDropCellPositionGenerator_instance;


void NullDropCellPositionGenerator_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    NullDropCellPositionGenerator_instance = NullDropCellPositionGenerator_new();
}

void NullDropCellPositionGenerator_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("NullDropCellPositionGenerator", "BaseDropCellPositionGenerator");
    java_register_method("NullDropCellPositionGenerator", "<new>", (void*) NullDropCellPositionGenerator_new);
}

void NullDropCellPositionGenerator_init(NullDropCellPositionGenerator* this) {
    NullDropCellPositionGenerator_register();
    BaseDropCellPositionGenerator_init(&this->base);
}

NullDropCellPositionGenerator* NullDropCellPositionGenerator_new(void) {
    NullDropCellPositionGenerator* this = java_object_alloc(sizeof(NullDropCellPositionGenerator), "NullDropCellPositionGenerator");
    NullDropCellPositionGenerator_init(this);
    return this;
}


NullDropCellPositionGenerator* NullDropCellPositionGenerator_getInstance(void) {
        return (NullDropCellPositionGenerator_staticInit(), NullDropCellPositionGenerator_instance);
}

