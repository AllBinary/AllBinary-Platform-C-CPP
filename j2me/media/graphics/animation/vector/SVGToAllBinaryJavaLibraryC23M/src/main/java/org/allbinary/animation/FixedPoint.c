// Generated Code Do Not Modify
#include "org/allbinary/animation/FixedPoint.h"


static FixedPoint* FixedPoint_instance;







void FixedPoint_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    FixedPoint_instance = FixedPoint_new();
}

void FixedPoint_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("FixedPoint", nullptr);
    java_register_method("FixedPoint", "<new>", (void*) FixedPoint_new);
    java_register_method("FixedPoint", "toFixed", (void*) FixedPoint_toFixed2_1);
    java_register_method("FixedPoint", "toFixed@2_1", (void*) FixedPoint_toFixed2_1);
    java_register_method("FixedPoint", "toFixed@2_2", (void*) FixedPoint_toFixed2_2);
    java_register_method("FixedPoint", "mul", (void*) FixedPoint_mul);
    java_register_method("FixedPoint", "div", (void*) FixedPoint_div);
    java_register_method("FixedPoint", "toInt", (void*) FixedPoint_toInt);
}

static void FixedPoint_initFields(FixedPoint* this) {
    this->ONE = 1 << 16;
}

void FixedPoint_init(FixedPoint* this) {
    FixedPoint_register();
    FixedPoint_initFields(this);
}

FixedPoint* FixedPoint_new(void) {
    FixedPoint* this = java_object_alloc(sizeof(FixedPoint), "FixedPoint");
    FixedPoint_init(this);
    return this;
}


FixedPoint* FixedPoint_getInstance(void) {
        return (FixedPoint_staticInit(), FixedPoint_instance);
}


int32_t FixedPoint_toFixed2_1(FixedPoint* this, double val) {
        return ((int32_t) (val * 65536.0));
}


// Java overloaded method: C needs a different name
int32_t FixedPoint_toFixed2_2(FixedPoint* this, float val) {
        return ((int32_t) (val * 65536.0f));
}


int32_t FixedPoint_mul(FixedPoint* this, int32_t a, int32_t b) {
        return ((int32_t) ((((int64_t) a) * ((int64_t) b)) >> 16));
}


int32_t FixedPoint_div(FixedPoint* this, int32_t a, int32_t b) {
        return ((int32_t) (((((int64_t) a)) << 16) / ((int64_t) b)));
}


int32_t FixedPoint_toInt(FixedPoint* this, int32_t fixed) {
        return fixed >> 16;
}

