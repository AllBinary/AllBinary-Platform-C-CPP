// Generated Code Do Not Modify
#include "org/allbinary/graphics/opengles/shader/LoadedShaderManager.h"
#if __has_include("org/allbinary/graphics/opengles/shader/ShaderManager.h")
#include "org/allbinary/graphics/opengles/shader/ShaderManager.h"
#endif


static ShaderManager* LoadedShaderManager_instance;


void LoadedShaderManager_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    LoadedShaderManager_instance = ShaderManager_new(-1, -1);
}

void LoadedShaderManager_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("LoadedShaderManager", nullptr);
    java_register_method("LoadedShaderManager", "<new>", (void*) LoadedShaderManager_new);
}

void LoadedShaderManager_init(LoadedShaderManager* this) {
    LoadedShaderManager_register();
}

LoadedShaderManager* LoadedShaderManager_new(void) {
    LoadedShaderManager* this = java_object_alloc(sizeof(LoadedShaderManager), "LoadedShaderManager");
    LoadedShaderManager_init(this);
    return this;
}


ShaderManager* LoadedShaderManager_getInstance(void) {
        return (LoadedShaderManager_staticInit(), LoadedShaderManager_instance);
}

