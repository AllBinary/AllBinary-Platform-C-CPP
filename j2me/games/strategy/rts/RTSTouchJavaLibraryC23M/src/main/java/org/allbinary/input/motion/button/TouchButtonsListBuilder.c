// Generated Code Do Not Modify
#include "org/allbinary/input/motion/button/TouchButtonsListBuilder.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListD.h"
#if __has_include("org/allbinary/input/motion/button/BaseTouchInput.h")
#include "org/allbinary/input/motion/button/BaseTouchInput.h"
#endif





void TouchButtonsListBuilder_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void TouchButtonsListBuilder_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("TouchButtonsListBuilder", "BaseTouchInput");
    java_register_method("TouchButtonsListBuilder", "<new>", (void*) TouchButtonsListBuilder_new);
    java_register_method("TouchButtonsListBuilder", "addList", (void*) TouchButtonsListBuilder_addList);
    java_register_method("TouchButtonsListBuilder", "add", (void*) TouchButtonsListBuilder_add);
}

static void TouchButtonsListBuilder_initFields(TouchButtonsListBuilder* this) {
    this->baseTouchInputList = BasicArrayListD_new();
}

void TouchButtonsListBuilder_init(TouchButtonsListBuilder* this) {
    TouchButtonsListBuilder_register();
    BaseTouchInput_init(&this->base);
    TouchButtonsListBuilder_initFields(this);
}

TouchButtonsListBuilder* TouchButtonsListBuilder_new(void) {
    TouchButtonsListBuilder* this = java_object_alloc(sizeof(TouchButtonsListBuilder), "TouchButtonsListBuilder");
    TouchButtonsListBuilder_init(this);
    return this;
}


void TouchButtonsListBuilder_addList(TouchButtonsListBuilder* this, BasicArrayList* list) {
        int32_t size = BasicArrayList_size(this->baseTouchInputList);
        BaseTouchInput* baseTouchInput = nullptr;
        for (int32_t index = 0; index < size; index++) {
            baseTouchInput = ((BaseTouchInput*) BasicArrayList_get(this->baseTouchInputList, index));
            BasicArrayList_addAllList(list, BaseTouchInput_getList(baseTouchInput));
        }
}


void TouchButtonsListBuilder_add(TouchButtonsListBuilder* this, BaseTouchInput* baseTouchInput) {
        BasicArrayList_add(this->baseTouchInputList, baseTouchInput);
}

