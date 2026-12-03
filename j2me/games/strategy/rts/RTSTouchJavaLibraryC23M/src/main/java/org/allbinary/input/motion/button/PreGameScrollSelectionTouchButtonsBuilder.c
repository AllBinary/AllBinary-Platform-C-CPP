// Generated Code Do Not Modify
#include "org/allbinary/input/motion/button/PreGameScrollSelectionTouchButtonsBuilder.h"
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
#if __has_include("org/allbinary/input/motion/button/TouchButtonStartResource.h")
#include "org/allbinary/input/motion/button/TouchButtonStartResource.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayListUtil.h")
#include "org/allbinary/util/BasicArrayListUtil.h"
#endif




void PreGameScrollSelectionTouchButtonsBuilder_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void PreGameScrollSelectionTouchButtonsBuilder_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("PreGameScrollSelectionTouchButtonsBuilder", "BaseTouchInput");
    java_register_method("PreGameScrollSelectionTouchButtonsBuilder", "<new>", (void*) PreGameScrollSelectionTouchButtonsBuilder_new);
    java_register_method("PreGameScrollSelectionTouchButtonsBuilder", "getList", (void*) PreGameScrollSelectionTouchButtonsBuilder_getList);
}

static void PreGameScrollSelectionTouchButtonsBuilder_initFields(PreGameScrollSelectionTouchButtonsBuilder* this) {
    this->logUtil = LogUtil_getInstance();
}

void PreGameScrollSelectionTouchButtonsBuilder_init(PreGameScrollSelectionTouchButtonsBuilder* this) {
    PreGameScrollSelectionTouchButtonsBuilder_register();
    BaseTouchInput_init(&this->base);
    PreGameScrollSelectionTouchButtonsBuilder_initFields(this);
}

PreGameScrollSelectionTouchButtonsBuilder* PreGameScrollSelectionTouchButtonsBuilder_new(void) {
    PreGameScrollSelectionTouchButtonsBuilder* this = java_object_alloc(sizeof(PreGameScrollSelectionTouchButtonsBuilder), "PreGameScrollSelectionTouchButtonsBuilder");
    PreGameScrollSelectionTouchButtonsBuilder_init(this);
    return this;
}


BasicArrayList* PreGameScrollSelectionTouchButtonsBuilder_getList(PreGameScrollSelectionTouchButtonsBuilder* this) {
        JAVA_TRY {
            LogUtil_putF(this->logUtil, this->base.commonStrings->START, this, this->base.commonStrings->GET_LIST);
            BasicArrayList* list = BasicArrayListD_new();
            TouchButtonLocationHelper* touchButtonLocationHelper = TouchButtonLocationHelper_new();
            CommonButtons* commonButtons = CommonButtons_getInstance();
            BasicTouchButtonCellPositionFactory* basicTouchButtonCellPositionFactory = BasicTouchButtonCellPositionFactory_new();
            TouchButton* LEFT = TouchButton_createButton(BasicTouchInputFactory_getInstance()->LEFT, TouchButtonStrafeLeftResource_getInstance(), commonButtons->NORMAL_BUTTON, basicTouchButtonCellPositionFactory->TOP_LEFT, TouchButtonLocationHelper_getColumnsRemainderHalf(touchButtonLocationHelper), TouchButtonLocationHelper_getRowsRemainderHalf(touchButtonLocationHelper));
            TouchButton* RIGHT = TouchButton_createButton(BasicTouchInputFactory_getInstance()->RIGHT, TouchButtonStrafeRightResource_getInstance(), commonButtons->NORMAL_BUTTON, basicTouchButtonCellPositionFactory->TOP_RIGHT, TouchButtonLocationHelper_getColumnsRemainderHalf(touchButtonLocationHelper), TouchButtonLocationHelper_getRowsRemainderHalf(touchButtonLocationHelper));
            TouchButton* START = TouchButton_createButton(BasicTouchInputFactory_getInstance()->SPECIAL_BUTTON_FIVE, TouchButtonStartResource_getInstance(), commonButtons->NORMAL_BUTTON, basicTouchButtonCellPositionFactory->BOTTOM_RIGHT, TouchButtonLocationHelper_getColumnsRemainderHalf(touchButtonLocationHelper), TouchButtonLocationHelper_getRowsRemainderHalf(touchButtonLocationHelper));
            BasicArrayList_add(list, LEFT);
            BasicArrayList_add(list, RIGHT);
            BasicArrayList_add(list, START);
            return list;
        } JAVA_CATCH(Exception, e) {
            LogUtil_put(this->logUtil, this->base.commonStrings->EXCEPTION, this, this->base.commonStrings->GET_LIST, e);
            return BasicArrayListUtil_getImmutableInstance(BasicArrayListUtil_getInstance());
        } JAVA_END_TRY;
}

