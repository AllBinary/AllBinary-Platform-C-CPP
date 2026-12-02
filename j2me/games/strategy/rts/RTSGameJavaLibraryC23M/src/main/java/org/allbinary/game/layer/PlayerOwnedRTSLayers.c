// Generated Code Do Not Modify
#include "org/allbinary/game/layer/PlayerOwnedRTSLayers.h"
#include "org/allbinary/logic/string/StringMaker.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListD.h"




void PlayerOwnedRTSLayers_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void PlayerOwnedRTSLayers_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("PlayerOwnedRTSLayers", nullptr);
    java_register_method("PlayerOwnedRTSLayers", "<new>", (void*) PlayerOwnedRTSLayers_new);
    java_register_method("PlayerOwnedRTSLayers", "toString", (void*) PlayerOwnedRTSLayers_toString);
}

static void PlayerOwnedRTSLayers_initFields(PlayerOwnedRTSLayers* this) {
    this->rtsLayerList = BasicArrayListD_new();
}

void PlayerOwnedRTSLayers_init(PlayerOwnedRTSLayers* this) {
    PlayerOwnedRTSLayers_register();
    PlayerOwnedRTSLayers_initFields(this);
}

PlayerOwnedRTSLayers* PlayerOwnedRTSLayers_new(void) {
    PlayerOwnedRTSLayers* this = java_object_alloc(sizeof(PlayerOwnedRTSLayers), "PlayerOwnedRTSLayers");
    PlayerOwnedRTSLayers_init(this);
    return this;
}


const char* PlayerOwnedRTSLayers_toString(PlayerOwnedRTSLayers* this) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, "All: ");
        StringMaker_appendint(stringBuffer, BasicArrayList_size(this->rtsLayerList));
        return java_string_of(stringBuffer);
}

