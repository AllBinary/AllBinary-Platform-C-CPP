// Generated Code Do Not Modify
#include "org/allbinary/game/input/form/AssignWaypointsUtil.h"
#include "org/allbinary/game/layer/AdvancedRTSGameLayer.h"
#include "org/allbinary/game/layer/NullPathFindingLayer.h"
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#include "org/allbinary/game/layer/RTSLayer.h"
#include "org/allbinary/game/layer/RTSLayerEvent.h"
#include "org/allbinary/game/layer/unit/UnitLayer.h"
#include "org/allbinary/game/layer/unit/UnitWaypointBehavior.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/string/CommonStrings.h"
#include "org/allbinary/logic/communication/log/LogUtil.h"
#if __has_include("org/allbinary/game/input/form/PrimaryWaypointHelper.h")
#include "org/allbinary/game/input/form/PrimaryWaypointHelper.h"
#endif
#if __has_include("org/allbinary/game/input/form/WaypointBehaviorBase.h")
#include "org/allbinary/game/input/form/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/unit/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/unit/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/unit/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/unit/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/util/WaypointBehaviorBase.h")
#include "org/allbinary/util/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/string/WaypointBehaviorBase.h")
#include "org/allbinary/string/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/logic/communication/log/WaypointBehaviorBase.h")
#include "org/allbinary/logic/communication/log/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif


static AssignWaypointsUtil* AssignWaypointsUtil_instance;



void AssignWaypointsUtil_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    AssignWaypointsUtil_instance = AssignWaypointsUtil_new();
}

void AssignWaypointsUtil_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("AssignWaypointsUtil", nullptr);
    java_register_method("AssignWaypointsUtil", "<new>", (void*) AssignWaypointsUtil_new);
    java_register_method("AssignWaypointsUtil", "set", (void*) AssignWaypointsUtil_set);
}

static void AssignWaypointsUtil_initFields(AssignWaypointsUtil* this) {
    this->logUtil = LogUtil_getInstance();
    this->WAYPOINT_EVENT = RTSLayerEvent_new((NullPathFindingLayer_staticInit(), NullPathFindingLayer_NULL_PATH_FINDING_LAYER));
}

void AssignWaypointsUtil_init(AssignWaypointsUtil* this) {
    AssignWaypointsUtil_register();
    AssignWaypointsUtil_initFields(this);
}

AssignWaypointsUtil* AssignWaypointsUtil_new(void) {
    AssignWaypointsUtil* this = java_object_alloc(sizeof(AssignWaypointsUtil), "AssignWaypointsUtil");
    AssignWaypointsUtil_init(this);
    return this;
}


AssignWaypointsUtil* AssignWaypointsUtil_getInstance(void) {
        return (AssignWaypointsUtil_staticInit(), AssignWaypointsUtil_instance);
}


void AssignWaypointsUtil_set(AssignWaypointsUtil* this, UnitLayer* unitLayer, AdvancedRTSGameLayer* ownerAdvancedRTSGameLayer) {
        JAVA_TRY {
            BasicArrayList* list = WaypointBehaviorBase_getOwnedWaypointList(AdvancedRTSGameLayer_getWaypointBehavior(ownerAdvancedRTSGameLayer));
            UnitWaypointBehavior* unitWaypointBehavior = ((UnitWaypointBehavior*) AdvancedRTSGameLayer_getWaypointBehavior(unitLayer));
            for (int32_t index = BasicArrayList_size(list) - 1; index >= 0; index--) {
                RTSLayer* ownedWaypointLayer = ((RTSLayer*) BasicArrayList_get(list, index));
                RTSLayerEvent_setRtsLayer(this->WAYPOINT_EVENT, ownedWaypointLayer);
                UnitWaypointBehavior_onWaypointEvent(unitWaypointBehavior, this->WAYPOINT_EVENT);
            }
            PathFindingLayerInterface* waypointLayer = PrimaryWaypointHelper_getWaypointLayer(PrimaryWaypointHelper_getInstance());
            if (waypointLayer != (NullPathFindingLayer_staticInit(), NullPathFindingLayer_NULL_PATH_FINDING_LAYER)) {
                RTSLayerEvent_setRtsLayer(this->WAYPOINT_EVENT, waypointLayer);
                UnitWaypointBehavior_onWaypointEvent(unitWaypointBehavior, this->WAYPOINT_EVENT);
            }
        } JAVA_CATCH(Exception, e) {
            CommonStrings* commonStrings = CommonStrings_getInstance();
            LogUtil_put(this->logUtil, commonStrings->EXCEPTION, this, "set", e);
        } JAVA_END_TRY;
}

