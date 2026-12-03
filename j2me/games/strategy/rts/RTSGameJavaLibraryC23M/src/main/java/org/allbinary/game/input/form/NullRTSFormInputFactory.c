// Generated Code Do Not Modify
#include "org/allbinary/game/input/form/NullRTSFormInputFactory.h"
#include "org/allbinary/game/identification/BasicGroupFactory.h"
#if __has_include("org/allbinary/game/input/form/RTSFormInput.h")
#include "org/allbinary/game/input/form/RTSFormInput.h"
#endif
#if __has_include("org/allbinary/game/identification/BasicGroupFactory.h")
#include "org/allbinary/game/identification/BasicGroupFactory.h"
#endif


static RTSFormInput* NullRTSFormInputFactory_SINGLETON;


void NullRTSFormInputFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    NullRTSFormInputFactory_SINGLETON = RTSFormInput_new(BasicGroupFactory_getInstance()->NONE_ARRAY);
}

void NullRTSFormInputFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("NullRTSFormInputFactory", nullptr);
    java_register_method("NullRTSFormInputFactory", "<new>", (void*) NullRTSFormInputFactory_new);
}

void NullRTSFormInputFactory_init(NullRTSFormInputFactory* this) {
    NullRTSFormInputFactory_register();
}

NullRTSFormInputFactory* NullRTSFormInputFactory_new(void) {
    NullRTSFormInputFactory* this = java_object_alloc(sizeof(NullRTSFormInputFactory), "NullRTSFormInputFactory");
    NullRTSFormInputFactory_init(this);
    return this;
}


RTSFormInput* NullRTSFormInputFactory_getInstance(void) {
        return (NullRTSFormInputFactory_staticInit(), NullRTSFormInputFactory_SINGLETON);
}

