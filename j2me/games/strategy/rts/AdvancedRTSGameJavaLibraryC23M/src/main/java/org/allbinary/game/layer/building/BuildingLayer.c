// Generated Code Do Not Modify
#include "org/allbinary/game/layer/building/BuildingLayer.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "org/allbinary/ag/weapon/media/audio/ExplosionBasicSound.h"
#include "org/allbinary/animation/NullAnimationFactory.h"
#include "org/allbinary/animation/NullIndexedAnimationFactory.h"
#include "org/allbinary/game/identification/GroupFactory.h"
#include "org/allbinary/game/input/form/NullRTSFormInputFactory.h"
#include "org/allbinary/game/input/form/RTSFormInput.h"
#include "org/allbinary/game/input/form/VisibleCellPositionsSingleton.h"
#include "org/allbinary/game/layer/AdvancedRTSPlayerLayerInterface.h"
#include "org/allbinary/game/layer/AdvancedRTSProperties.h"
#include "org/allbinary/game/layer/CollidableRTSBehavior.h"
#include "org/allbinary/game/layer/RTSLayerUtil.h"
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#include "org/allbinary/game/layer/SelectionHudPaintable.h"
#include "org/allbinary/game/layer/waypoint/Waypoint.h"
#include "org/allbinary/game/view/TileLayerPositionIntoViewPosition.h"
#include "org/allbinary/graphics/RectangleFactory.h"
#include "org/allbinary/logic/string/StringUtil.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListD.h"
#include "org/allbinary/animation/AnimationInterfaceFactoryInterface.h"
#include "org/allbinary/animation/ProceduralAnimationInterfaceFactoryInterface.h"
#include "org/allbinary/direction/Direction.h"
#include "org/allbinary/direction/DirectionFactory.h"
#include "org/allbinary/game/combat/damage/DamageFloaters.h"
#include "org/allbinary/game/health/Health.h"
#include "org/allbinary/game/identification/Group.h"
#include "org/allbinary/game/layer/GeographicMapCellPositionAreaBase.h"
#include "org/allbinary/game/layer/NullPathFindingLayer.h"
#include "org/allbinary/game/tracking/TrackingEvent.h"
#include "org/allbinary/game/tracking/TrackingEventHandler.h"
#include "org/allbinary/graphics/Rectangle.h"
#include "org/allbinary/graphics/paint/Paintable.h"
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#include "org/allbinary/media/audio/SecondaryPlayerQueueFactory.h"
#include "org/allbinary/media/audio/SelectSound.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapDirectionUtil.h"
#include "org/allbinary/media/graphics/geography/map/drop/DropCellPositionHistory.h"
#include "org/allbinary/time/TimeDelayHelper.h"
#include "org/allbinary/util/BasicArrayListS.h"
#include "org/allbinary/game/multiplayer/layer/RemoteInfo.h"
#include "org/allbinary/util/ABHashtable.h"
#include "org/allbinary/animation/RotationAnimation.h"
#if __has_include("org/allbinary/game/layer/building/SimulatedBuildingPropertiesFactory.h")
#include "org/allbinary/game/layer/building/SimulatedBuildingPropertiesFactory.h"
#endif
#if __has_include("org/allbinary/game/layer/building/BuildingPropertiesFactory.h")
#include "org/allbinary/game/layer/building/BuildingPropertiesFactory.h"
#endif
#if __has_include("org/allbinary/game/layer/building/BuildingInfoHudPaintable.h")
#include "org/allbinary/game/layer/building/BuildingInfoHudPaintable.h"
#endif
#if __has_include("org/allbinary/game/identification/GroupFactory.h")
#include "org/allbinary/game/identification/GroupFactory.h"
#endif
#if __has_include("org/allbinary/logic/string/StringUtil.h")
#include "org/allbinary/logic/string/StringUtil.h"
#endif
#if __has_include("org/allbinary/logic/string/StringUtil.h")
#include "org/allbinary/logic/string/StringUtil.h"
#endif
#if __has_include("org/allbinary/game/layer/building/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/building/WaypointBehaviorBase.h"
#endif
#if __has_include("javax/microedition/lcdui/WaypointBehaviorBase.h")
#include "javax/microedition/lcdui/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/ag/weapon/media/audio/WaypointBehaviorBase.h")
#include "org/allbinary/ag/weapon/media/audio/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/animation/WaypointBehaviorBase.h")
#include "org/allbinary/animation/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/animation/WaypointBehaviorBase.h")
#include "org/allbinary/animation/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/identification/WaypointBehaviorBase.h")
#include "org/allbinary/game/identification/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/input/form/WaypointBehaviorBase.h")
#include "org/allbinary/game/input/form/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/input/form/WaypointBehaviorBase.h")
#include "org/allbinary/game/input/form/WaypointBehaviorBase.h"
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
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/waypoint/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/view/WaypointBehaviorBase.h")
#include "org/allbinary/game/view/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/graphics/WaypointBehaviorBase.h")
#include "org/allbinary/graphics/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/logic/string/WaypointBehaviorBase.h")
#include "org/allbinary/logic/string/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/util/WaypointBehaviorBase.h")
#include "org/allbinary/util/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/util/WaypointBehaviorBase.h")
#include "org/allbinary/util/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/animation/WaypointBehaviorBase.h")
#include "org/allbinary/animation/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/animation/WaypointBehaviorBase.h")
#include "org/allbinary/animation/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/animation/WaypointBehaviorBase.h")
#include "org/allbinary/animation/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/direction/WaypointBehaviorBase.h")
#include "org/allbinary/direction/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/direction/WaypointBehaviorBase.h")
#include "org/allbinary/direction/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/combat/damage/WaypointBehaviorBase.h")
#include "org/allbinary/game/combat/damage/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/health/WaypointBehaviorBase.h")
#include "org/allbinary/game/health/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/identification/WaypointBehaviorBase.h")
#include "org/allbinary/game/identification/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/tracking/WaypointBehaviorBase.h")
#include "org/allbinary/game/tracking/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/tracking/WaypointBehaviorBase.h")
#include "org/allbinary/game/tracking/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/tracking/WaypointBehaviorBase.h")
#include "org/allbinary/game/tracking/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/graphics/WaypointBehaviorBase.h")
#include "org/allbinary/graphics/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/graphics/paint/WaypointBehaviorBase.h")
#include "org/allbinary/graphics/paint/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/layer/WaypointBehaviorBase.h")
#include "org/allbinary/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/media/audio/WaypointBehaviorBase.h")
#include "org/allbinary/media/audio/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/media/audio/WaypointBehaviorBase.h")
#include "org/allbinary/media/audio/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h")
#include "org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h")
#include "org/allbinary/media/graphics/geography/map/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/drop/WaypointBehaviorBase.h")
#include "org/allbinary/media/graphics/geography/map/drop/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/time/WaypointBehaviorBase.h")
#include "org/allbinary/time/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/util/WaypointBehaviorBase.h")
#include "org/allbinary/util/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/multiplayer/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/multiplayer/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/util/WaypointBehaviorBase.h")
#include "org/allbinary/util/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/animation/WaypointBehaviorBase.h")
#include "org/allbinary/animation/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/tracking/TrackingEventHandler.h")
#include "org/allbinary/game/tracking/TrackingEventHandler.h"
#endif
#if __has_include("org/allbinary/game/health/Health.h")
#include "org/allbinary/game/health/Health.h"
#endif
#if __has_include("org/allbinary/game/health/Health.h")
#include "org/allbinary/game/health/Health.h"
#endif
#if __has_include("org/allbinary/game/layer/building/PlayerQueue.h")
#include "org/allbinary/game/layer/building/PlayerQueue.h"
#endif
#if __has_include("javax/microedition/lcdui/PlayerQueue.h")
#include "javax/microedition/lcdui/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/ag/weapon/media/audio/PlayerQueue.h")
#include "org/allbinary/ag/weapon/media/audio/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/animation/PlayerQueue.h")
#include "org/allbinary/animation/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/animation/PlayerQueue.h")
#include "org/allbinary/animation/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/identification/PlayerQueue.h")
#include "org/allbinary/game/identification/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/input/form/PlayerQueue.h")
#include "org/allbinary/game/input/form/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/input/form/PlayerQueue.h")
#include "org/allbinary/game/input/form/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/input/form/PlayerQueue.h")
#include "org/allbinary/game/input/form/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/layer/PlayerQueue.h")
#include "org/allbinary/game/layer/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/layer/PlayerQueue.h")
#include "org/allbinary/game/layer/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/layer/PlayerQueue.h")
#include "org/allbinary/game/layer/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/layer/PlayerQueue.h")
#include "org/allbinary/game/layer/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/layer/PlayerQueue.h")
#include "org/allbinary/game/layer/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/layer/PlayerQueue.h")
#include "org/allbinary/game/layer/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/layer/PlayerQueue.h")
#include "org/allbinary/game/layer/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/PlayerQueue.h")
#include "org/allbinary/game/layer/waypoint/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/view/PlayerQueue.h")
#include "org/allbinary/game/view/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/graphics/PlayerQueue.h")
#include "org/allbinary/graphics/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/logic/string/PlayerQueue.h")
#include "org/allbinary/logic/string/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/util/PlayerQueue.h")
#include "org/allbinary/util/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/util/PlayerQueue.h")
#include "org/allbinary/util/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/animation/PlayerQueue.h")
#include "org/allbinary/animation/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/animation/PlayerQueue.h")
#include "org/allbinary/animation/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/animation/PlayerQueue.h")
#include "org/allbinary/animation/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/direction/PlayerQueue.h")
#include "org/allbinary/direction/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/direction/PlayerQueue.h")
#include "org/allbinary/direction/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/combat/damage/PlayerQueue.h")
#include "org/allbinary/game/combat/damage/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/health/PlayerQueue.h")
#include "org/allbinary/game/health/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/identification/PlayerQueue.h")
#include "org/allbinary/game/identification/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/layer/PlayerQueue.h")
#include "org/allbinary/game/layer/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/layer/PlayerQueue.h")
#include "org/allbinary/game/layer/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/tracking/PlayerQueue.h")
#include "org/allbinary/game/tracking/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/tracking/PlayerQueue.h")
#include "org/allbinary/game/tracking/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/tracking/PlayerQueue.h")
#include "org/allbinary/game/tracking/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/graphics/PlayerQueue.h")
#include "org/allbinary/graphics/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/graphics/paint/PlayerQueue.h")
#include "org/allbinary/graphics/paint/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/layer/PlayerQueue.h")
#include "org/allbinary/layer/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/media/audio/PlayerQueue.h")
#include "org/allbinary/media/audio/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/media/audio/PlayerQueue.h")
#include "org/allbinary/media/audio/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/PlayerQueue.h")
#include "org/allbinary/media/graphics/geography/map/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/PlayerQueue.h")
#include "org/allbinary/media/graphics/geography/map/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/drop/PlayerQueue.h")
#include "org/allbinary/media/graphics/geography/map/drop/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/time/PlayerQueue.h")
#include "org/allbinary/time/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/util/PlayerQueue.h")
#include "org/allbinary/util/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/multiplayer/layer/PlayerQueue.h")
#include "org/allbinary/game/multiplayer/layer/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/util/PlayerQueue.h")
#include "org/allbinary/util/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/animation/PlayerQueue.h")
#include "org/allbinary/animation/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/media/audio/PlayerQueue.h")
#include "org/allbinary/media/audio/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/health/Health.h")
#include "org/allbinary/game/health/Health.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSLayerUtil.h")
#include "org/allbinary/game/layer/RTSLayerUtil.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSLayerUtil.h")
#include "org/allbinary/game/layer/RTSLayerUtil.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSLayerUtil.h")
#include "org/allbinary/game/layer/RTSLayerUtil.h"
#endif
#if __has_include("org/allbinary/game/health/Health.h")
#include "org/allbinary/game/health/Health.h"
#endif
#if __has_include("org/allbinary/game/health/Health.h")
#include "org/allbinary/game/health/Health.h"
#endif
#if __has_include("org/allbinary/game/health/Health.h")
#include "org/allbinary/game/health/Health.h"
#endif
#if __has_include("org/allbinary/game/health/Health.h")
#include "org/allbinary/game/health/Health.h"
#endif
#if __has_include("org/allbinary/direction/DirectionFactory.h")
#include "org/allbinary/direction/DirectionFactory.h"
#endif
#if __has_include("org/allbinary/game/health/Health.h")
#include "org/allbinary/game/health/Health.h"
#endif
#if __has_include("org/allbinary/game/input/form/VisibleCellPositionsSingleton.h")
#include "org/allbinary/game/input/form/VisibleCellPositionsSingleton.h"
#endif
#if __has_include("org/allbinary/game/input/form/VisibleCellPositionsSingleton.h")
#include "org/allbinary/game/input/form/VisibleCellPositionsSingleton.h"
#endif
#if __has_include("org/allbinary/game/input/form/VisibleCellPositionsSingleton.h")
#include "org/allbinary/game/input/form/VisibleCellPositionsSingleton.h"
#endif
#if __has_include("org/allbinary/game/input/form/VisibleCellPositionsSingleton.h")
#include "org/allbinary/game/input/form/VisibleCellPositionsSingleton.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/drop/DropCellPositionHistory.h")
#include "org/allbinary/media/graphics/geography/map/drop/DropCellPositionHistory.h"
#endif
#if __has_include("org/allbinary/game/tracking/TrackingEventHandler.h")
#include "org/allbinary/game/tracking/TrackingEventHandler.h"
#endif
#if __has_include("org/allbinary/game/health/Health.h")
#include "org/allbinary/game/health/Health.h"
#endif
#if __has_include("org/allbinary/game/health/Health.h")
#include "org/allbinary/game/health/Health.h"
#endif
#if __has_include("org/allbinary/game/layer/building/PlayerQueue.h")
#include "org/allbinary/game/layer/building/PlayerQueue.h"
#endif
#if __has_include("javax/microedition/lcdui/PlayerQueue.h")
#include "javax/microedition/lcdui/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/ag/weapon/media/audio/PlayerQueue.h")
#include "org/allbinary/ag/weapon/media/audio/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/animation/PlayerQueue.h")
#include "org/allbinary/animation/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/animation/PlayerQueue.h")
#include "org/allbinary/animation/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/identification/PlayerQueue.h")
#include "org/allbinary/game/identification/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/input/form/PlayerQueue.h")
#include "org/allbinary/game/input/form/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/input/form/PlayerQueue.h")
#include "org/allbinary/game/input/form/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/input/form/PlayerQueue.h")
#include "org/allbinary/game/input/form/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/layer/PlayerQueue.h")
#include "org/allbinary/game/layer/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/layer/PlayerQueue.h")
#include "org/allbinary/game/layer/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/layer/PlayerQueue.h")
#include "org/allbinary/game/layer/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/layer/PlayerQueue.h")
#include "org/allbinary/game/layer/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/layer/PlayerQueue.h")
#include "org/allbinary/game/layer/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/layer/PlayerQueue.h")
#include "org/allbinary/game/layer/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/layer/PlayerQueue.h")
#include "org/allbinary/game/layer/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/PlayerQueue.h")
#include "org/allbinary/game/layer/waypoint/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/view/PlayerQueue.h")
#include "org/allbinary/game/view/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/graphics/PlayerQueue.h")
#include "org/allbinary/graphics/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/logic/string/PlayerQueue.h")
#include "org/allbinary/logic/string/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/util/PlayerQueue.h")
#include "org/allbinary/util/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/util/PlayerQueue.h")
#include "org/allbinary/util/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/animation/PlayerQueue.h")
#include "org/allbinary/animation/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/animation/PlayerQueue.h")
#include "org/allbinary/animation/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/animation/PlayerQueue.h")
#include "org/allbinary/animation/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/direction/PlayerQueue.h")
#include "org/allbinary/direction/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/direction/PlayerQueue.h")
#include "org/allbinary/direction/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/combat/damage/PlayerQueue.h")
#include "org/allbinary/game/combat/damage/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/health/PlayerQueue.h")
#include "org/allbinary/game/health/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/identification/PlayerQueue.h")
#include "org/allbinary/game/identification/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/layer/PlayerQueue.h")
#include "org/allbinary/game/layer/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/layer/PlayerQueue.h")
#include "org/allbinary/game/layer/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/tracking/PlayerQueue.h")
#include "org/allbinary/game/tracking/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/tracking/PlayerQueue.h")
#include "org/allbinary/game/tracking/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/tracking/PlayerQueue.h")
#include "org/allbinary/game/tracking/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/graphics/PlayerQueue.h")
#include "org/allbinary/graphics/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/graphics/paint/PlayerQueue.h")
#include "org/allbinary/graphics/paint/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/layer/PlayerQueue.h")
#include "org/allbinary/layer/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/media/audio/PlayerQueue.h")
#include "org/allbinary/media/audio/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/media/audio/PlayerQueue.h")
#include "org/allbinary/media/audio/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/PlayerQueue.h")
#include "org/allbinary/media/graphics/geography/map/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/PlayerQueue.h")
#include "org/allbinary/media/graphics/geography/map/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/drop/PlayerQueue.h")
#include "org/allbinary/media/graphics/geography/map/drop/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/time/PlayerQueue.h")
#include "org/allbinary/time/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/util/PlayerQueue.h")
#include "org/allbinary/util/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/game/multiplayer/layer/PlayerQueue.h")
#include "org/allbinary/game/multiplayer/layer/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/util/PlayerQueue.h")
#include "org/allbinary/util/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/animation/PlayerQueue.h")
#include "org/allbinary/animation/PlayerQueue.h"
#endif
#if __has_include("org/allbinary/media/audio/PlayerQueue.h")
#include "org/allbinary/media/audio/PlayerQueue.h"
#endif









