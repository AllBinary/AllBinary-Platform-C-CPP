// Generated Code Do Not Modify
#include "org/allbinary/logic/system/os/NoOperatingSystem.h"
#if __has_include("org/allbinary/logic/system/os/GenericOperatingSystem.h")
#include "org/allbinary/logic/system/os/GenericOperatingSystem.h"
#endif


GenericOperatingSystem* NoOperatingSystem_NO_OPERATING_SYSTEM;


void NoOperatingSystem_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    NoOperatingSystem_NO_OPERATING_SYSTEM = GenericOperatingSystem_new();
}

void NoOperatingSystem_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("NoOperatingSystem", "GenericOperatingSystem");
    java_register_method("NoOperatingSystem", "<new>", (void*) NoOperatingSystem_new);
}


void NoOperatingSystem_init(NoOperatingSystem* this) {
    NoOperatingSystem_register();
    GenericOperatingSystem_init(&this->base);
}

NoOperatingSystem* NoOperatingSystem_new(void) {
    NoOperatingSystem* this = java_object_alloc(sizeof(NoOperatingSystem), "NoOperatingSystem");
    NoOperatingSystem_init(this);
    return this;
}

