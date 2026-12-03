// Generated Code Do Not Modify
#include "org/allbinary/game/displayable/canvas/PreGameSelectorPaintable.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#include "org/allbinary/graphics/displayable/DisplayInfoSingleton.h"
#include "org/allbinary/graphics/draw/CanvasDrawLineString.h"
#if __has_include("org/allbinary/game/displayable/canvas/PreGameScrollSelectionForm.h")
#include "org/allbinary/game/displayable/canvas/PreGameScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColorFactory.h")
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#endif







void PreGameSelectorPaintable_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void PreGameSelectorPaintable_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("PreGameSelectorPaintable", "InitUpdatePaintable");
    java_register_method("PreGameSelectorPaintable", "update", (void*) PreGameSelectorPaintable_update);
    java_register_method("PreGameSelectorPaintable", "paint", (void*) PreGameSelectorPaintable_paint);
    java_register_method("PreGameSelectorPaintable", "getPreGameSelectionForm", (void*) PreGameSelectorPaintable_getPreGameSelectionForm);
}

static void PreGameSelectorPaintable_initFields(PreGameSelectorPaintable* this) {
    
    
    
}


void PreGameSelectorPaintable_init(PreGameSelectorPaintable* this, const char* title, PreGameScrollSelectionForm* preGameScrollSelectionForm) {
    PreGameSelectorPaintable_register();
    InitUpdatePaintable_init(&this->base);
    PreGameSelectorPaintable_initFields(this);
        this->title = title;
        DisplayInfoSingleton* displayInfo = DisplayInfoSingleton_getInstance();
        this->canvasDrawLineString = CanvasDrawLineString_new(DisplayInfoSingleton_getLastHalfWidth(displayInfo), 0);
        this->preGameScrollSelectionForm = preGameScrollSelectionForm;
}

PreGameSelectorPaintable* PreGameSelectorPaintable_new(const char* title, PreGameScrollSelectionForm* preGameScrollSelectionForm) {
    PreGameSelectorPaintable* this = java_object_alloc(sizeof(PreGameSelectorPaintable), "PreGameSelectorPaintable");
    PreGameSelectorPaintable_init(this, title, preGameScrollSelectionForm);
    return this;
}


void PreGameSelectorPaintable_update(PreGameSelectorPaintable* this) {
        DisplayInfoSingleton* displayInfo = DisplayInfoSingleton_getInstance();
        this->canvasDrawLineString = CanvasDrawLineString_new(DisplayInfoSingleton_getLastHalfWidth(displayInfo), 0);
}


void PreGameSelectorPaintable_paint(PreGameSelectorPaintable* this, Graphics* graphics) {
        Graphics_setColor(graphics, BasicColor_intValue(BasicColorFactory_getInstance()->WHITE));
        CanvasDrawLineString_paint(this->canvasDrawLineString, graphics, this->title, 0);
        ScrollCurrentSelectionForm_paint(PreGameSelectorPaintable_getPreGameSelectionForm(this), graphics);
}


PreGameScrollSelectionForm* PreGameSelectorPaintable_getPreGameSelectionForm(PreGameSelectorPaintable* this) {
        return this->preGameScrollSelectionForm;
}

