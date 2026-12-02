// Generated Code Do Not Modify
#include "org/allbinary/game/layer/geological/resources/GeologicalResource.h"









void GeologicalResource_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void GeologicalResource_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("GeologicalResource", nullptr);
    java_register_method("GeologicalResource", "init", (void*) GeologicalResource_initMethod);
    java_register_method("GeologicalResource", "add", (void*) GeologicalResource_add);
    java_register_method("GeologicalResource", "remove", (void*) GeologicalResource_remove);
    java_register_method("GeologicalResource", "getTotal", (void*) GeologicalResource_getTotal);
    java_register_method("GeologicalResource", "setTotal", (void*) GeologicalResource_setTotal);
}

static void GeologicalResource_initFields(GeologicalResource* this) {
    this->total = 0;
    
}


void GeologicalResource_init(GeologicalResource* this, int32_t initTotal) {
    GeologicalResource_register();
    GeologicalResource_initFields(this);
        this->initTotal = initTotal;
        GeologicalResource_initMethod(this);
}

GeologicalResource* GeologicalResource_new(int32_t initTotal) {
    GeologicalResource* this = java_object_alloc(sizeof(GeologicalResource), "GeologicalResource");
    GeologicalResource_init(this, initTotal);
    return this;
}


void GeologicalResource_initMethod(GeologicalResource* this) {
        GeologicalResource_setTotal(this, this->initTotal);
}


void GeologicalResource_add(GeologicalResource* this, int32_t value) {
        int32_t max = (Integer_staticInit(), Integer_MAX_VALUE);
        if (GeologicalResource_getTotal(this) + value > max) {
            GeologicalResource_setTotal(this, max);
        } else {
            GeologicalResource_setTotal(this, GeologicalResource_getTotal(this) + value);
        }
}


void GeologicalResource_remove(GeologicalResource* this, int32_t value) {
        if (GeologicalResource_getTotal(this) - value < 0) {
            GeologicalResource_setTotal(this, 0);
        } else {
            GeologicalResource_setTotal(this, GeologicalResource_getTotal(this) - value);
        }
}


int32_t GeologicalResource_getTotal(GeologicalResource* this) {
        return this->total;
}


void GeologicalResource_setTotal(GeologicalResource* this, int32_t total) {
        this->total = total;
}

