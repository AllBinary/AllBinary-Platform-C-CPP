// Generated Code Do Not Modify
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackInfo.h"
#include "org/allbinary/graphics/color/BasicColor.h"
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/RaceTrackFrictionProperties.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackFrictionProperties.h"
#endif





static void RaceTrackInfo_setId(RaceTrackInfo* this, int32_t id);















void RaceTrackInfo_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void RaceTrackInfo_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RaceTrackInfo", nullptr);
    java_register_method("RaceTrackInfo", "getId", (void*) RaceTrackInfo_getId);
    java_register_method("RaceTrackInfo", "setId", (void*) RaceTrackInfo_setId);
    java_register_method("RaceTrackInfo", "getName", (void*) RaceTrackInfo_getName);
    java_register_method("RaceTrackInfo", "setName", (void*) RaceTrackInfo_setName);
    java_register_method("RaceTrackInfo", "getQualifyTime", (void*) RaceTrackInfo_getQualifyTime);
    java_register_method("RaceTrackInfo", "setQualifyTime", (void*) RaceTrackInfo_setQualifyTime);
    java_register_method("RaceTrackInfo", "getWorstContinuePosition", (void*) RaceTrackInfo_getWorstContinuePosition);
    java_register_method("RaceTrackInfo", "setWorstContinuePosition", (void*) RaceTrackInfo_setWorstContinuePosition);
    java_register_method("RaceTrackInfo", "getTotalLaps", (void*) RaceTrackInfo_getTotalLaps);
    java_register_method("RaceTrackInfo", "setTotalLaps", (void*) RaceTrackInfo_setTotalLaps);
    java_register_method("RaceTrackInfo", "getForegroundBasicColor", (void*) RaceTrackInfo_getForegroundBasicColor);
    java_register_method("RaceTrackInfo", "setForegroundBasicColor", (void*) RaceTrackInfo_setForegroundBasicColor);
    java_register_method("RaceTrackInfo", "getBackgroundBasicColor", (void*) RaceTrackInfo_getBackgroundBasicColor);
    java_register_method("RaceTrackInfo", "setBackgroundBasicColor", (void*) RaceTrackInfo_setBackgroundBasicColor);
    java_register_method("RaceTrackInfo", "getRaceTrackFrictionProperties", (void*) RaceTrackInfo_getRaceTrackFrictionProperties);
    java_register_method("RaceTrackInfo", "setRaceTrackFrictionProperties", (void*) RaceTrackInfo_setRaceTrackFrictionProperties);
}

static void RaceTrackInfo_initFields(RaceTrackInfo* this) {
    
    
    
    
    
    
    
    
}


void RaceTrackInfo_init(RaceTrackInfo* this, int32_t id, const char* name, RaceTrackFrictionProperties* raceTrackFrictionProperties, BasicColor* foregroundBasicColor, BasicColor* backgroundBasicColor, int32_t qualifyTime, int32_t worstContinuePosition, int32_t totalLaps) {
    RaceTrackInfo_register();
    RaceTrackInfo_initFields(this);
        this->id = id;
        this->name = name;
        this->raceTrackFrictionProperties = raceTrackFrictionProperties;
        this->backgroundBasicColor = backgroundBasicColor;
        this->foregroundBasicColor = foregroundBasicColor;
        this->qualifyTime = qualifyTime;
        this->worstContinuePosition = worstContinuePosition;
        this->totalLaps = totalLaps;
}

RaceTrackInfo* RaceTrackInfo_new(int32_t id, const char* name, RaceTrackFrictionProperties* raceTrackFrictionProperties, BasicColor* foregroundBasicColor, BasicColor* backgroundBasicColor, int32_t qualifyTime, int32_t worstContinuePosition, int32_t totalLaps) {
    RaceTrackInfo* this = java_object_alloc(sizeof(RaceTrackInfo), "RaceTrackInfo");
    RaceTrackInfo_init(this, id, name, raceTrackFrictionProperties, foregroundBasicColor, backgroundBasicColor, qualifyTime, worstContinuePosition, totalLaps);
    return this;
}


int32_t RaceTrackInfo_getId(RaceTrackInfo* this) {
        return this->id;
}


static void RaceTrackInfo_setId(RaceTrackInfo* this, int32_t id) {
        this->id = id;
}


const char* RaceTrackInfo_getName(RaceTrackInfo* this) {
        return this->name;
}


void RaceTrackInfo_setName(RaceTrackInfo* this, const char* name) {
        this->name = name;
}


int32_t RaceTrackInfo_getQualifyTime(RaceTrackInfo* this) {
        return this->qualifyTime;
}


void RaceTrackInfo_setQualifyTime(RaceTrackInfo* this, int32_t qualifyTime) {
        this->qualifyTime = qualifyTime;
}


int32_t RaceTrackInfo_getWorstContinuePosition(RaceTrackInfo* this) {
        return this->worstContinuePosition;
}


void RaceTrackInfo_setWorstContinuePosition(RaceTrackInfo* this, int32_t worstContinuePosition) {
        this->worstContinuePosition = worstContinuePosition;
}


int32_t RaceTrackInfo_getTotalLaps(RaceTrackInfo* this) {
        return this->totalLaps;
}


void RaceTrackInfo_setTotalLaps(RaceTrackInfo* this, int32_t totalLaps) {
        this->totalLaps = totalLaps;
}


BasicColor* RaceTrackInfo_getForegroundBasicColor(RaceTrackInfo* this) {
        return this->foregroundBasicColor;
}


void RaceTrackInfo_setForegroundBasicColor(RaceTrackInfo* this, BasicColor* foregroundBasicColor) {
        this->foregroundBasicColor = foregroundBasicColor;
}


BasicColor* RaceTrackInfo_getBackgroundBasicColor(RaceTrackInfo* this) {
        return this->backgroundBasicColor;
}


void RaceTrackInfo_setBackgroundBasicColor(RaceTrackInfo* this, BasicColor* backgroundBasicColor) {
        this->backgroundBasicColor = backgroundBasicColor;
}


RaceTrackFrictionProperties* RaceTrackInfo_getRaceTrackFrictionProperties(RaceTrackInfo* this) {
        return this->raceTrackFrictionProperties;
}


void RaceTrackInfo_setRaceTrackFrictionProperties(RaceTrackInfo* this, RaceTrackFrictionProperties* raceTrackFrictionProperties) {
        this->raceTrackFrictionProperties = raceTrackFrictionProperties;
}

