// Generated Code Do Not Modify
#include "org/allbinary/input/motion/button/NoBuildingSelectedTouchButtonsBuilder.h"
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
#if __has_include("org/allbinary/util/BasicArrayListUtil.h")
#include "org/allbinary/util/BasicArrayListUtil.h"
#endif




void NoBuildingSelectedTouchButtonsBuilder_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void NoBuildingSelectedTouchButtonsBuilder_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("NoBuildingSelectedTouchButtonsBuilder", "BaseTouchInput");
    java_register_method("NoBuildingSelectedTouchButtonsBuilder", "<new>", (void*) NoBuildingSelectedTouchButtonsBuilder_new);
    java_register_method("NoBuildingSelectedTouchButtonsBuilder", "getList", (void*) NoBuildingSelectedTouchButtonsBuilder_getList);
}

static void NoBuildingSelectedTouchButtonsBuilder_initFields(NoBuildingSelectedTouchButtonsBuilder* this) {
    this->logUtil = LogUtil_getInstance();
}

void NoBuildingSelectedTouchButtonsBuilder_init(NoBuildingSelectedTouchButtonsBuilder* this) {
    NoBuildingSelectedTouchButtonsBuilder_register();
    BaseTouchInput_init(&this->base);
    NoBuildingSelectedTouchButtonsBuilder_initFields(this);
}

NoBuildingSelectedTouchButtonsBuilder* NoBuildingSelectedTouchButtonsBuilder_new(void) {
    NoBuildingSelectedTouchButtonsBuilder* this = java_object_alloc(sizeof(NoBuildingSelectedTouchButtonsBuilder), "NoBuildingSelectedTouchButtonsBuilder");
    NoBuildingSelectedTouchButtonsBuilder_init(this);
    return this;
}


BasicArrayList* NoBuildingSelectedTouchButtonsBuilder_getList(NoBuildingSelectedTouchButtonsBuilder* this) {
        JAVA_TRY {
            LogUtil_putF(this->logUtil, this->base.commonStrings->START, this, this->base.commonStrings->CONSTRUCTOR);
            BasicArrayList* list = BasicArrayListD_new();
            BasicArrayList_addAllList(list, BasicTouchButtonsBuilder_getList(BasicTouchButtonsBuilder_new()));
            BasicArrayList_addAllList(list, BuildingScrollTouchButtonsBuilder_getList(BuildingScrollTouchButtonsBuilder_new()));
            return list;
        } JAVA_CATCH(Exception, e) {
            LogUtil_put(this->logUtil, this->base.commonStrings->EXCEPTION, this, this->base.commonStrings->CONSTRUCTOR, e);
            return BasicArrayListUtil_getImmutableInstance(BasicArrayListUtil_getInstance());
        } JAVA_END_TRY;
}

