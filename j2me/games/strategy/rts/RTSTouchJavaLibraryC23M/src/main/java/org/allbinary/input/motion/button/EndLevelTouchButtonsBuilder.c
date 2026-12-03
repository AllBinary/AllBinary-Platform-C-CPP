// Generated Code Do Not Modify
#include "org/allbinary/input/motion/button/EndLevelTouchButtonsBuilder.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListD.h"
#include "org/allbinary/util/BasicArrayListUtil.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#if __has_include("org/allbinary/input/motion/button/TouchButtonsListBuilder.h")
#include "org/allbinary/input/motion/button/TouchButtonsListBuilder.h"
#endif
#if __has_include("org/allbinary/input/motion/button/BasicTouchButtonsBuilder.h")
#include "org/allbinary/input/motion/button/BasicTouchButtonsBuilder.h"
#endif
#if __has_include("org/allbinary/input/motion/button/BuildingScrollTouchButtonsBuilder.h")
#include "org/allbinary/input/motion/button/BuildingScrollTouchButtonsBuilder.h"
#endif
#if __has_include("org/allbinary/input/motion/button/UpgradeDowngradeTouchButtonsBuilder.h")
#include "org/allbinary/input/motion/button/UpgradeDowngradeTouchButtonsBuilder.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayListUtil.h")
#include "org/allbinary/util/BasicArrayListUtil.h"
#endif




void EndLevelTouchButtonsBuilder_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void EndLevelTouchButtonsBuilder_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("EndLevelTouchButtonsBuilder", "TouchButtonsListBuilder");
    java_register_method("EndLevelTouchButtonsBuilder", "<new>", (void*) EndLevelTouchButtonsBuilder_new);
    java_register_method("EndLevelTouchButtonsBuilder", "getList", (void*) EndLevelTouchButtonsBuilder_getList);
}

static void EndLevelTouchButtonsBuilder_initFields(EndLevelTouchButtonsBuilder* this) {
    this->logUtil = LogUtil_getInstance();
}

void EndLevelTouchButtonsBuilder_init(EndLevelTouchButtonsBuilder* this) {
    EndLevelTouchButtonsBuilder_register();
    TouchButtonsListBuilder_init(&this->base);
    EndLevelTouchButtonsBuilder_initFields(this);
}

EndLevelTouchButtonsBuilder* EndLevelTouchButtonsBuilder_new(void) {
    EndLevelTouchButtonsBuilder* this = java_object_alloc(sizeof(EndLevelTouchButtonsBuilder), "EndLevelTouchButtonsBuilder");
    EndLevelTouchButtonsBuilder_init(this);
    return this;
}


BasicArrayList* EndLevelTouchButtonsBuilder_getList(EndLevelTouchButtonsBuilder* this) {
        JAVA_TRY {
            LogUtil_putF(this->logUtil, this->base.base.commonStrings->START, this, this->base.base.commonStrings->CONSTRUCTOR);
            BasicArrayList* list = BasicArrayListD_new();
            BasicArrayList_addAllList(list, BasicTouchButtonsBuilder_getList(BasicTouchButtonsBuilder_new()));
            BasicArrayList_addAllList(list, BuildingScrollTouchButtonsBuilder_getList(BuildingScrollTouchButtonsBuilder_new()));
            BasicArrayList_addAllList(list, UpgradeDowngradeTouchButtonsBuilder_getList(UpgradeDowngradeTouchButtonsBuilder_new()));
            TouchButtonsListBuilder_addList((void*) this, list);
            return list;
        } JAVA_CATCH(Exception, e) {
            LogUtil_put(this->logUtil, this->base.base.commonStrings->EXCEPTION, this, this->base.base.commonStrings->CONSTRUCTOR, e);
            return BasicArrayListUtil_getImmutableInstance(BasicArrayListUtil_getInstance());
        } JAVA_END_TRY;
}

