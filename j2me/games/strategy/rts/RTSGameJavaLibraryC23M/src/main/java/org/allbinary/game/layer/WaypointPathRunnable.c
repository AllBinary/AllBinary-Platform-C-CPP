// Generated Code Do Not Modify
#include "org/allbinary/game/layer/WaypointPathRunnable.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#include "org/allbinary/string/CommonStrings.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#if __has_include("org/allbinary/game/layer/WaypointPathRunnableBase.h")
#include "org/allbinary/game/layer/WaypointPathRunnableBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointRunnableLogHelper.h")
#include "org/allbinary/game/layer/WaypointRunnableLogHelper.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/WaypointRunnableLogHelper.h")
#include "org/allbinary/logic/communication/log/WaypointRunnableLogHelper.h"
#endif
#if __has_include("org/allbinary/string/WaypointRunnableLogHelper.h")
#include "org/allbinary/string/WaypointRunnableLogHelper.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointRunnableLogHelper.h")
#include "org/allbinary/media/graphics/geography/map/WaypointRunnableLogHelper.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointRunnableLogHelper.h")
#include "org/allbinary/game/layer/waypoint/WaypointRunnableLogHelper.h"
#endif
#if __has_include("java/util/WaypointRunnableLogHelper.h")
#include "java/util/WaypointRunnableLogHelper.h"
#elif __has_include("java/io/WaypointRunnableLogHelper.h")
#include "java/io/WaypointRunnableLogHelper.h"
#elif __has_include("java/lang/reflect/WaypointRunnableLogHelper.h")
#include "java/lang/reflect/WaypointRunnableLogHelper.h"
#elif __has_include("java/net/WaypointRunnableLogHelper.h")
#include "java/net/WaypointRunnableLogHelper.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBase.h")
#include "org/allbinary/game/layer/WaypointBase.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/WaypointBase.h")
#include "org/allbinary/logic/communication/log/WaypointBase.h"
#endif
#if __has_include("org/allbinary/string/WaypointBase.h")
#include "org/allbinary/string/WaypointBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointBase.h")
#include "org/allbinary/media/graphics/geography/map/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointBase.h")
#include "org/allbinary/game/layer/waypoint/WaypointBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointRunnableLogHelper.h")
#include "org/allbinary/game/layer/WaypointRunnableLogHelper.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/WaypointRunnableLogHelper.h")
#include "org/allbinary/logic/communication/log/WaypointRunnableLogHelper.h"
#endif
#if __has_include("org/allbinary/string/WaypointRunnableLogHelper.h")
#include "org/allbinary/string/WaypointRunnableLogHelper.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointRunnableLogHelper.h")
#include "org/allbinary/media/graphics/geography/map/WaypointRunnableLogHelper.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointRunnableLogHelper.h")
#include "org/allbinary/game/layer/waypoint/WaypointRunnableLogHelper.h"
#endif
#if __has_include("java/util/WaypointRunnableLogHelper.h")
#include "java/util/WaypointRunnableLogHelper.h"
#elif __has_include("java/io/WaypointRunnableLogHelper.h")
#include "java/io/WaypointRunnableLogHelper.h"
#elif __has_include("java/lang/reflect/WaypointRunnableLogHelper.h")
#include "java/lang/reflect/WaypointRunnableLogHelper.h"
#elif __has_include("java/net/WaypointRunnableLogHelper.h")
#include "java/net/WaypointRunnableLogHelper.h"
#endif






void WaypointPathRunnable_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void WaypointPathRunnable_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("WaypointPathRunnable", "WaypointPathRunnableBase");
    java_register_method("WaypointPathRunnable", "<new>", (void*) WaypointPathRunnable_new);
    java_register_method("WaypointPathRunnable", "run", (void*) WaypointPathRunnable_run);
    java_register_method("WaypointPathRunnable", "isDone", (void*) WaypointPathRunnable_isDone);
}

static void WaypointPathRunnable_initFields(WaypointPathRunnable* this) {
    this->logUtil = LogUtil_getInstance();
}


void WaypointPathRunnable_init(WaypointPathRunnable* this) {
    WaypointPathRunnable_register();
    WaypointPathRunnableBase_init(&this->base);
    WaypointPathRunnable_initFields(this);
}

WaypointPathRunnable* WaypointPathRunnable_new(void) {
    WaypointPathRunnable* this = java_object_alloc(sizeof(WaypointPathRunnable), "WaypointPathRunnable");
    WaypointPathRunnable_init(this);
    return this;
}


void WaypointPathRunnable_run(WaypointPathRunnable* this) {
        JAVA_TRY {
            WaypointRunnableLogHelper_start(WaypointLayerInterface_getWaypointRunnableLogHelper(this->base.pathFindingLayer), this->base.pathFindingLayer);
            WaypointBehaviorBase* waypointBehavior = WaypointLayerInterface_getWaypointBehavior(this->base.pathFindingLayer);
            GeographicMapCellPosition* geographicMapCellPosition = WaypointLayerInterface_getCurrentGeographicMapCellPosition(this->base.pathFindingLayer);
            if (geographicMapCellPosition == nullptr) {
                java_throw(java_exception_new("Exception", "Should never be running here"));
            }
            WaypointBehaviorBase_setWaypointPathsList(waypointBehavior, WaypointBase_getPathsListRunnable(WaypointBehaviorBase_getWaypoint(WaypointLayerInterface_getWaypointBehavior(this->base.targetPathFindingLayer)), geographicMapCellPosition));
            WaypointRunnableLogHelper_end(WaypointLayerInterface_getWaypointRunnableLogHelper(this->base.pathFindingLayer), this->base.pathFindingLayer);
            java_sleep(15LL + (this->base.priorityP * 2));
        } JAVA_CATCH(Exception, e) {
            CommonStrings* commonStrings = CommonStrings_getInstance();
            LogUtil_put(this->logUtil, commonStrings->EXCEPTION, this, commonStrings->RUN, e);
            WaypointPathRunnableBase_setRunning((void*) this, false);
        } JAVA_END_TRY;
}


bool WaypointPathRunnable_isDone(WaypointPathRunnable* this) {
        return true;
}