static int32_t BuildingLayer_calculateEfficiency(BuildingLayer* this);






static int32_t BuildingLayer_getBuildingLevelCost(BuildingLayer* this);






static void BuildingLayer_generateMoveOutOfBuildAreaPaths(BuildingLayer* this);
















void BuildingLayer_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
}

void BuildingLayer_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("BuildingLayer", "AdvancedRTSGameLayer");
    java_register_method("BuildingLayer", "initVisibility", (void*) BuildingLayer_initVisibility);
    java_register_method("BuildingLayer", "construct", (void*) BuildingLayer_construct);
    java_register_method("BuildingLayer", "onMovement", (void*) BuildingLayer_onMovement);
    java_register_method("BuildingLayer", "processBuiltTick", (void*) BuildingLayer_processBuiltTick);
    java_register_method("BuildingLayer", "calculateEfficiency", (void*) BuildingLayer_calculateEfficiency);
    java_register_method("BuildingLayer", "getCost", (void*) BuildingLayer_getCost);
    java_register_method("BuildingLayer", "getDowngradeCost", (void*) BuildingLayer_getDowngradeCost);
    java_register_method("BuildingLayer", "getUpgradeCost", (void*) BuildingLayer_getUpgradeCost);
    java_register_method("BuildingLayer", "downgrade", (void*) BuildingLayer_downgrade);
    java_register_method("BuildingLayer", "upgrade", (void*) BuildingLayer_upgrade);
    java_register_method("BuildingLayer", "getBuildingLevelCost", (void*) BuildingLayer_getBuildingLevelCost);
    java_register_method("BuildingLayer", "setBuildingLevelCost", (void*) BuildingLayer_setBuildingLevelCost);
    java_register_method("BuildingLayer", "getProductivity", (void*) BuildingLayer_getProductivity);
    java_register_method("BuildingLayer", "setProductivity", (void*) BuildingLayer_setProductivity);
    java_register_method("BuildingLayer", "getEfficiency", (void*) BuildingLayer_getEfficiency);
    java_register_method("BuildingLayer", "setEfficiency", (void*) BuildingLayer_setEfficiency);
    java_register_method("BuildingLayer", "generateMoveOutOfBuildAreaPaths", (void*) BuildingLayer_generateMoveOutOfBuildAreaPaths);
    java_register_method("BuildingLayer", "getMoveOutOfBuildAreaPath", (void*) BuildingLayer_getMoveOutOfBuildAreaPath);
    java_register_method("BuildingLayer", "getEndGeographicMapCellPositionList", (void*) BuildingLayer_getEndGeographicMapCellPositionList);
    java_register_method("BuildingLayer", "shouldHandleStartSameAsEnd", (void*) BuildingLayer_shouldHandleStartSameAsEnd);
    java_register_method("BuildingLayer", "paint", (void*) BuildingLayer_paint);
    java_register_method("BuildingLayer", "damage", (void*) BuildingLayer_damage);
    java_register_method("BuildingLayer", "getDamage", (void*) BuildingLayer_getDamage);
    java_register_method("BuildingLayer", "addVisibility", (void*) BuildingLayer_addVisibility);
    java_register_method("BuildingLayer", "removeVisibility", (void*) BuildingLayer_removeVisibility);
    java_register_method("BuildingLayer", "setDestroyed", (void*) BuildingLayer_setDestroyed);
    java_register_method("BuildingLayer", "createHudPaintable", (void*) BuildingLayer_createHudPaintable);
    java_register_method("BuildingLayer", "getHudPaintable", (void*) BuildingLayer_getHudPaintable);
    java_register_method("BuildingLayer", "getType", (void*) BuildingLayer_getType);
    java_register_method("BuildingLayer", "getRotationAnimationInterface", (void*) BuildingLayer_getRotationAnimationInterface);
    java_register_method("BuildingLayer", "setFrame", (void*) BuildingLayer_setFrame);
}

