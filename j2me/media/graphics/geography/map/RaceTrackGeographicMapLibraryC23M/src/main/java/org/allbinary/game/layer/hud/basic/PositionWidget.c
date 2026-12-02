// Generated Code Do Not Modify
#include "org/allbinary/game/layer/hud/basic/PositionWidget.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "org/allbinary/logic/string/StringMaker.h"
#include "org/allbinary/logic/string/StringUtil.h"
#include "org/allbinary/graphics/color/BasicColor.h"
#if __has_include("org/allbinary/logic/string/StringUtil.h")
#include "org/allbinary/logic/string/StringUtil.h"
#endif








void PositionWidget_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void PositionWidget_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("PositionWidget", "BasicHud");
    java_register_method("PositionWidget", "get", (void*) PositionWidget_get);
    java_register_method("PositionWidget", "set", (void*) PositionWidget_set);
    java_register_method("PositionWidget", "paint", (void*) PositionWidget_paint);
}

static void PositionWidget_initFields(PositionWidget* this) {
    this->position = 0;
    this->positionString = StringUtil_getInstance()->EMPTY_STRING;
}


void PositionWidget_init(PositionWidget* this, int32_t position, int32_t location, int32_t direction, BasicColor* basicColor) {
    PositionWidget_register();
        BasicHud_init(&this->base, location, direction, 2, basicColor);
        PositionWidget_initFields(this);
        this->base.updateMaxHeight = 10;
        this->base.updateMaxWidth = 40;
}

PositionWidget* PositionWidget_new(int32_t position, int32_t location, int32_t direction, BasicColor* basicColor) {
    PositionWidget* this = java_object_alloc(sizeof(PositionWidget), "PositionWidget");
    PositionWidget_init(this, position, location, direction, basicColor);
    return this;
}


int32_t PositionWidget_get(PositionWidget* this) {
        return this->position;
}


void PositionWidget_set(PositionWidget* this, int32_t position) {
        this->position = position;
        this->positionString = PositionWidget_toString(PositionWidget_get(this));
}


void PositionWidget_paint(PositionWidget* this, Graphics* graphics) {
        BasicHud_paintString((&this->base), graphics, this->positionString);
}


const char* PositionWidget_toString(int32_t position) {
        StringMaker* stringBuffer = StringMaker_new();
        StringMaker_append(stringBuffer, java_string_of(position));
        if (position == 1) {
            StringMaker_append(stringBuffer, "st");
        } else if (position == 2) {
            StringMaker_append(stringBuffer, "nd");
        } else if (position == 3) {
            StringMaker_append(stringBuffer, "rd");
        } else {
            StringMaker_append(stringBuffer, "th");
        }
        return java_string_of(stringBuffer);
}

