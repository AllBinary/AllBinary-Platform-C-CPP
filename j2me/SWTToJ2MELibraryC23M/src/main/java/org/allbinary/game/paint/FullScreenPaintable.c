// Generated Code Do Not Modify
#include "org/allbinary/game/paint/FullScreenPaintable.h"
#include "javax/microedition/lcdui/Font.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "org/allbinary/graphics/Anchor.h"
#include "org/allbinary/graphics/displayable/DisplayInfoSingleton.h"
#include "org/allbinary/graphics/font/MyFontProcessor.h"
#include "org/allbinary/graphics/font/UpdateMyFontProcessor.h"







void FullScreenPaintable_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void FullScreenPaintable_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("FullScreenPaintable", "Paintable");
    java_register_method("FullScreenPaintable", "<new>", (void*) FullScreenPaintable_new);
    java_register_method("FullScreenPaintable", "updateMeasurement", (void*) FullScreenPaintable_updateMeasurement);
    java_register_method("FullScreenPaintable", "paint", (void*) FullScreenPaintable_paint);
}

static void FullScreenPaintable_initFields(FullScreenPaintable* this) {
    this->displayInfo = DisplayInfoSingleton_getInstance();
    this->myFontProcessor = UpdateMyFontProcessor_new(this);
    this->FULLSCREEN_TEXT = "F11 - Toggle Fullscreen";
    this->anchor = (Anchor_staticInit(), Anchor_TOP_LEFT);
    this->Y = 0;
    this->beginWidth = 0;
}


FullScreenPaintable* FullScreenPaintable_getInstance(void) {
        return FullScreenPaintable_new();
}


void FullScreenPaintable_init(FullScreenPaintable* this) {
    FullScreenPaintable_register();
    Paintable_init(&this->base);
    FullScreenPaintable_initFields(this);
}

FullScreenPaintable* FullScreenPaintable_new(void) {
    FullScreenPaintable* this = java_object_alloc(sizeof(FullScreenPaintable), "FullScreenPaintable");
    FullScreenPaintable_init(this);
    return this;
}


void FullScreenPaintable_updateMeasurement(FullScreenPaintable* this, Graphics* graphics) {
        Font* font = Graphics_getFont(graphics);
        this->Y = 4 * Font_getHeight(font);
        this->beginWidth = (Font_stringWidth(font, this->FULLSCREEN_TEXT) >> 1);
        this->myFontProcessor = MyFontProcessor_getInstance();
}


void FullScreenPaintable_paint(FullScreenPaintable* this, Graphics* graphics) {
        MyFontProcessor_process(this->myFontProcessor, graphics);
        int32_t halfWidth = DisplayInfoSingleton_getLastHalfWidth(this->displayInfo);
        int32_t height = DisplayInfoSingleton_getLastHeight(this->displayInfo);
        Graphics_drawString(graphics, this->FULLSCREEN_TEXT, halfWidth - this->beginWidth, height - this->Y, this->anchor);
}