static void BuildingLayer_initFields(BuildingLayer* this) {
    this->buildingLevelCost = 0;
    this->productivity = 0;
    
    
    
    
    
    
    
    this->local = false;
    this->timeDelayHelper = TimeDelayHelper_new(3000);
}


// throws Exception
BuildingLayer* BuildingLayer_createSimulated(void) {
        AnimationInterfaceFactoryInterface* nullAnimationInterfaceFactoryInterface = NullAnimationFactory_getFactoryInstance();
        AnimationInterfaceFactoryInterface* nullIndexedAnimationInterfaceFactoryInterface = NullIndexedAnimationFactory_getFactoryInstance();
        return BuildingLayer_new((RemoteInfo_staticInit(), RemoteInfo_REMOTE_INFO), SimulatedBuildingPropertiesFactory_getInstance(), AdvancedRTSProperties_createPropertiesSimulated(), GroupFactory_getInstance()->NULL_GROUP_ARRAY, StringUtil_getInstance()->EMPTY_STRING, StringUtil_getInstance()->EMPTY_STRING, (Health_staticInit(), Health_NULL_HEALTH), NullRTSFormInputFactory_getInstance(), nullAnimationInterfaceFactoryInterface, nullIndexedAnimationInterfaceFactoryInterface, nullAnimationInterfaceFactoryInterface, nullAnimationInterfaceFactoryInterface, nullIndexedAnimationInterfaceFactoryInterface, NullIndexedAnimationFactory_getFactoryInstance(), (RectangleFactory_staticInit(), RectangleFactory_SINGLETON), 0, 0);
}


