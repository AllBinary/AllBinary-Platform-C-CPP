// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/racetrack/CustomMapGeneratorFactory.h"
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/CustomMapGeneratorBaseFactory.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/CustomMapGeneratorBaseFactory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/CustomMapGenerator.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/CustomMapGenerator.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/CustomMapGeneratorBase.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/CustomMapGeneratorBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMap.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMap.h"
#endif




void CustomMapGeneratorFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void CustomMapGeneratorFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("CustomMapGeneratorFactory", "CustomMapGeneratorBaseFactory");
    java_register_method("CustomMapGeneratorFactory", "<new>", (void*) CustomMapGeneratorFactory_new);
    java_register_method("CustomMapGeneratorFactory", "create", (void*) CustomMapGeneratorFactory_create);
}

void CustomMapGeneratorFactory_init(CustomMapGeneratorFactory* this) {
    CustomMapGeneratorFactory_register();
    CustomMapGeneratorBaseFactory_init(&this->base);
}

CustomMapGeneratorFactory* CustomMapGeneratorFactory_new(void) {
    CustomMapGeneratorFactory* this = java_object_alloc(sizeof(CustomMapGeneratorFactory), "CustomMapGeneratorFactory");
    CustomMapGeneratorFactory_init(this);
    return this;
}


// throws Exception
CustomMapGeneratorBase* CustomMapGeneratorFactory_create(CustomMapGeneratorFactory* this, RaceTrackGeographicMap* raceTrackGeographicMap) {
        return CustomMapGenerator_new(raceTrackGeographicMap);
}

