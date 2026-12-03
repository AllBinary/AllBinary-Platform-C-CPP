// Generated Code Do Not Modify
#include "org/allbinary/animation/ShapeTypeFactory.h"
#if __has_include("org/allbinary/animation/ShapeType.h")
#include "org/allbinary/animation/ShapeType.h"
#endif


static ShapeTypeFactory* ShapeTypeFactory_instance;



void ShapeTypeFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    ShapeTypeFactory_instance = ShapeTypeFactory_new();
}

void ShapeTypeFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("ShapeTypeFactory", nullptr);
    java_register_method("ShapeTypeFactory", "<new>", (void*) ShapeTypeFactory_new);
}

static void ShapeTypeFactory_initFields(ShapeTypeFactory* this) {
    this->KEY_LINE = "line";
    this->KEY_CIRCLE = "circle";
    this->KEY_RECTANGLE = "rectangle";
    this->KEY_RECT = "rect";
    
    
    
}


ShapeTypeFactory* ShapeTypeFactory_getInstance(void) {
        return (ShapeTypeFactory_staticInit(), ShapeTypeFactory_instance);
}


void ShapeTypeFactory_init(ShapeTypeFactory* this) {
    ShapeTypeFactory_register();
    ShapeTypeFactory_initFields(this);
        this->LINE = ShapeType_new(this->KEY_LINE);
        this->CIRCLE = ShapeType_new(this->KEY_CIRCLE);
        this->RECTANGLE = ShapeType_new(this->KEY_RECTANGLE);
}

ShapeTypeFactory* ShapeTypeFactory_new(void) {
    ShapeTypeFactory* this = java_object_alloc(sizeof(ShapeTypeFactory), "ShapeTypeFactory");
    ShapeTypeFactory_init(this);
    return this;
}