void BuildingLayer_init(BuildingLayer* this, RemoteInfo* remoteInfo, BuildingPropertiesFactory* buildingPropertiesFactory, AdvancedRTSProperties* advancedRTSProperties, Group** groupInterface, const char* rootName, const char* name, Health* healthInterface, RTSFormInput* rtsFormInput, AnimationInterfaceFactoryInterface* animationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* emptyAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* baseAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* buildAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* verticleBuildAnimationInterfaceFactoryInterface, ProceduralAnimationInterfaceFactoryInterface* proceduralAnimationInterfaceFactoryInterface, Rectangle* rectangle, int32_t x, int32_t y) {
    BuildingLayer_register();
        AdvancedRTSGameLayer_init(&this->base, remoteInfo, (NullPathFindingLayer_staticInit(), NullPathFindingLayer_NULL_PATH_FINDING_LAYER), advancedRTSProperties, groupInterface, rootName, name, healthInterface, rtsFormInput, animationInterfaceFactoryInterface, emptyAnimationInterfaceFactoryInterface, baseAnimationInterfaceFactoryInterface, buildAnimationInterfaceFactoryInterface, verticleBuildAnimationInterfaceFactoryInterface, proceduralAnimationInterfaceFactoryInterface, rectangle, x, y, TileLayerPositionIntoViewPosition_new());
        BuildingLayer_initFields(this);
        CollidableCompositeLayer_setCollidableInferface((void*) this, CollidableRTSBehavior_new(true));
        WaypointBehaviorBase_setWaypoint(AdvancedRTSGameLayer_getWaypointBehavior((void*) this), Waypoint_new(this, SelectSound_getInstance()));
        this->damageFloaters = BuildingPropertiesFactory_getDamageFloaters(buildingPropertiesFactory, this);
        this->damageFloatersPaintableInterface = buildingPropertiesFactory->damageFloatersPaintableInterface;
        this->healthBar = BuildingPropertiesFactory_getHealthBar(buildingPropertiesFactory, this);
        this->pathsHashtable = BuildingPropertiesFactory_getHashtable(buildingPropertiesFactory);
        RTSLayer_setMaxLevel((void*) this, 30);
        BuildingLayer_setProductivity(this, 1);
        BuildingLayer_setEfficiency(this, BuildingLayer_calculateEfficiency(this));
        this->efficiencyPerLevel = BuildingPropertiesFactory_getEfficiencyPerLevel(buildingPropertiesFactory, this);
        this->efficiency = this->efficiencyPerLevel;
        BuildingLayer_generateMoveOutOfBuildAreaPaths(this);
        this->trackingEvent = BuildingPropertiesFactory_getTrackingEvent(buildingPropertiesFactory, this);
}

