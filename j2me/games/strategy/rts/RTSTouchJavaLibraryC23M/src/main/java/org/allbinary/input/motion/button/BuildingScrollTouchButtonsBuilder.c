// Generated Code Do Not Modify
#include "org/allbinary/input/motion/button/BuildingScrollTouchButtonsBuilder.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListD.h"
#include "org/allbinary/util/BasicArrayListUtil.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#if __has_include("org/allbinary/input/motion/button/BaseTouchInput.h")
#include "org/allbinary/input/motion/button/BaseTouchInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/TouchButtonLocationHelper.h")
#include "org/allbinary/input/motion/button/TouchButtonLocationHelper.h"
#endif
#if __has_include("org/allbinary/input/motion/button/CommonButtons.h")
#include "org/allbinary/input/motion/button/CommonButtons.h"
#endif
#if __has_include("org/allbinary/input/motion/button/BasicTouchButtonCellPositionFactory.h")
#include "org/allbinary/input/motion/button/BasicTouchButtonCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/input/motion/button/TouchButton.h")
#include "org/allbinary/input/motion/button/TouchButton.h"
#endif
#if __has_include("org/allbinary/input/motion/button/BasicTouchInputFactory.h")
#include "org/allbinary/input/motion/button/BasicTouchInputFactory.h"
#endif
#if __has_include("org/allbinary/input/motion/button/TouchButtonStrafeLeftResource.h")
#include "org/allbinary/input/motion/button/TouchButtonStrafeLeftResource.h"
#endif
#if __has_include("org/allbinary/input/motion/button/TouchButtonStrafeRightResource.h")
#include "org/allbinary/input/motion/button/TouchButtonStrafeRightResource.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayListUtil.h")
#include "org/allbinary/util/BasicArrayListUtil.h"
#endif




void BuildingScrollTouchButtonsBuilder_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void BuildingScrollTouchButtonsBuilder_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("BuildingScrollTouchButtonsBuilder", "BaseTouchInput");
    java_register_method("BuildingScrollTouchButtonsBuilder", "<new>", (void*) BuildingScrollTouchButtonsBuilder_new);
    java_register_method("BuildingScrollTouchButtonsBuilder", "getList", (void*) BuildingScrollTouchButtonsBuilder_getList);
}

static void BuildingScrollTouchButtonsBuilder_initFields(BuildingScrollTouchButtonsBuilder* this) {
    this->logUtil = LogUtil_getInstance();
}

void BuildingScrollTouchButtonsBuilder_init(BuildingScrollTouchButtonsBuilder* this) {
    BuildingScrollTouchButtonsBuilder_register();
    BaseTouchInput_init(&this->base);
    BuildingScrollTouchButtonsBuilder_initFields(this);
}

BuildingScrollTouchButtonsBuilder* BuildingScrollTouchButtonsBuilder_new(void) {
    BuildingScrollTouchButtonsBuilder* this = java_object_alloc(sizeof(BuildingScrollTouchButtonsBuilder), "BuildingScrollTouchButtonsBuilder");
    BuildingScrollTouchButtonsBuilder_init(this);
    return this;
}


BasicArrayList* BuildingScrollTouchButtonsBuilder_getList(BuildingScrollTouchButtonsBuilder* this) {
        JAVA_TRY {
            LogUtil_putF(this->logUtil, this->base.commonStrings->START, this, this->base.commonStrings->CONSTRUCTOR);
            BasicArrayList* list = BasicArrayListD_new();
            TouchButtonLocationHelper* touchButtonLocationHelper = TouchButtonLocationHelper_new();
            CommonButtons* commonButtons = CommonButtons_getInstance();
            BasicTouchButtonCellPositionFactory* basicTouchButtonCellPositionFactory = BasicTouchButtonCellPositionFactory_new();
            TouchButton* LEFT = TouchButton_createButton(BasicTouchInputFactory_getInstance()->LEFT, TouchButtonStrafeLeftResource_getInstance(), commonButtons->NORMAL_BUTTON, basicTouchButtonCellPositionFactory->TOP_LEFT, TouchButtonLocationHelper_getColumnsRemainderHalf(touchButtonLocationHelper), TouchButtonLocationHelper_getRowsRemainderHalf(touchButtonLocationHelper));
            TouchButton* RIGHT = TouchButton_createButton(BasicTouchInputFactory_getInstance()->RIGHT, TouchButtonStrafeRightResource_getInstance(), commonButtons->NORMAL_BUTTON, basicTouchButtonCellPositionFactory->TOP_RIGHT, TouchButtonLocationHelper_getColumnsRemainderHalf(touchButtonLocationHelper), TouchButtonLocationHelper_getRowsRemainderHalf(touchButtonLocationHelper));
            BasicArrayList_add(list, LEFT);
            BasicArrayList_add(list, RIGHT);
            return list;
        } JAVA_CATCH(Exception, e) {
            LogUtil_put(this->logUtil, this->base.commonStrings->EXCEPTION, this, this->base.commonStrings->CONSTRUCTOR, e);
            return BasicArrayListUtil_getImmutableInstance(BasicArrayListUtil_getInstance());
        } JAVA_END_TRY;
}

