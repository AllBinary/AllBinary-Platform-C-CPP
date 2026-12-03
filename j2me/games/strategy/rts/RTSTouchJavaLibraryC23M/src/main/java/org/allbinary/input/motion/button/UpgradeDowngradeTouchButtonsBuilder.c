// Generated Code Do Not Modify
#include "org/allbinary/input/motion/button/UpgradeDowngradeTouchButtonsBuilder.h"
#include "org/allbinary/game/input/resource/TouchButtonDowngradeResource.h"
#include "org/allbinary/game/input/resource/TouchButtonUpgradeResource.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListD.h"
#include "org/allbinary/util/BasicArrayListUtil.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/graphics/CellPositionFactory.h"
#if __has_include("org/allbinary/input/motion/button/BaseTouchInput.h")
#include "org/allbinary/input/motion/button/BaseTouchInput.h"
#endif
#if __has_include("org/allbinary/input/motion/button/TouchButtonLocationHelper.h")
#include "org/allbinary/input/motion/button/TouchButtonLocationHelper.h"
#endif
#if __has_include("org/allbinary/input/motion/button/BasicTouchButtonCellPositionFactory.h")
#include "org/allbinary/input/motion/button/BasicTouchButtonCellPositionFactory.h"
#endif
#if __has_include("org/allbinary/input/motion/button/CommonButtons.h")
#include "org/allbinary/input/motion/button/CommonButtons.h"
#endif
#if __has_include("org/allbinary/input/motion/button/TouchButton.h")
#include "org/allbinary/input/motion/button/TouchButton.h"
#endif
#if __has_include("org/allbinary/input/motion/button/BasicTouchInputFactory.h")
#include "org/allbinary/input/motion/button/BasicTouchInputFactory.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayListUtil.h")
#include "org/allbinary/util/BasicArrayListUtil.h"
#endif




void UpgradeDowngradeTouchButtonsBuilder_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void UpgradeDowngradeTouchButtonsBuilder_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("UpgradeDowngradeTouchButtonsBuilder", "BaseTouchInput");
    java_register_method("UpgradeDowngradeTouchButtonsBuilder", "<new>", (void*) UpgradeDowngradeTouchButtonsBuilder_new);
    java_register_method("UpgradeDowngradeTouchButtonsBuilder", "getList", (void*) UpgradeDowngradeTouchButtonsBuilder_getList);
}

static void UpgradeDowngradeTouchButtonsBuilder_initFields(UpgradeDowngradeTouchButtonsBuilder* this) {
    this->logUtil = LogUtil_getInstance();
}

void UpgradeDowngradeTouchButtonsBuilder_init(UpgradeDowngradeTouchButtonsBuilder* this) {
    UpgradeDowngradeTouchButtonsBuilder_register();
    BaseTouchInput_init(&this->base);
    UpgradeDowngradeTouchButtonsBuilder_initFields(this);
}

UpgradeDowngradeTouchButtonsBuilder* UpgradeDowngradeTouchButtonsBuilder_new(void) {
    UpgradeDowngradeTouchButtonsBuilder* this = java_object_alloc(sizeof(UpgradeDowngradeTouchButtonsBuilder), "UpgradeDowngradeTouchButtonsBuilder");
    UpgradeDowngradeTouchButtonsBuilder_init(this);
    return this;
}


BasicArrayList* UpgradeDowngradeTouchButtonsBuilder_getList(UpgradeDowngradeTouchButtonsBuilder* this) {
        JAVA_TRY {
            LogUtil_putF(this->logUtil, this->base.commonStrings->START, this, this->base.commonStrings->CONSTRUCTOR);
            BasicArrayList* list = BasicArrayListD_new();
            TouchButtonLocationHelper* touchButtonLocationHelper = TouchButtonLocationHelper_new();
            CellPositionFactory* cellPositionFactory = CellPositionFactory_getInstance();
            BasicTouchButtonCellPositionFactory* basicTouchButtonCellPositionFactory = BasicTouchButtonCellPositionFactory_new();
            if (basicTouchButtonCellPositionFactory->SECOND_FROM_TOP_LEFT != cellPositionFactory->NONE && basicTouchButtonCellPositionFactory->SECOND_FROM_TOP_RIGHT != cellPositionFactory->NONE) {
                CommonButtons* commonButtons = CommonButtons_getInstance();
                TouchButton* UP = TouchButton_createButton(BasicTouchInputFactory_getInstance()->SPECIAL_BUTTON_TWO, TouchButtonUpgradeResource_getInstance(), commonButtons->NORMAL_BUTTON, basicTouchButtonCellPositionFactory->SECOND_FROM_TOP_LEFT, TouchButtonLocationHelper_getColumnsRemainderHalf(touchButtonLocationHelper), TouchButtonLocationHelper_getRowsRemainderHalf(touchButtonLocationHelper));
                TouchButton* DOWN = TouchButton_createButton(BasicTouchInputFactory_getInstance()->SPECIAL_BUTTON_ONE, TouchButtonDowngradeResource_getInstance(), commonButtons->NORMAL_BUTTON, basicTouchButtonCellPositionFactory->SECOND_FROM_TOP_RIGHT, TouchButtonLocationHelper_getColumnsRemainderHalf(touchButtonLocationHelper), TouchButtonLocationHelper_getRowsRemainderHalf(touchButtonLocationHelper));
                BasicArrayList_add(list, UP);
                BasicArrayList_add(list, DOWN);
            }
            return list;
        } JAVA_CATCH(Exception, e) {
            LogUtil_put(this->logUtil, this->base.commonStrings->EXCEPTION, this, this->base.commonStrings->CONSTRUCTOR, e);
            return BasicArrayListUtil_getImmutableInstance(BasicArrayListUtil_getInstance());
        } JAVA_END_TRY;
}

