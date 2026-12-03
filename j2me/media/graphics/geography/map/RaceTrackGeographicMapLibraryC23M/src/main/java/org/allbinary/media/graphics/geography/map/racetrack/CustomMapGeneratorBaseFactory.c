// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/racetrack/CustomMapGeneratorBaseFactory.h"
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/CustomMapGeneratorBase.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/CustomMapGeneratorBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMap.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMap.h"
#endif


static CustomMapGeneratorBaseFactory* CustomMapGeneratorBaseFactory_instance;




void CustomMapGeneratorBaseFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    CustomMapGeneratorBaseFactory_instance = CustomMapGeneratorBaseFactory_new();
}

void CustomMapGeneratorBaseFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("CustomMapGeneratorBaseFactory", nullptr);
    java_register_method("CustomMapGeneratorBaseFactory", "<new>", (void*) CustomMapGeneratorBaseFactory_new);
    java_register_method("CustomMapGeneratorBaseFactory", "create", (void*) CustomMapGeneratorBaseFactory_create);
}


CustomMapGeneratorBaseFactory* CustomMapGeneratorBaseFactory_getInstance(void) {
        return (CustomMapGeneratorBaseFactory_staticInit(), CustomMapGeneratorBaseFactory_instance);
}


void CustomMapGeneratorBaseFactory_init(CustomMapGeneratorBaseFactory* this) {
    CustomMapGeneratorBaseFactory_register();
}

CustomMapGeneratorBaseFactory* CustomMapGeneratorBaseFactory_new(void) {
    CustomMapGeneratorBaseFactory* this = java_object_alloc(sizeof(CustomMapGeneratorBaseFactory), "CustomMapGeneratorBaseFactory");
    CustomMapGeneratorBaseFactory_init(this);
    return this;
}


// throws Exception
CustomMapGeneratorBase* CustomMapGeneratorBaseFactory_create(CustomMapGeneratorBaseFactory* this, RaceTrackGeographicMap* raceTrackGeographicMap) {
        return CustomMapGeneratorBase_new();
}

