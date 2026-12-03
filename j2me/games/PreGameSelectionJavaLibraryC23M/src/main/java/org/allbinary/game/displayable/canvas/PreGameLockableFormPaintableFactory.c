// Generated Code Do Not Modify
#include "org/allbinary/game/displayable/canvas/PreGameLockableFormPaintableFactory.h"
#include "org/allbinary/graphics/form/ItemPaintable.h"
#include "org/allbinary/graphics/form/PaintableForm.h"
#include "org/allbinary/graphics/form/ScrollCurrentSelectionForm.h"
#if __has_include("org/allbinary/game/displayable/canvas/PreGameLockablePaintable.h")
#include "org/allbinary/game/displayable/canvas/PreGameLockablePaintable.h"
#endif





void PreGameLockableFormPaintableFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void PreGameLockableFormPaintableFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("PreGameLockableFormPaintableFactory", "ItemPaintableFactory");
    java_register_method("PreGameLockableFormPaintableFactory", "getInstanceItemPaintable", (void*) PreGameLockableFormPaintableFactory_getInstanceItemPaintable);
}

static void PreGameLockableFormPaintableFactory_initFields(PreGameLockableFormPaintableFactory* this) {
    
}


void PreGameLockableFormPaintableFactory_init(PreGameLockableFormPaintableFactory* this, int32_t lockedIndex) {
    PreGameLockableFormPaintableFactory_register();
    ItemPaintableFactory_init(&this->base);
    PreGameLockableFormPaintableFactory_initFields(this);
        this->lockedIndex = lockedIndex;
}

PreGameLockableFormPaintableFactory* PreGameLockableFormPaintableFactory_new(int32_t lockedIndex) {
    PreGameLockableFormPaintableFactory* this = java_object_alloc(sizeof(PreGameLockableFormPaintableFactory), "PreGameLockableFormPaintableFactory");
    PreGameLockableFormPaintableFactory_init(this, lockedIndex);
    return this;
}


// throws Exception
ItemPaintable* PreGameLockableFormPaintableFactory_getInstanceItemPaintable(PreGameLockableFormPaintableFactory* this, PaintableForm* paintableForm) {
        return PreGameLockablePaintable_new(((ScrollCurrentSelectionForm*) paintableForm), this->lockedIndex);
}

