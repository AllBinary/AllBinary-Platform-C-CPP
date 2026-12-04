// Generated Code Do Not Modify
#include "org/allbinary/media/audio/SecondaryPlayerQueueFactory.h"
#if __has_include("org/allbinary/media/audio/PlayerQueue.h")
#include "org/allbinary/media/audio/PlayerQueue.h"
#endif


static PlayerQueue* SecondaryPlayerQueueFactory_SINGLETON;


void SecondaryPlayerQueueFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    SecondaryPlayerQueueFactory_SINGLETON = PlayerQueue_new(4);
}

void SecondaryPlayerQueueFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("SecondaryPlayerQueueFactory", nullptr);
    java_register_method("SecondaryPlayerQueueFactory", "<new>", (void*) SecondaryPlayerQueueFactory_new);
}

void SecondaryPlayerQueueFactory_init(SecondaryPlayerQueueFactory* this) {
    SecondaryPlayerQueueFactory_register();
}

SecondaryPlayerQueueFactory* SecondaryPlayerQueueFactory_new(void) {
    SecondaryPlayerQueueFactory* this = java_object_alloc(sizeof(SecondaryPlayerQueueFactory), "SecondaryPlayerQueueFactory");
    SecondaryPlayerQueueFactory_init(this);
    return this;
}


PlayerQueue* SecondaryPlayerQueueFactory_getInstance(void) {
        return (SecondaryPlayerQueueFactory_staticInit(), SecondaryPlayerQueueFactory_SINGLETON);
}

