// Generated Code Do Not Modify
#include "org/allbinary/game/layer/RTSScrollSelectionFormFactory.h"
#include "org/allbinary/graphics/form/item/ABCustomItem.h"
#include "org/allbinary/graphics/PointFactory.h"
#include "org/allbinary/graphics/Rectangle.h"
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#include "org/allbinary/graphics/displayable/DisplayInfoSingleton.h"
#include "org/allbinary/graphics/form/FormTypeFactory.h"
#include "org/allbinary/graphics/form/MultipleScrollSelectionHorizontalForm.h"
#include "org/allbinary/graphics/form/ScrollSelectionForm.h"
#include "org/allbinary/input/motion/button/CommonButtons.h"
#include "org/allbinary/input/motion/button/TouchButtonLocationHelper.h"
#if __has_include("org/allbinary/input/motion/button/CommonButtons.h")
#include "org/allbinary/input/motion/button/CommonButtons.h"
#endif
#if __has_include("org/allbinary/graphics/PointFactory.h")
#include "org/allbinary/graphics/PointFactory.h"
#endif
#if __has_include("org/allbinary/input/motion/button/CommonButtons.h")
#include "org/allbinary/input/motion/button/CommonButtons.h"
#endif
#if __has_include("org/allbinary/graphics/form/FormTypeFactory.h")
#include "org/allbinary/graphics/form/FormTypeFactory.h"
#endif




void RTSScrollSelectionFormFactory_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void RTSScrollSelectionFormFactory_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RTSScrollSelectionFormFactory", nullptr);
    java_register_method("RTSScrollSelectionFormFactory", "<new>", (void*) RTSScrollSelectionFormFactory_new);
}

void RTSScrollSelectionFormFactory_init(RTSScrollSelectionFormFactory* this) {
    RTSScrollSelectionFormFactory_register();
}

RTSScrollSelectionFormFactory* RTSScrollSelectionFormFactory_new(void) {
    RTSScrollSelectionFormFactory* this = java_object_alloc(sizeof(RTSScrollSelectionFormFactory), "RTSScrollSelectionFormFactory");
    RTSScrollSelectionFormFactory_init(this);
    return this;
}


// throws Exception
ScrollSelectionForm* RTSScrollSelectionFormFactory_getInstance(const char* formLabel, ABCustomItem** items) {
        BasicColorFactory* basicColorFactory = BasicColorFactory_getInstance();
        TouchButtonLocationHelper* touchButtonLocationHelper = TouchButtonLocationHelper_new();
        DisplayInfoSingleton* displayInfo = DisplayInfoSingleton_getInstance();
        int32_t menuX = CommonButtons_getInstance()->STANDARD_BUTTON_SIZE + TouchButtonLocationHelper_getColumnsRemainderHalf(touchButtonLocationHelper);
        int32_t width = DisplayInfoSingleton_getLastWidth(displayInfo) - (menuX * 2);
        Rectangle* menuRectangle = Rectangle_new(PointFactory_createXY(PointFactory_getInstance(), menuX, 16), width, CommonButtons_getInstance()->STANDARD_BUTTON_SIZE);
        return MultipleScrollSelectionHorizontalForm_createForm(formLabel, items, menuRectangle, FormTypeFactory_getInstance()->HORIZONTAL_FORM, 0, basicColorFactory->BLACK, basicColorFactory->WHITE);
}