BuildingLayer* BuildingLayer_new(RemoteInfo* remoteInfo, BuildingPropertiesFactory* buildingPropertiesFactory, AdvancedRTSProperties* advancedRTSProperties, Group** groupInterface, const char* rootName, const char* name, Health* healthInterface, RTSFormInput* rtsFormInput, AnimationInterfaceFactoryInterface* animationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* emptyAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* baseAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* buildAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* verticleBuildAnimationInterfaceFactoryInterface, ProceduralAnimationInterfaceFactoryInterface* proceduralAnimationInterfaceFactoryInterface, Rectangle* rectangle, int32_t x, int32_t y) {
    BuildingLayer* this = java_object_alloc(sizeof(BuildingLayer), "BuildingLayer");
    BuildingLayer_init(this, remoteInfo, buildingPropertiesFactory, advancedRTSProperties, groupInterface, rootName, name, healthInterface, rtsFormInput, animationInterfaceFactoryInterface, emptyAnimationInterfaceFactoryInterface, baseAnimationInterfaceFactoryInterface, buildAnimationInterfaceFactoryInterface, verticleBuildAnimationInterfaceFactoryInterface, proceduralAnimationInterfaceFactoryInterface, rectangle, x, y);
    return this;
}


void BuildingLayer_initVisibility(BuildingLayer* this, RTSPlayerLayerInterface* rtsPlayerLayerInterface) {
        AdvancedRTSPlayerLayerInterface* advancedRTSPlayerLayerInterface = ((AdvancedRTSPlayerLayerInterface*) rtsPlayerLayerInterface);
        if (AdvancedRTSPlayerLayerInterface_isLocalPlayer(advancedRTSPlayerLayerInterface)) {
            this->local = true;
            BuildingLayer_addVisibility(this);
        } else {
            this->local = false;
        }
        AdvancedRTSGameLayer_initVisibility((&this->base), rtsPlayerLayerInterface);
}


