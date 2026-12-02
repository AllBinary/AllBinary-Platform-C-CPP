// Generated Code Do Not Modify
#include "org/allbinary/game/behavior/topview/placement/TileMapPlacementVisitor.h"
#include "org/mapeditor/core/TiledMap.h"




void TileMapPlacementVisitor_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void TileMapPlacementVisitor_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("TileMapPlacementVisitor", nullptr);
    java_register_method("TileMapPlacementVisitor", "<new>", (void*) TileMapPlacementVisitor_new);
    java_register_method("TileMapPlacementVisitor", "visit", (void*) TileMapPlacementVisitor_visit);
}

void TileMapPlacementVisitor_init(TileMapPlacementVisitor* this) {
    TileMapPlacementVisitor_register();
}

TileMapPlacementVisitor* TileMapPlacementVisitor_new(void) {
    TileMapPlacementVisitor* this = java_object_alloc(sizeof(TileMapPlacementVisitor), "TileMapPlacementVisitor");
    TileMapPlacementVisitor_init(this);
    return this;
}


void TileMapPlacementVisitor_visit(TileMapPlacementVisitor* this, TiledMap* lastMap, int32_t** mapData) {
}

