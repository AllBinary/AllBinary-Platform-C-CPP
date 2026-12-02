// Generated Code Do Not Modify
#include "org/allbinary/animation/ShapeType.h"





void ShapeType_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void ShapeType_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("ShapeType", nullptr);
    java_register_method("ShapeType", "getName", (void*) ShapeType_getName);
}

static void ShapeType_initFields(ShapeType* this) {
    
}


void ShapeType_init(ShapeType* this, const char* name) {
    ShapeType_register();
    ShapeType_initFields(this);
        this->name = name;
}

ShapeType* ShapeType_new(const char* name) {
    ShapeType* this = java_object_alloc(sizeof(ShapeType), "ShapeType");
    ShapeType_init(this, name);
    return this;
}


const char* ShapeType_getName(ShapeType* this) {
        return this->name;
}