// throws Exception
void BuildingLayer_construct(BuildingLayer* this, RTSPlayerLayerInterface* rtsPlayerLayerInterface) {
        AdvancedRTSGameLayer_construct((&this->base), rtsPlayerLayerInterface);
        BasicEventHandler_addListenerInterface(TrackingEventHandler_getInstance(), this);
}


void BuildingLayer_onMovement(BuildingLayer* this, TrackingEvent* trackingEvent) {
        JAVA_TRY {
            AdvancedRTSGameLayer* layerInterface = ((AdvancedRTSGameLayer*) TrackingEvent_getLayerInterface(trackingEvent));
            if (CollidableDestroyableDamageableLayer_getGroupInterface(layerInterface)[0] != CollidableDestroyableDamageableLayer_getGroupInterface((void*) this)[0]) {
                RTSLayer_onMovementFound(layerInterface, this->trackingEvent);
            }
        } JAVA_CATCH(Exception, e) {
            JAVA_CALL(this->base.base.base.base.base.base.base.base.logUtil, put, this->base.base.base.base.base.base.commonStrings->EXCEPTION, this, "onMovement", e);
        } JAVA_END_TRY;
}


// throws Exception
void BuildingLayer_processBuiltTick(BuildingLayer* this, AllBinaryLayerManager* allBinaryLayerManager) {
        if (Health_isDamaged(RTSLayer_getHealthInterface((void*) this))) {
            RTSLayer_setAnimationInterface((void*) this, this->base.base.destroyAnimationInterface);
        }
        if (!Health_isAlive(RTSLayer_getHealthInterface((void*) this))) {
            if (CollidableDestroyableDamageableLayer_isReadyForExplosion((void*) this)) {
                int32_t currentFrame = IndexedAnimation_getFrame(this->base.base.destroyAnimationInterface);
                int32_t size = IndexedAnimation_getSize(this->base.base.destroyAnimationInterface) - 1;
                if (currentFrame == size && !TimeDelayHelper_isTimeTNT(this->timeDelayHelper)) {
                    if (!Health_isAlive(RTSLayer_getHealthInterface((void*) this))) {
                        BuildingLayer_setDestroyed(this, true);
                    }
                } else {
                    Animation_nextFrame(this->base.base.destroyAnimationInterface);
                }
            } else {
                RTSLayer_setAnimationInterface((void*) this, this->base.base.destroyAnimationInterface);
                PlayerQueue_add(SecondaryPlayerQueueFactory_getInstance(), ExplosionBasicSound_getInstance());
                ShakeAnimationListener_onSmallShakeEvent(this->base.shakeListener);
                AllBinaryVibrationME_vibrate(this->base.vibration, this->base.duration, 0, 0);
                TimeDelayHelper_setStartTimeTNT(this->timeDelayHelper);
                CollidableDestroyableDamageableLayer_setReadyForExplosion((void*) this, true);
            }
        } else {
            RTSLayer_processBuiltTick((void*) (&this->base), allBinaryLayerManager);
        }
        Animation_nextFrame(this->base.base.indexedButShouldBeRotationAnimationInterface);
}


static int32_t BuildingLayer_calculateEfficiency(BuildingLayer* this) {
        return this->efficiencyPerLevel;
}


int32_t BuildingLayer_getCost(BuildingLayer* this) {
        int64_t total = RTSLayerUtil_getCostExponential(RTSLayerUtil_getInstance(), ((int64_t) (RTSLayer_getLevel((void*) this) * BuildingLayer_getBuildingLevelCost(this))));
        return ((int32_t) total);
}


