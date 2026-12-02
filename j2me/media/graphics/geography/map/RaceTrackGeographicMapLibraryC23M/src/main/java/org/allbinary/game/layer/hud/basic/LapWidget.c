// Generated Code Do Not Modify
#include "org/allbinary/game/layer/hud/basic/LapWidget.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "org/allbinary/logic/string/StringMaker.h"
#include "org/allbinary/logic/string/StringUtil.h"
#include "org/allbinary/game/layer/hud/LapInfo.h"
#include "org/allbinary/graphics/color/BasicColor.h"
#if __has_include("org/allbinary/logic/string/StringUtil.h")
#include "org/allbinary/logic/string/StringUtil.h"
#endif






void LapWidget_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void LapWidget_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("LapWidget", "BasicHud");
    java_register_method("LapWidget", "update", (void*) LapWidget_update);
    java_register_method("LapWidget", "paint", (void*) LapWidget_paint);
}

static void LapWidget_initFields(LapWidget* this) {
    this->LAP_STR = "Lap ";
    this->OF_STR = " of ";
    this->string = StringUtil_getInstance()->EMPTY_STRING;
}


void LapWidget_init(LapWidget* this, int32_t location, int32_t direction, BasicColor* basicColor) {
    LapWidget_register();
        BasicHud_init(&this->base, location, direction, 2, basicColor);
        LapWidget_initFields(this);
        this->base.updateMaxHeight = 15;
        this->base.updateMaxWidth = 40;
}

LapWidget* LapWidget_new(int32_t location, int32_t direction, BasicColor* basicColor) {
    LapWidget* this = java_object_alloc(sizeof(LapWidget), "LapWidget");
    LapWidget_init(this, location, direction, basicColor);
    return this;
}


void LapWidget_update(LapWidget* this, LapInfo* lapInfo) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_delete(stringBuffer, 0, StringMaker_length(stringBuffer));
        StringMaker_append(stringBuffer, this->LAP_STR);
        StringMaker_appendint(stringBuffer, LapInfo_getCurrentLap(lapInfo));
        StringMaker_append(stringBuffer, this->OF_STR);
        StringMaker_appendint(stringBuffer, LapInfo_getTotalLaps(lapInfo));
        this->string = java_string_of(stringBuffer);
}


void LapWidget_paint(LapWidget* this, Graphics* graphics) {
        BasicHud_paintString((&this->base), graphics, this->string);
}

