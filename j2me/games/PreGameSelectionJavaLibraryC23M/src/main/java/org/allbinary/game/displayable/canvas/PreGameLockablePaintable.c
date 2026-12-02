// Generated Code Do Not Modify
#include "org/allbinary/game/displayable/canvas/PreGameLockablePaintable.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "org/allbinary/image/GameFeatureImageCacheFactory.h"
#include "org/allbinary/logic/system/security/licensing/LockedResources.h"
#include "org/allbinary/logic/system/security/licensing/LockedUtil.h"
#include "org/allbinary/graphics/form/ScrollCurrentSelectionForm.h"
#if __has_include("org/allbinary/image/GameFeatureImageCacheFactory.h")
#include "org/allbinary/image/GameFeatureImageCacheFactory.h"
#endif
#if __has_include("org/allbinary/logic/system/security/licensing/LockedResources.h")
#include "org/allbinary/logic/system/security/licensing/LockedResources.h"
#endif
#if __has_include("org/allbinary/logic/system/security/licensing/LockedUtil.h")
#include "org/allbinary/logic/system/security/licensing/LockedUtil.h"
#endif
#if __has_include("org/allbinary/graphics/form/ScrollCurrentSelectionForm.h")
#include "org/allbinary/graphics/form/ScrollCurrentSelectionForm.h"
#endif
#if __has_include("org/allbinary/graphics/form/ScrollCurrentSelectionForm.h")
#include "org/allbinary/graphics/form/ScrollCurrentSelectionForm.h"
#endif
#if __has_include("org/allbinary/graphics/form/ScrollCurrentSelectionForm.h")
#include "org/allbinary/graphics/form/ScrollCurrentSelectionForm.h"
#endif






void PreGameLockablePaintable_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void PreGameLockablePaintable_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("PreGameLockablePaintable", "LockablePaintable");
    java_register_method("PreGameLockablePaintable", "paint", (void*) PreGameLockablePaintable_paint);
    java_register_method("PreGameLockablePaintable", "getPaintableForm", (void*) PreGameLockablePaintable_getPaintableForm);
}

static void PreGameLockablePaintable_initFields(PreGameLockablePaintable* this) {
    
    
}


void PreGameLockablePaintable_init(PreGameLockablePaintable* this, ScrollCurrentSelectionForm* paintableForm, int32_t lockedIndex) {
    PreGameLockablePaintable_register();
        LockablePaintable_init(&this->base, lockedIndex);
        PreGameLockablePaintable_initFields(this);
        this->paintableForm = paintableForm;
        this->halfWidth = JAVA_CALL(GameFeatureImageCacheFactory_getWithKey(GameFeatureImageCacheFactory_getInstance(), LockedResources_getInstance()->LOCKED_DEMO_GAME_FEATURE_RESOURCE), getWidth) / 2;
}

PreGameLockablePaintable* PreGameLockablePaintable_new(ScrollCurrentSelectionForm* paintableForm, int32_t lockedIndex) {
    PreGameLockablePaintable* this = java_object_alloc(sizeof(PreGameLockablePaintable), "PreGameLockablePaintable");
    PreGameLockablePaintable_init(this, paintableForm, lockedIndex);
    return this;
}


void PreGameLockablePaintable_paint(PreGameLockablePaintable* this, Graphics* graphics, int32_t currentIndex, int32_t x, int32_t y) {
        if (LockedUtil_isLocked(LockedUtil_getInstance()) && ScrollCurrentSelectionForm_getSelectedIndex(PreGameLockablePaintable_getPaintableForm(this)) >= LockablePaintable_getLockedIndex((void*) this)) {
            JAVA_CALL(LockablePaintable_getAnimation((void*) this), paintXY, graphics, ScrollCurrentSelectionForm_getDx(PreGameLockablePaintable_getPaintableForm(this)) - this->halfWidth, ScrollCurrentSelectionForm_getDy(PreGameLockablePaintable_getPaintableForm(this)) + 34);
        }
}


ScrollCurrentSelectionForm* PreGameLockablePaintable_getPaintableForm(PreGameLockablePaintable* this) {
        return this->paintableForm;
}