int32_t BuildingLayer_getDowngradeCost(BuildingLayer* this) {
        int64_t downgradeCost = RTSLayerUtil_getCostExponential(RTSLayerUtil_getInstance(), ((int64_t) ((RTSLayer_getLevel((void*) this) - 1) * BuildingLayer_getBuildingLevelCost(this))));
        JAVA_CALL(this->base.base.base.base.base.base.base.base.logUtil, putF, java_concat("Cost: ", java_string_of(downgradeCost)), this, "getDowngradeCost");
        return ((int32_t) downgradeCost) * 9 / 10;
}


int32_t BuildingLayer_getUpgradeCost(BuildingLayer* this) {
        int64_t upgradeCost = RTSLayerUtil_getCostExponential(RTSLayerUtil_getInstance(), ((int64_t) ((RTSLayer_getLevel((void*) this) + 1) * BuildingLayer_getBuildingLevelCost(this))));
        return ((int32_t) upgradeCost);
}


void BuildingLayer_downgrade(BuildingLayer* this) {
        RTSLayer_downgrade((void*) (&this->base));
        BuildingLayer_setProductivity(this, BuildingLayer_getProductivity(this) - 1);
        BuildingLayer_setEfficiency(this, BuildingLayer_getEfficiency(this) - BuildingLayer_calculateEfficiency(this));
        Health_setMaxHealth(RTSLayer_getHealthInterface((void*) this), Health_getMaxHealth(RTSLayer_getHealthInterface((void*) this)) - ((RTSLayer_getLevel((void*) this) + 1) * 100));
}


void BuildingLayer_upgrade(BuildingLayer* this) {
        RTSLayer_upgrade((void*) (&this->base));
        BuildingLayer_setProductivity(this, BuildingLayer_getProductivity(this) + 1);
        BuildingLayer_setEfficiency(this, BuildingLayer_getEfficiency(this) + BuildingLayer_calculateEfficiency(this));
        Health_setMaxHealth(RTSLayer_getHealthInterface((void*) this), Health_getMaxHealth(RTSLayer_getHealthInterface((void*) this)) + (RTSLayer_getLevel((void*) this) * 100));
}


static int32_t BuildingLayer_getBuildingLevelCost(BuildingLayer* this) {
        return this->buildingLevelCost;
}


void BuildingLayer_setBuildingLevelCost(BuildingLayer* this, int32_t buildingLevelCost) {
        this->buildingLevelCost = buildingLevelCost;
}


int32_t BuildingLayer_getProductivity(BuildingLayer* this) {
        return this->productivity;
}


void BuildingLayer_setProductivity(BuildingLayer* this, int32_t productivity) {
        this->productivity = productivity;
}


int32_t BuildingLayer_getEfficiency(BuildingLayer* this) {
        return this->efficiency;
}


void BuildingLayer_setEfficiency(BuildingLayer* this, int32_t efficiency) {
        this->efficiency = efficiency;
}


// throws Exception
static void BuildingLayer_generateMoveOutOfBuildAreaPaths(BuildingLayer* this) {
        BasicArrayList* occupyList = GeographicMapCellPositionAreaBase_getOccupyingGeographicMapCellPositionList(this->base.base.geographicMapCellPositionAreaBase);
        BasicArrayList* surroundList = GeographicMapCellPositionAreaBase_getSurroundingGeographicMapCellPositionList(this->base.base.geographicMapCellPositionAreaBase);
        Direction* NO_DIRECTION = DirectionFactory_getInstance()->NO_DIRECTION;
        GeographicMapDirectionUtil* geographicMapDirectionUtil = GeographicMapDirectionUtil_getInstance();
        BasicArrayList* pathsList = nullptr;
        GeographicMapCellPosition* occupyGeographicMapCellPosition = nullptr;
        GeographicMapCellPosition* surroundGeographicMapCellPosition = nullptr;
        BasicArrayList* list = nullptr;
        for (int32_t index2 = BasicArrayList_size(occupyList) - 1; index2 >= 0; index2--) {
            pathsList = BasicArrayListD_new();
            occupyGeographicMapCellPosition = ((GeographicMapCellPosition*) BasicArrayList_get(occupyList, index2));
            for (int32_t index = BasicArrayList_size(surroundList) - 1; index >= 0; index--) {
                surroundGeographicMapCellPosition = ((GeographicMapCellPosition*) BasicArrayList_get(surroundList, index));
                if (GeographicMapDirectionUtil_getEightDirectionFromCellPositionToAdjacentCellPosition(geographicMapDirectionUtil, surroundGeographicMapCellPosition, occupyGeographicMapCellPosition) != NO_DIRECTION) {
                    list = BasicArrayListS_new(1);
                    BasicArrayList_add(list, surroundGeographicMapCellPosition);
                    BasicArrayList_add(pathsList, list);
                }
            }
            Hashtable_put(this->pathsHashtable, occupyGeographicMapCellPosition, pathsList);
        }
}


BasicArrayList* BuildingLayer_getMoveOutOfBuildAreaPath(BuildingLayer* this, GeographicMapCellPosition* geographicMapCellPosition) {
        BasicArrayList* pathsList = ((BasicArrayList*) Hashtable_get(this->pathsHashtable, geographicMapCellPosition));
        return pathsList;
}


BasicArrayList* BuildingLayer_getEndGeographicMapCellPositionList(BuildingLayer* this) {
        return GeographicMapCellPositionAreaBase_getSurroundingGeographicMapCellPositionList(this->base.base.geographicMapCellPositionAreaBase);
}


bool BuildingLayer_shouldHandleStartSameAsEnd(BuildingLayer* this) {
        return false;
}


