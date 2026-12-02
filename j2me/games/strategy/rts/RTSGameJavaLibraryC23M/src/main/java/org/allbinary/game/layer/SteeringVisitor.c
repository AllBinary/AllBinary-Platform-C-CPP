// Generated Code Do Not Modify
#include "org/allbinary/game/layer/SteeringVisitor.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListD.h"




void SteeringVisitor_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void SteeringVisitor_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("SteeringVisitor", "Visitor");
    java_register_method("SteeringVisitor", "<new>", (void*) SteeringVisitor_new);
    java_register_method("SteeringVisitor", "getList", (void*) SteeringVisitor_getList);
}

static void SteeringVisitor_initFields(SteeringVisitor* this) {
    this->list = BasicArrayListD_new();
}

void SteeringVisitor_init(SteeringVisitor* this) {
    SteeringVisitor_register();
    Visitor_init(&this->base);
    SteeringVisitor_initFields(this);
}

SteeringVisitor* SteeringVisitor_new(void) {
    SteeringVisitor* this = java_object_alloc(sizeof(SteeringVisitor), "SteeringVisitor");
    SteeringVisitor_init(this);
    return this;
}


BasicArrayList* SteeringVisitor_getList(SteeringVisitor* this) {
        return this->list;
}

