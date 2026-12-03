// Generated Code Do Not Modify
#include "org/allbinary/game/layer/waypoint/WaypointRunnableSelectedLogHelper.h"
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/string/CommonStrings.h"
#include "org/allbinary/logic/string/StringMaker.h"
#if __has_include("org/allbinary/game/layer/waypoint/WaypointRunnableLogHelper.h")
#include "org/allbinary/game/layer/waypoint/WaypointRunnableLogHelper.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif
#if __has_include("org/allbinary/logic/string/StringMaker.h")
#include "org/allbinary/logic/string/StringMaker.h"
#endif


static WaypointRunnableSelectedLogHelper* WaypointRunnableSelectedLogHelper_instanceC;




void WaypointRunnableSelectedLogHelper_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    WaypointRunnableSelectedLogHelper_instanceC = WaypointRunnableSelectedLogHelper_new();
}

void WaypointRunnableSelectedLogHelper_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("WaypointRunnableSelectedLogHelper", "WaypointRunnableLogHelper");
    java_register_method("WaypointRunnableSelectedLogHelper", "<new>", (void*) WaypointRunnableSelectedLogHelper_new);
    java_register_method("WaypointRunnableSelectedLogHelper", "start", (void*) WaypointRunnableSelectedLogHelper_start);
    java_register_method("WaypointRunnableSelectedLogHelper", "end", (void*) WaypointRunnableSelectedLogHelper_end);
}

static void WaypointRunnableSelectedLogHelper_initFields(WaypointRunnableSelectedLogHelper* this) {
    this->logUtil = LogUtil_getInstance();
    this->commonStrings = CommonStrings_getInstance();
}

void WaypointRunnableSelectedLogHelper_init(WaypointRunnableSelectedLogHelper* this) {
    WaypointRunnableSelectedLogHelper_register();
    WaypointRunnableLogHelper_init(&this->base);
    WaypointRunnableSelectedLogHelper_initFields(this);
}

WaypointRunnableSelectedLogHelper* WaypointRunnableSelectedLogHelper_new(void) {
    WaypointRunnableSelectedLogHelper* this = java_object_alloc(sizeof(WaypointRunnableSelectedLogHelper), "WaypointRunnableSelectedLogHelper");
    WaypointRunnableSelectedLogHelper_init(this);
    return this;
}


WaypointRunnableSelectedLogHelper* WaypointRunnableSelectedLogHelper_getInstance(void) {
        return (WaypointRunnableSelectedLogHelper_staticInit(), WaypointRunnableSelectedLogHelper_instanceC);
}


void WaypointRunnableSelectedLogHelper_start(WaypointRunnableSelectedLogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface) {
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_new(), NamedInterface_getName(pathFindingLayerInterface)), this->commonStrings->START_RUNNABLE)), this, this->commonStrings->RUN);
}


void WaypointRunnableSelectedLogHelper_end(WaypointRunnableSelectedLogHelper* this, PathFindingLayerInterface* pathFindingLayerInterface) {
        LogUtil_putF(this->logUtil, java_string_of(StringMaker_append(StringMaker_append(StringMaker_new(), NamedInterface_getName(pathFindingLayerInterface)), this->commonStrings->END_RUNNABLE)), this, this->commonStrings->RUN);
}