void BuildingLayer_paint(BuildingLayer* this, Graphics* graphics) {
        if (AllBinaryLayer_isVisible((void*) this)) {
            RTSLayer_paint((void*) (&this->base), graphics);
            Paintable_paint(this->damageFloatersPaintableInterface, graphics);
            Paintable_paint(this->healthBar, graphics);
        }
}


// throws Exception
void BuildingLayer_damage(BuildingLayer* this, int32_t damage, int32_t damageType) {
        RTSLayer_damage((void*) (&this->base), damage, damageType);
        DamageFloaters_add(this->damageFloaters, damage);
        if (damage > 0) {
            Health_damage(RTSLayer_getHealthInterface((void*) this), damage);
        }
}


// throws Exception
int32_t BuildingLayer_getDamage(BuildingLayer* this, int32_t damageType) {
        return 0;
}


void BuildingLayer_addVisibility(BuildingLayer* this) {
        GeographicMapCellPositionAreaBase* geographicMapCellPositionArea = this->base.base.geographicMapCellPositionAreaBase;
        BasicArrayList* occupyList = GeographicMapCellPositionAreaBase_getOccupyingGeographicMapCellPositionList(geographicMapCellPositionArea);
        VisibleCellPositionsSingleton_addStationaryCellPositions(VisibleCellPositionsSingleton_getInstance(), occupyList);
        BasicArrayList* surroundList = GeographicMapCellPositionAreaBase_getSurroundingGeographicMapCellPositionList(geographicMapCellPositionArea);
        VisibleCellPositionsSingleton_addStationaryCellPositions(VisibleCellPositionsSingleton_getInstance(), surroundList);
}


void BuildingLayer_removeVisibility(BuildingLayer* this) {
        BasicArrayList* occupyList = GeographicMapCellPositionAreaBase_getOccupyingGeographicMapCellPositionList(this->base.base.geographicMapCellPositionAreaBase);
        VisibleCellPositionsSingleton_removeStationaryCellPositions(VisibleCellPositionsSingleton_getInstance(), occupyList);
        BasicArrayList* surroundList = GeographicMapCellPositionAreaBase_getSurroundingGeographicMapCellPositionList(this->base.base.geographicMapCellPositionAreaBase);
        VisibleCellPositionsSingleton_removeStationaryCellPositions(VisibleCellPositionsSingleton_getInstance(), surroundList);
}


// throws Exception
void BuildingLayer_setDestroyed(BuildingLayer* this, bool destroyed) {
        AdvancedRTSGameLayer_setDestroyed((&this->base), destroyed);
        if (RTSLayer_isDestroyed((void*) this)) {
            DropCellPositionHistory_removeAll(DropCellPositionHistory_getInstance(), this);
            BasicEventHandler_removeListener(TrackingEventHandler_getInstance(), this);
            if (this->local) {
                BuildingLayer_removeVisibility(this);
            }
            if (!Health_isAlive(RTSLayer_getHealthInterface((void*) this))) {
                int32_t damage = Health_getMaxHealth(RTSLayer_getHealthInterface((void*) this));
                if (damage > 10) {
                    PlayerQueue_add(SecondaryPlayerQueueFactory_getInstance(), ExplosionBasicSound_getInstance());
                    if (damage < 100) {
                        ShakeAnimationListener_onSmallShakeEvent(this->base.shakeListener);
                        AllBinaryVibrationME_vibrate(this->base.vibration, this->base.duration, 0, 0);
                    } else if (damage < 1000) {
                        ShakeAnimationListener_onMediumShakeEvent(this->base.shakeListener);
                        AllBinaryVibrationME_vibrate(this->base.vibration, this->base.duration * 2, 0, 0);
                    } else if (damage < 3000) {
                        ShakeAnimationListener_onLargeShakeEvent(this->base.shakeListener);
                        AllBinaryVibrationME_vibrate(this->base.vibration, this->base.duration * 4, 0, 0);
                    }
                }
            }
        }
}


SelectionHudPaintable* BuildingLayer_createHudPaintable(BuildingLayer* this) {
        BuildingInfoHudPaintable* buildingInfoHudPaintable = BuildingInfoHudPaintable_getInstance();
        BuildingInfoHudPaintable_setBasicColorP(buildingInfoHudPaintable, AllBinaryGameLayerManager_getForegroundBasicColor(this->base.base.base.base.allBinaryGameLayerManagerP));
        BuildingInfoHudPaintable_setRtsLayer(buildingInfoHudPaintable, this);
        return buildingInfoHudPaintable;
}


SelectionHudPaintable* BuildingLayer_getHudPaintable(BuildingLayer* this) {
        BuildingInfoHudPaintable* buildingInfoHudPaintable = BuildingInfoHudPaintable_getInstance();
        return buildingInfoHudPaintable;
}


int32_t BuildingLayer_getType(BuildingLayer* this) {
        return BuildingLayer_getStaticType();
}


int32_t BuildingLayer_getStaticType(void) {
        return 2;
}


RotationAnimation* BuildingLayer_getRotationAnimationInterface(BuildingLayer* this) {
        return RTSLayer_getRotationAnimationInterface((void*) (&this->base));
}


void BuildingLayer_setFrame(BuildingLayer* this, int32_t index) {
        RTSLayer_setFrame((void*) (&this->base), index);
}

