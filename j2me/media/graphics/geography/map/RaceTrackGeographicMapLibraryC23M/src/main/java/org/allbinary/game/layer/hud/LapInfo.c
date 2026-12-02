// Generated Code Do Not Modify
#include "org/allbinary/game/layer/hud/LapInfo.h"
#include "org/allbinary/logic/string/StringMaker.h"


LapInfo* LapInfo_NULL_LAP_INFO;







void LapInfo_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    LapInfo_NULL_LAP_INFO = LapInfo_new(-1);
}

void LapInfo_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("LapInfo", nullptr);
    java_register_method("LapInfo", "add", (void*) LapInfo_add);
    java_register_method("LapInfo", "getCurrentLap", (void*) LapInfo_getCurrentLap);
    java_register_method("LapInfo", "getTotalLaps", (void*) LapInfo_getTotalLaps);
    java_register_method("LapInfo", "isDone", (void*) LapInfo_isDone);
    java_register_method("LapInfo", "toString", (void*) LapInfo_toString);
}

static void LapInfo_initFields(LapInfo* this) {
    
    
}


void LapInfo_init(LapInfo* this, int32_t totalLaps) {
    LapInfo_register();
    LapInfo_initFields(this);
        this->totalLaps = totalLaps;
        this->numberOfLaps = 1;
}

LapInfo* LapInfo_new(int32_t totalLaps) {
    LapInfo* this = java_object_alloc(sizeof(LapInfo), "LapInfo");
    LapInfo_init(this, totalLaps);
    return this;
}


void LapInfo_add(LapInfo* this) {
        this->numberOfLaps++;
}


int32_t LapInfo_getCurrentLap(LapInfo* this) {
        return this->numberOfLaps;
}


int32_t LapInfo_getTotalLaps(LapInfo* this) {
        return this->totalLaps;
}


bool LapInfo_isDone(LapInfo* this) {
        if (this->numberOfLaps >= this->totalLaps) {
            return true;
        }
        return false;
}


const char* LapInfo_toString(LapInfo* this) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, "isDone: ");
        StringMaker_appendboolean(stringBuffer, LapInfo_isDone(this));
        StringMaker_append(stringBuffer, " CurrentLap: ");
        StringMaker_appendint(stringBuffer, LapInfo_getCurrentLap(this));
        StringMaker_append(stringBuffer, " Total Laps: ");
        StringMaker_appendint(stringBuffer, LapInfo_getTotalLaps(this));
        return java_string_of(stringBuffer);
}

