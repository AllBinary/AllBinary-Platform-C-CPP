// Generated Code Do Not Modify
#include "org/allbinary/graphics/opengles/shader/ShaderStrings.h"


static ShaderStrings* ShaderStrings_instance;


void ShaderStrings_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    ShaderStrings_instance = ShaderStrings_new();
}

void ShaderStrings_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("ShaderStrings", nullptr);
    java_register_method("ShaderStrings", "<new>", (void*) ShaderStrings_new);
}

static void ShaderStrings_initFields(ShaderStrings* this) {
    this->NO_PROGRAM_HANDLE = "No program handle";
    this->UNIFORM_BLOCK_HANDLE = "Uniform Block Handle: ";
    this->UNIFORM_HANDLE = "Uniform Handle: ";
    this->UNIFORM_ATTRIBUTE_HANDLE = "Uniform Attribute Handle: ";
}

void ShaderStrings_init(ShaderStrings* this) {
    ShaderStrings_register();
    ShaderStrings_initFields(this);
}

ShaderStrings* ShaderStrings_new(void) {
    ShaderStrings* this = java_object_alloc(sizeof(ShaderStrings), "ShaderStrings");
    ShaderStrings_init(this);
    return this;
}


ShaderStrings* ShaderStrings_getInstance(void) {
        return (ShaderStrings_staticInit(), ShaderStrings_instance);
}

