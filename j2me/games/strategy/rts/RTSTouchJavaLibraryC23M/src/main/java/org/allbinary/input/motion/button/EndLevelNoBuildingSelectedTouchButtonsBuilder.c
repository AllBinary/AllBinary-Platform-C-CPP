// Generated Code Do Not Modify
#include "org/allbinary/input/motion/button/EndLevelNoBuildingSelectedTouchButtonsBuilder.h"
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
#if __has_include("org/allbinary/util/BasicArrayListUtil.h")
#include "org/allbinary/util/BasicArrayListUtil.h"
#endif




void EndLevelNoBuildingSelectedTouchButtonsBuilder_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void EndLevelNoBuildingSelectedTouchButtonsBuilder_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("EndLevelNoBuildingSelectedTouchButtonsBuilder", "TouchButtonsListBuilder");
    java_register_method("EndLevelNoBuildingSelectedTouchButtonsBuilder", "<new>", (void*) EndLevelNoBuildingSelectedTouchButtonsBuilder_new);
    java_register_method("EndLevelNoBuildingSelectedTouchButtonsBuilder", "getList", (void*) EndLevelNoBuildingSelectedTouchButtonsBuilder_getList);
}

static void EndLevelNoBuildingSelectedTouchButtonsBuilder_initFields(EndLevelNoBuildingSelectedTouchButtonsBuilder* this) {
    this->logUtil = LogUtil_getInstance();
}

void EndLevelNoBuildingSelectedTouchButtonsBuilder_init(EndLevelNoBuildingSelectedTouchButtonsBuilder* this) {
    EndLevelNoBuildingSelectedTouchButtonsBuilder_register();
    TouchButtonsListBuilder_init(&this->base);
    EndLevelNoBuildingSelectedTouchButtonsBuilder_initFields(this);
}

EndLevelNoBuildingSelectedTouchButtonsBuilder* EndLevelNoBuildingSelectedTouchButtonsBuilder_new(void) {
    EndLevelNoBuildingSelectedTouchButtonsBuilder* this = java_object_alloc(sizeof(EndLevelNoBuildingSelectedTouchButtonsBuilder), "EndLevelNoBuildingSelectedTouchButtonsBuilder");
    EndLevelNoBuildingSelectedTouchButtonsBuilder_init(this);
    return this;
}


BasicArrayList* EndLevelNoBuildingSelectedTouchButtonsBuilder_getList(EndLevelNoBuildingSelectedTouchButtonsBuilder* this) {
        JAVA_TRY {
            LogUtil_putF(this->logUtil, this->base.base.commonStrings->START, this, this->base.base.commonStrings->CONSTRUCTOR);
            BasicArrayList* list = BasicArrayListD_new();
            BasicArrayList_addAllList(list, BasicTouchButtonsBuilder_getList(BasicTouchButtonsBuilder_new()));
            BasicArrayList_addAllList(list, BuildingScrollTouchButtonsBuilder_getList(BuildingScrollTouchButtonsBuilder_new()));
            TouchButtonsListBuilder_addList((void*) this, list);
            return list;
        } JAVA_CATCH(Exception, e) {
            LogUtil_put(this->logUtil, this->base.base.commonStrings->EXCEPTION, this, this->base.base.commonStrings->CONSTRUCTOR, e);
            return BasicArrayListUtil_getImmutableInstance(BasicArrayListUtil_getInstance());
        } JAVA_END_TRY;
}

