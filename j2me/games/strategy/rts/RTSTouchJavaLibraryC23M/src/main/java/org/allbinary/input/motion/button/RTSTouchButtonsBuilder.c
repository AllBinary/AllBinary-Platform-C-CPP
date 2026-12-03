// Generated Code Do Not Modify
#include "org/allbinary/input/motion/button/RTSTouchButtonsBuilder.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListD.h"
#include "org/allbinary/util/BasicArrayListUtil.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#if __has_include("org/allbinary/input/motion/button/BaseTouchInput.h")
#include "org/allbinary/input/motion/button/BaseTouchInput.h"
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




void RTSTouchButtonsBuilder_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void RTSTouchButtonsBuilder_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("RTSTouchButtonsBuilder", "BaseTouchInput");
    java_register_method("RTSTouchButtonsBuilder", "<new>", (void*) RTSTouchButtonsBuilder_new);
    java_register_method("RTSTouchButtonsBuilder", "getList", (void*) RTSTouchButtonsBuilder_getList);
}

static void RTSTouchButtonsBuilder_initFields(RTSTouchButtonsBuilder* this) {
    this->logUtil = LogUtil_getInstance();
}

void RTSTouchButtonsBuilder_init(RTSTouchButtonsBuilder* this) {
    RTSTouchButtonsBuilder_register();
    BaseTouchInput_init(&this->base);
    RTSTouchButtonsBuilder_initFields(this);
}

RTSTouchButtonsBuilder* RTSTouchButtonsBuilder_new(void) {
    RTSTouchButtonsBuilder* this = java_object_alloc(sizeof(RTSTouchButtonsBuilder), "RTSTouchButtonsBuilder");
    RTSTouchButtonsBuilder_init(this);
    return this;
}


BasicArrayList* RTSTouchButtonsBuilder_getList(RTSTouchButtonsBuilder* this) {
        JAVA_TRY {
            LogUtil_putF(this->logUtil, this->base.commonStrings->START, this, this->base.commonStrings->CONSTRUCTOR);
            BasicArrayList* list = BasicArrayListD_new();
            BasicArrayList_addAllList(list, BasicTouchButtonsBuilder_getList(BasicTouchButtonsBuilder_new()));
            BasicArrayList_addAllList(list, BuildingScrollTouchButtonsBuilder_getList(BuildingScrollTouchButtonsBuilder_new()));
            BasicArrayList_addAllList(list, UpgradeDowngradeTouchButtonsBuilder_getList(UpgradeDowngradeTouchButtonsBuilder_new()));
            return list;
        } JAVA_CATCH(Exception, e) {
            LogUtil_put(this->logUtil, this->base.commonStrings->EXCEPTION, this, this->base.commonStrings->CONSTRUCTOR, e);
            return BasicArrayListUtil_getImmutableInstance(BasicArrayListUtil_getInstance());
        } JAVA_END_TRY;
}

