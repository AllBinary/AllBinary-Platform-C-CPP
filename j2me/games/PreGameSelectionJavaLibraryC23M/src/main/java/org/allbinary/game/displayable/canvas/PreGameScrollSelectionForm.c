// Generated Code Do Not Modify
#include "org/allbinary/game/displayable/canvas/PreGameScrollSelectionForm.h"
#include "org/allbinary/graphics/form/item/ABCustomItem.h"
#include "org/allbinary/graphics/Rectangle.h"
#include "org/allbinary/graphics/color/BasicColor.h"
#include "org/allbinary/graphics/form/FormTypeFactory.h"
#include "org/allbinary/graphics/form/ItemPaintableFactory.h"
#if __has_include("org/allbinary/graphics/form/FormTypeFactory.h")
#include "org/allbinary/graphics/form/FormTypeFactory.h"
#endif





void PreGameScrollSelectionForm_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void PreGameScrollSelectionForm_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("PreGameScrollSelectionForm", "ScrollCurrentSelectionForm");
    java_register_method("PreGameScrollSelectionForm", "init", (void*) PreGameScrollSelectionForm_initMethod);
}


void PreGameScrollSelectionForm_init(PreGameScrollSelectionForm* this, const char* title, ABCustomItem** items, ItemPaintableFactory* formPaintableFactory, BasicColor* backgroundBasicColor, BasicColor* foregroundBasicColor) {
    PreGameScrollSelectionForm_register();
        ScrollCurrentSelectionForm_init(&this->base, title, items, formPaintableFactory, 0, 3, false, backgroundBasicColor, foregroundBasicColor);
}

PreGameScrollSelectionForm* PreGameScrollSelectionForm_new(const char* title, ABCustomItem** items, ItemPaintableFactory* formPaintableFactory, BasicColor* backgroundBasicColor, BasicColor* foregroundBasicColor) {
    PreGameScrollSelectionForm* this = java_object_alloc(sizeof(PreGameScrollSelectionForm), "PreGameScrollSelectionForm");
    PreGameScrollSelectionForm_init(this, title, items, formPaintableFactory, backgroundBasicColor, foregroundBasicColor);
    return this;
}


// throws Exception
void PreGameScrollSelectionForm_initMethod(PreGameScrollSelectionForm* this, Rectangle* rectangle) {
        ScrollCurrentSelectionForm_initMethod((&this->base), rectangle, FormTypeFactory_getInstance()->TEMP_HORIZONTAL_FORM);
}

