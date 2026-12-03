// Generated Code Do Not Modify
#include "org/allbinary/game/layer/waypoint/WorkWaypoint.h"
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#include "org/allbinary/game/layer/RTSLayer.h"
#include "org/allbinary/game/layer/geological/resources/GeologicalGeographicMapCellPosition.h"
#include "org/allbinary/game/layer/geological/resources/GeologicalResource.h"
#include "org/allbinary/game/layer/unit/UnitLayer.h"
#include "org/allbinary/game/layer/unit/UnitWaypointBehavior.h"
#include "org/allbinary/media/audio/WorkSound.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#if __has_include("org/allbinary/game/layer/waypoint/Waypoint.h")
#include "org/allbinary/game/layer/waypoint/Waypoint.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointInfoHudPaintable.h")
#include "org/allbinary/game/layer/waypoint/WaypointInfoHudPaintable.h"
#endif
#if __has_include("org/allbinary/logic/math/SmallIntegerSingletonFactory.h")
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/GeographicMapCellPositionAreaBase.h")
#include "org/allbinary/game/layer/waypoint/GeographicMapCellPositionAreaBase.h"
#endif
#if __has_include("org/allbinary/game/layer/GeographicMapCellPositionAreaBase.h")
#include "org/allbinary/game/layer/GeographicMapCellPositionAreaBase.h"
#endif
#if __has_include("org/allbinary/game/layer/GeographicMapCellPositionAreaBase.h")
#include "org/allbinary/game/layer/GeographicMapCellPositionAreaBase.h"
#endif
#if __has_include("org/allbinary/game/layer/geological/resources/GeographicMapCellPositionAreaBase.h")
#include "org/allbinary/game/layer/geological/resources/GeographicMapCellPositionAreaBase.h"
#endif
#if __has_include("org/allbinary/game/layer/geological/resources/GeographicMapCellPositionAreaBase.h")
#include "org/allbinary/game/layer/geological/resources/GeographicMapCellPositionAreaBase.h"
#endif
#if __has_include("org/allbinary/game/layer/unit/GeographicMapCellPositionAreaBase.h")
#include "org/allbinary/game/layer/unit/GeographicMapCellPositionAreaBase.h"
#endif
#if __has_include("org/allbinary/game/layer/unit/GeographicMapCellPositionAreaBase.h")
#include "org/allbinary/game/layer/unit/GeographicMapCellPositionAreaBase.h"
#endif
#if __has_include("org/allbinary/media/audio/GeographicMapCellPositionAreaBase.h")
#include "org/allbinary/media/audio/GeographicMapCellPositionAreaBase.h"
#endif
#if __has_include("org/allbinary/util/GeographicMapCellPositionAreaBase.h")
#include "org/allbinary/util/GeographicMapCellPositionAreaBase.h"
#endif
#if __has_include("org/allbinary/logic/math/GeographicMapCellPositionAreaBase.h")
#include "org/allbinary/logic/math/GeographicMapCellPositionAreaBase.h"
#endif
#if __has_include("org/allbinary/game/layer/GeographicMapCellPositionAreaBase.h")
#include "org/allbinary/game/layer/GeographicMapCellPositionAreaBase.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif


int32_t WorkWaypoint_ID;




void WorkWaypoint_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    WorkWaypoint_ID = SmallIntegerSingletonFactory_getAt(SmallIntegerSingletonFactory_getInstance(), 25);
}

void WorkWaypoint_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("WorkWaypoint", "Waypoint");
    java_register_method("WorkWaypoint", "visit", (void*) WorkWaypoint_visit);
    java_register_method("WorkWaypoint", "getType", (void*) WorkWaypoint_getType);
}


void WorkWaypoint_init(WorkWaypoint* this, PathFindingLayerInterface* ownerLayer) {
    WorkWaypoint_register();
        Waypoint_init(&this->base, ownerLayer, WorkSound_getInstance());
}

WorkWaypoint* WorkWaypoint_new(PathFindingLayerInterface* ownerLayer) {
    WorkWaypoint* this = java_object_alloc(sizeof(WorkWaypoint), "WorkWaypoint");
    WorkWaypoint_init(this, ownerLayer);
    return this;
}


// throws Exception
void WorkWaypoint_visit(WorkWaypoint* this, UnitLayer* unitLayer) {
        if (CollidableDestroyableDamageableLayer_getGroupInterface(unitLayer)[0] != GroupInterfaceCompositeInterface_getGroupInterface(this->base.ownerLayer)[0]) {
            return;
        }
        int32_t size = BasicArrayList_size(WaypointBase_getConnectedWaypointList((void*) this));
        if (size > 0) {
            BasicArrayList* occupyList = GeographicMapCellPositionAreaBase_getOccupyingGeographicMapCellPositionList(PathFindingLayerInterface_getGeographicMapCellPositionArea(this->base.ownerLayer));
            bool outOfResources = true;
            GeologicalGeographicMapCellPosition* geologicalGeographicMapCellPosition = nullptr;
            GeologicalResource* geologicalResource = nullptr;
            for (int32_t index = BasicArrayList_size(occupyList); --index >= 0; ) {
                geologicalGeographicMapCellPosition = ((GeologicalGeographicMapCellPosition*) BasicArrayList_get(occupyList, index));
                geologicalResource = GeologicalGeographicMapCellPosition_getGeologicalResource(geologicalGeographicMapCellPosition);
                if (GeologicalResource_getTotal(geologicalResource) >= 1) {
                    outOfResources = false;
                    int32_t maxResourceLoad = ((int32_t) UnitLayer_getMaxResourceLoad(unitLayer));
                    GeologicalResource_remove(geologicalResource, maxResourceLoad);
                    UnitLayer_setLoad(unitLayer, maxResourceLoad);
                }
            }
            WaypointInfoHudPaintable* waypointInfoHudPaintable = ((WaypointInfoHudPaintable*) PathFindingLayerInterface_getHudPaintable(this->base.ownerLayer));
            if (this->base.ownerLayer == WaypointInfoHudPaintable_getRtsLayer(waypointInfoHudPaintable)) {
                WaypointInfoHudPaintable_updateSelectionInfo(waypointInfoHudPaintable);
            }
            if (!outOfResources) {
                UnitWaypointBehavior* unitWaypointBehavior = ((UnitWaypointBehavior*) AdvancedRTSGameLayer_getWaypointBehavior(unitLayer));
                RTSLayer* rtsLayer = nullptr;
                while (BasicArrayList_size(WaypointBase_getConnectedWaypointList((void*) this)) > 0) {
                    rtsLayer = ((RTSLayer*) BasicArrayList_get(WaypointBase_getConnectedWaypointList((void*) this), 0));
                    if (RTSLayer_isDestroyed(rtsLayer)) {
                        BasicArrayList_remove(WaypointBase_getConnectedWaypointList((void*) this), rtsLayer);
                    } else {
                        UnitWaypointBehavior_insertWaypoint(unitWaypointBehavior, 0, rtsLayer);
                        break;
                    }
                }
            }
        }
}


int32_t WorkWaypoint_getType(WorkWaypoint* this) {
        return 2;
}

