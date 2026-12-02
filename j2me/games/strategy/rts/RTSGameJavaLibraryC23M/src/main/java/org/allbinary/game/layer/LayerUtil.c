// Generated Code Do Not Modify
#include "org/allbinary/game/layer/LayerUtil.h"
#include "org/allbinary/string/CommonSeps.h"
#include "org/allbinary/logic/string/StringMaker.h"
#include "org/allbinary/logic/string/StringUtil.h"
#include "org/allbinary/math/PositionStrings.h"
#include "org/allbinary/util/ABHashtable.h"
#if __has_include("org/allbinary/logic/string/StringUtil.h")
#include "org/allbinary/logic/string/StringUtil.h"
#endif


static const char* LayerUtil_HASHTABLE = "Hashtable: ";


void LayerUtil_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void LayerUtil_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("LayerUtil", nullptr);
    java_register_method("LayerUtil", "<new>", (void*) LayerUtil_new);
}

void LayerUtil_init(LayerUtil* this) {
    LayerUtil_register();
}

LayerUtil* LayerUtil_new(void) {
    LayerUtil* this = java_object_alloc(sizeof(LayerUtil), "LayerUtil");
    LayerUtil_init(this);
    return this;
}


const char* LayerUtil_toString(ABHashtable* hashtable, int32_t x, int32_t y, int32_t z) {
        CommonSeps* commonSeps = CommonSeps_getInstance();
        PositionStrings* positionStrings = PositionStrings_getInstance();
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, LayerUtil_HASHTABLE);
        StringMaker_append(stringBuffer, StringUtil_toString(StringUtil_getInstance(), hashtable));
        StringMaker_append(stringBuffer, commonSeps->SPACE);
        StringMaker_append(stringBuffer, positionStrings->X_LABEL);
        StringMaker_appendint(stringBuffer, x);
        StringMaker_append(stringBuffer, commonSeps->SPACE);
        StringMaker_append(stringBuffer, positionStrings->Y_LABEL);
        StringMaker_appendint(stringBuffer, y);
        StringMaker_append(stringBuffer, commonSeps->SPACE);
        StringMaker_append(stringBuffer, positionStrings->Z_LABEL);
        StringMaker_appendint(stringBuffer, z);
        return java_string_of(stringBuffer);
}

