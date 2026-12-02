// Generated Code Do Not Modify
#include "org/allbinary/game/layer/capital/Capital.h"







void Capital_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void Capital_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("Capital", nullptr);
    java_register_method("Capital", "<new>", (void*) Capital_new);
    java_register_method("Capital", "getTotalMoney", (void*) Capital_getTotalMoney);
    java_register_method("Capital", "removeMoney", (void*) Capital_removeMoney);
    java_register_method("Capital", "addMoney", (void*) Capital_addMoney);
}

static void Capital_initFields(Capital* this) {
    this->value = 0;
}


void Capital_init(Capital* this) {
    Capital_register();
    Capital_initFields(this);
}

Capital* Capital_new(void) {
    Capital* this = java_object_alloc(sizeof(Capital), "Capital");
    Capital_init(this);
    return this;
}


int32_t Capital_getTotalMoney(Capital* this) {
        return this->value;
}


void Capital_removeMoney(Capital* this, int32_t points) {
        this->value -= points;
}


void Capital_addMoney(Capital* this, int32_t points) {
        this->value += points;
}

