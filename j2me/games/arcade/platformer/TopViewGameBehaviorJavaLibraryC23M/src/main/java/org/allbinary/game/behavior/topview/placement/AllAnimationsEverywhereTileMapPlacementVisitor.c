// Generated Code Do Not Modify
#include "org/allbinary/game/behavior/topview/placement/AllAnimationsEverywhereTileMapPlacementVisitor.h"
#include "org/mapeditor/core/TiledMap.h"
#if __has_include("org/allbinary/game/behavior/topview/placement/TileMapPlacementVisitor.h")
#include "org/allbinary/game/behavior/topview/placement/TileMapPlacementVisitor.h"
#endif




void AllAnimationsEverywhereTileMapPlacementVisitor_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void AllAnimationsEverywhereTileMapPlacementVisitor_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("AllAnimationsEverywhereTileMapPlacementVisitor", "TileMapPlacementVisitor");
    java_register_method("AllAnimationsEverywhereTileMapPlacementVisitor", "<new>", (void*) AllAnimationsEverywhereTileMapPlacementVisitor_new);
    java_register_method("AllAnimationsEverywhereTileMapPlacementVisitor", "visit", (void*) AllAnimationsEverywhereTileMapPlacementVisitor_visit);
}

void AllAnimationsEverywhereTileMapPlacementVisitor_init(AllAnimationsEverywhereTileMapPlacementVisitor* this) {
    AllAnimationsEverywhereTileMapPlacementVisitor_register();
    TileMapPlacementVisitor_init(&this->base);
}

AllAnimationsEverywhereTileMapPlacementVisitor* AllAnimationsEverywhereTileMapPlacementVisitor_new(void) {
    AllAnimationsEverywhereTileMapPlacementVisitor* this = java_object_alloc(sizeof(AllAnimationsEverywhereTileMapPlacementVisitor), "AllAnimationsEverywhereTileMapPlacementVisitor");
    AllAnimationsEverywhereTileMapPlacementVisitor_init(this);
    return this;
}


void AllAnimationsEverywhereTileMapPlacementVisitor_visit(AllAnimationsEverywhereTileMapPlacementVisitor* this, TiledMap* lastMap, int32_t** mapData) {
        int32_t size = java_array_length(mapData);
        int32_t size2 = java_array_length(mapData[0]) - 7;
        for (int32_t index = 0; index < size; index++) {
            for (int32_t index2 = 0; index2 < size2; index2 += 7) {
                mapData[index][index2] = 1;
                mapData[index][index2 + 1] = 17;
                mapData[index][index2 + 2] = 33;
                mapData[index][index2 + 3] = 49;
                mapData[index][index2 + 4] = 65;
                mapData[index][index2 + 5] = 81;
                mapData[index][index2 + 6] = 97;
            }
        }
}

