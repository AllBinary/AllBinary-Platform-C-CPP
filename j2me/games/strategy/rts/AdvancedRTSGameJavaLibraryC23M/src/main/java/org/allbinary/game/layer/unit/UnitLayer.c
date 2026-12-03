// Generated Code Do Not Modify
#include "org/allbinary/game/layer/unit/UnitLayer.h"
#include "javax/microedition/lcdui/Canvas.h"
#include "javax/microedition/lcdui/Graphics.h"
#include "org/allbinary/J2MEUtil.h"
#include "org/allbinary/ag/weapon/media/audio/ExplosionBasicSound.h"
#include "org/allbinary/animation/Animation.h"
#include "org/allbinary/animation/AnimationInterfaceFactoryInterface.h"
#include "org/allbinary/animation/FeaturedAnimationInterfaceFactoryInterfaceFactory.h"
#include "org/allbinary/animation/IndexedAnimation.h"
#include "org/allbinary/animation/NullAnimationFactory.h"
#include "org/allbinary/animation/NullIndexedAnimationFactory.h"
#include "org/allbinary/animation/ProceduralAnimationInterfaceFactoryInterface.h"
#include "org/allbinary/animation/RotationAnimation.h"
#include "org/allbinary/animation/caption/CaptionAnimationHelper.h"
#include "org/allbinary/animation/caption/CaptionAnimationHelperBase.h"
#include "org/allbinary/animation/vector/AdjustedCircleAnimation.h"
#include "org/allbinary/direction/Direction.h"
#include "org/allbinary/game/combat/damage/DamageFloaters.h"
#include "org/allbinary/game/combat/damage/PtsDamageFloaters.h"
#include "org/allbinary/game/combat/weapon/WeaponProperties.h"
#include "org/allbinary/game/configuration/feature/Features.h"
#include "org/allbinary/game/configuration/feature/GameFeatureFactory.h"
#include "org/allbinary/game/graphics/hud/BasicHudFactory.h"
#include "org/allbinary/game/health/Health.h"
#include "org/allbinary/game/health/HealthBar.h"
#include "org/allbinary/game/health/HealthBarTwodAnimation.h"
#include "org/allbinary/game/identification/Group.h"
#include "org/allbinary/game/identification/GroupCommonFactory.h"
#include "org/allbinary/game/input/event/GameKeyEvent.h"
#include "org/allbinary/game/input/event/GameKeyEventFactory.h"
#include "org/allbinary/game/input/event/GameKeyEventUtil.h"
#include "org/allbinary/game/input/form/VisibleCellPositionsSingleton.h"
#include "org/allbinary/game/input/form/WaypointRTSFormInput.h"
#include "org/allbinary/game/layer/AdvancedRTSProperties.h"
#include "org/allbinary/game/layer/AllBinaryGameLayerManager.h"
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#include "org/allbinary/game/layer/LayerCaptionResources.h"
#include "org/allbinary/game/layer/LinePathRelativeAnimation.h"
#include "org/allbinary/game/layer/PathAnimation.h"
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#include "org/allbinary/game/layer/RTSLayer2LogHelper.h"
#include "org/allbinary/game/layer/RTSLayer2SelectedLogHelper.h"
#include "org/allbinary/game/layer/RTSLayerEvent.h"
#include "org/allbinary/game/layer/RTSLayerHudPaintable.h"
#include "org/allbinary/game/layer/RTSLayerLogHelper.h"
#include "org/allbinary/game/layer/RTSLayerSelectedLogHelper.h"
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#include "org/allbinary/game/layer/SelectionHudPaintable.h"
#include "org/allbinary/game/layer/SensorActionFactory.h"
#include "org/allbinary/game/layer/SteeringVisitor.h"
#include "org/allbinary/game/layer/TiledLayerUtil.h"
#include "org/allbinary/game/layer/VehicleFrictionProperties.h"
#include "org/allbinary/game/layer/VehicleProperties.h"
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#include "org/allbinary/game/layer/building/BuildingLayer.h"
#include "org/allbinary/game/layer/building/event/BuildingEventHandler.h"
#include "org/allbinary/game/layer/capital/event/CapitalEvent.h"
#include "org/allbinary/game/layer/capital/event/CapitalEventHandlerFactory.h"
#include "org/allbinary/game/layer/geographic/map/LayerPartialCellPositionsUtil.h"
#include "org/allbinary/game/layer/special/SpecialDownGameInputProcessor.h"
#include "org/allbinary/game/layer/special/SpecialFireGameInputProcessor.h"
#include "org/allbinary/game/layer/special/SpecialLeftGameInputProcessor.h"
#include "org/allbinary/game/layer/special/SpecialRightGameInputProcessor.h"
#include "org/allbinary/game/layer/special/SpecialUpGameInputProcessor.h"
#include "org/allbinary/game/layer/waypoint/MultipassNoCacheWaypoint.h"
#include "org/allbinary/game/layer/waypoint/NoCacheWaypoint.h"
#include "org/allbinary/game/layer/waypoint/WaypointBase.h"
#include "org/allbinary/game/layer/waypoint/event/WaypointEventHandlerFactory.h"
#include "org/allbinary/game/multiplayer/layer/RemoteInfo.h"
#include "org/allbinary/game/part/weapon/BasicWeaponPart.h"
#include "org/allbinary/game/part/weapon/SalvoInterface.h"
#include "org/allbinary/game/physics/velocity/VelocityProperties.h"
#include "org/allbinary/game/tracking/TrackingEvent.h"
#include "org/allbinary/game/tracking/TrackingEventHandler.h"
#include "org/allbinary/graphics/CellPositionFactory.h"
#include "org/allbinary/graphics/GPoint.h"
#include "org/allbinary/graphics/Rectangle.h"
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#include "org/allbinary/graphics/paint/NullPaintable.h"
#include "org/allbinary/graphics/paint/Paintable.h"
#include "org/allbinary/layer/AllBinaryLayer.h"
#include "org/allbinary/layer/AllBinaryLayerManager.h"
#include "org/allbinary/layer/Layer.h"
#include "org/allbinary/layer/LayerInterfaceFactoryInterface.h"
#include "org/allbinary/logic/StdUtil.h"
#include "org/allbinary/logic/math/BasicDecimal.h"
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#include "org/allbinary/math/AngleFactory.h"
#include "org/allbinary/math/AngleInfo.h"
#include "org/allbinary/math/FrameUtil.h"
#include "org/allbinary/math/LayerDistanceUtil.h"
#include "org/allbinary/math/NamedAngle.h"
#include "org/allbinary/media/audio/AttackSound.h"
#include "org/allbinary/media/audio/SecondaryPlayerQueueFactory.h"
#include "org/allbinary/media/audio/Sound.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMap.h"
#include "org/allbinary/media/graphics/geography/map/BasicGeographicMapCellPositionFactory.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#include "org/allbinary/media/graphics/geography/map/GeographicMapCompositeInterface.h"
#include "org/allbinary/media/graphics/geography/map/SimpleGeographicMapCellPositionFactory.h"
#include "org/allbinary/media/graphics/geography/map/drop/DropCellPositionHistory.h"
#include "org/allbinary/media/graphics/geography/map/racetrack/RaceTrackGeographicMap.h"
#include "org/allbinary/string/CommonPhoneStrings.h"
#include "org/allbinary/util/ABHashtable.h"
#include "org/allbinary/util/BasicArrayList.h"
#include "org/allbinary/util/BasicArrayListD.h"
#include "org/allbinary/util/BasicArrayListS.h"
#include "org/allbinary/view/ViewPositionBase.h"
#include "org/allbinary/game/layer/unit/CollidableUnitBehavior.h"
#include "org/allbinary/game/layer/unit/UnitWaypointBehavior2.h"
#include "org/allbinary/game/layer/unit/UnitWaypointBehavior.h"
#if __has_include("org/allbinary/animation/FeaturedAnimationInterfaceFactoryInterfaceFactory.h")
#include "org/allbinary/animation/FeaturedAnimationInterfaceFactoryInterfaceFactory.h"
#endif
#if __has_include("org/allbinary/game/layer/LayerCaptionResources.h")
#include "org/allbinary/game/layer/LayerCaptionResources.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/Features.h")
#include "org/allbinary/game/configuration/feature/Features.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/GameFeatureFactory.h")
#include "org/allbinary/game/configuration/feature/GameFeatureFactory.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/Features.h")
#include "org/allbinary/game/configuration/feature/Features.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/GameFeatureFactory.h")
#include "org/allbinary/game/configuration/feature/GameFeatureFactory.h"
#endif
#if __has_include("org/allbinary/game/graphics/hud/BasicHudFactory.h")
#include "org/allbinary/game/graphics/hud/BasicHudFactory.h"
#endif
#if __has_include("org/allbinary/logic/StdUtil.h")
#include "org/allbinary/logic/StdUtil.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/tracking/TrackingEventHandler.h")
#include "org/allbinary/game/tracking/TrackingEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/unit/WaypointEventHandler.h")
#include "org/allbinary/game/layer/unit/WaypointEventHandler.h"
#endif
#if __has_include("javax/microedition/lcdui/WaypointEventHandler.h")
#include "javax/microedition/lcdui/WaypointEventHandler.h"
#endif
#if __has_include("javax/microedition/lcdui/WaypointEventHandler.h")
#include "javax/microedition/lcdui/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/WaypointEventHandler.h")
#include "org/allbinary/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/ag/weapon/media/audio/WaypointEventHandler.h")
#include "org/allbinary/ag/weapon/media/audio/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/animation/WaypointEventHandler.h")
#include "org/allbinary/animation/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/animation/WaypointEventHandler.h")
#include "org/allbinary/animation/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/animation/WaypointEventHandler.h")
#include "org/allbinary/animation/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/animation/WaypointEventHandler.h")
#include "org/allbinary/animation/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/animation/WaypointEventHandler.h")
#include "org/allbinary/animation/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/animation/WaypointEventHandler.h")
#include "org/allbinary/animation/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/animation/WaypointEventHandler.h")
#include "org/allbinary/animation/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/animation/WaypointEventHandler.h")
#include "org/allbinary/animation/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/animation/caption/WaypointEventHandler.h")
#include "org/allbinary/animation/caption/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/animation/caption/WaypointEventHandler.h")
#include "org/allbinary/animation/caption/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/animation/vector/WaypointEventHandler.h")
#include "org/allbinary/animation/vector/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/direction/WaypointEventHandler.h")
#include "org/allbinary/direction/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/combat/damage/WaypointEventHandler.h")
#include "org/allbinary/game/combat/damage/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/combat/damage/WaypointEventHandler.h")
#include "org/allbinary/game/combat/damage/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/combat/weapon/WaypointEventHandler.h")
#include "org/allbinary/game/combat/weapon/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/WaypointEventHandler.h")
#include "org/allbinary/game/configuration/feature/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/WaypointEventHandler.h")
#include "org/allbinary/game/configuration/feature/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/graphics/hud/WaypointEventHandler.h")
#include "org/allbinary/game/graphics/hud/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/health/WaypointEventHandler.h")
#include "org/allbinary/game/health/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/health/WaypointEventHandler.h")
#include "org/allbinary/game/health/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/health/WaypointEventHandler.h")
#include "org/allbinary/game/health/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/identification/WaypointEventHandler.h")
#include "org/allbinary/game/identification/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/identification/WaypointEventHandler.h")
#include "org/allbinary/game/identification/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/input/event/WaypointEventHandler.h")
#include "org/allbinary/game/input/event/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/input/event/WaypointEventHandler.h")
#include "org/allbinary/game/input/event/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/input/event/WaypointEventHandler.h")
#include "org/allbinary/game/input/event/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/input/form/WaypointEventHandler.h")
#include "org/allbinary/game/input/form/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/input/form/WaypointEventHandler.h")
#include "org/allbinary/game/input/form/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/building/WaypointEventHandler.h")
#include "org/allbinary/game/layer/building/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/building/event/WaypointEventHandler.h")
#include "org/allbinary/game/layer/building/event/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/building/event/WaypointEventHandler.h")
#include "org/allbinary/game/layer/building/event/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/capital/event/WaypointEventHandler.h")
#include "org/allbinary/game/layer/capital/event/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/capital/event/WaypointEventHandler.h")
#include "org/allbinary/game/layer/capital/event/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/geographic/map/WaypointEventHandler.h")
#include "org/allbinary/game/layer/geographic/map/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/special/WaypointEventHandler.h")
#include "org/allbinary/game/layer/special/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/special/WaypointEventHandler.h")
#include "org/allbinary/game/layer/special/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/special/WaypointEventHandler.h")
#include "org/allbinary/game/layer/special/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/special/WaypointEventHandler.h")
#include "org/allbinary/game/layer/special/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/special/WaypointEventHandler.h")
#include "org/allbinary/game/layer/special/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointEventHandler.h")
#include "org/allbinary/game/layer/waypoint/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointEventHandler.h")
#include "org/allbinary/game/layer/waypoint/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointEventHandler.h")
#include "org/allbinary/game/layer/waypoint/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/event/WaypointEventHandler.h")
#include "org/allbinary/game/layer/waypoint/event/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/multiplayer/layer/WaypointEventHandler.h")
#include "org/allbinary/game/multiplayer/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/part/weapon/WaypointEventHandler.h")
#include "org/allbinary/game/part/weapon/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/part/weapon/WaypointEventHandler.h")
#include "org/allbinary/game/part/weapon/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/physics/velocity/WaypointEventHandler.h")
#include "org/allbinary/game/physics/velocity/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/tracking/WaypointEventHandler.h")
#include "org/allbinary/game/tracking/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/tracking/WaypointEventHandler.h")
#include "org/allbinary/game/tracking/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/tracking/WaypointEventHandler.h")
#include "org/allbinary/game/tracking/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/graphics/WaypointEventHandler.h")
#include "org/allbinary/graphics/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/graphics/WaypointEventHandler.h")
#include "org/allbinary/graphics/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/graphics/WaypointEventHandler.h")
#include "org/allbinary/graphics/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/graphics/color/WaypointEventHandler.h")
#include "org/allbinary/graphics/color/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/graphics/paint/WaypointEventHandler.h")
#include "org/allbinary/graphics/paint/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/graphics/paint/WaypointEventHandler.h")
#include "org/allbinary/graphics/paint/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/layer/WaypointEventHandler.h")
#include "org/allbinary/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/layer/WaypointEventHandler.h")
#include "org/allbinary/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/layer/WaypointEventHandler.h")
#include "org/allbinary/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/layer/WaypointEventHandler.h")
#include "org/allbinary/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/logic/WaypointEventHandler.h")
#include "org/allbinary/logic/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/logic/math/WaypointEventHandler.h")
#include "org/allbinary/logic/math/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/logic/math/WaypointEventHandler.h")
#include "org/allbinary/logic/math/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/math/WaypointEventHandler.h")
#include "org/allbinary/math/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/math/WaypointEventHandler.h")
#include "org/allbinary/math/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/math/WaypointEventHandler.h")
#include "org/allbinary/math/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/math/WaypointEventHandler.h")
#include "org/allbinary/math/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/math/WaypointEventHandler.h")
#include "org/allbinary/math/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/media/audio/WaypointEventHandler.h")
#include "org/allbinary/media/audio/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/media/audio/WaypointEventHandler.h")
#include "org/allbinary/media/audio/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/media/audio/WaypointEventHandler.h")
#include "org/allbinary/media/audio/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointEventHandler.h")
#include "org/allbinary/media/graphics/geography/map/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointEventHandler.h")
#include "org/allbinary/media/graphics/geography/map/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointEventHandler.h")
#include "org/allbinary/media/graphics/geography/map/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointEventHandler.h")
#include "org/allbinary/media/graphics/geography/map/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointEventHandler.h")
#include "org/allbinary/media/graphics/geography/map/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointEventHandler.h")
#include "org/allbinary/media/graphics/geography/map/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/drop/WaypointEventHandler.h")
#include "org/allbinary/media/graphics/geography/map/drop/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/WaypointEventHandler.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/string/WaypointEventHandler.h")
#include "org/allbinary/string/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/util/WaypointEventHandler.h")
#include "org/allbinary/util/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/util/WaypointEventHandler.h")
#include "org/allbinary/util/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/util/WaypointEventHandler.h")
#include "org/allbinary/util/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/util/WaypointEventHandler.h")
#include "org/allbinary/util/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/view/WaypointEventHandler.h")
#include "org/allbinary/view/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/building/event/BuildingEventHandler.h")
#include "org/allbinary/game/layer/building/event/BuildingEventHandler.h"
#endif
#if __has_include("org/allbinary/game/input/form/VisibleCellPositionsSingleton.h")
#include "org/allbinary/game/input/form/VisibleCellPositionsSingleton.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/game/health/Health.h")
#include "org/allbinary/game/health/Health.h"
#endif
#if __has_include("org/allbinary/media/audio/SecondaryPlayerQueueFactory.h")
#include "org/allbinary/media/audio/SecondaryPlayerQueueFactory.h"
#endif
#if __has_include("org/allbinary/game/health/Health.h")
#include "org/allbinary/game/health/Health.h"
#endif
#if __has_include("org/allbinary/game/layer/VehicleProperties.h")
#include "org/allbinary/game/layer/VehicleProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/VehicleProperties.h")
#include "org/allbinary/game/layer/VehicleProperties.h"
#endif
#if __has_include("org/allbinary/game/physics/velocity/VelocityProperties.h")
#include "org/allbinary/game/physics/velocity/VelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/VehicleProperties.h")
#include "org/allbinary/game/layer/VehicleProperties.h"
#endif
#if __has_include("org/allbinary/logic/math/SmallIntegerSingletonFactory.h")
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#endif
#if __has_include("org/allbinary/logic/math/SmallIntegerSingletonFactory.h")
#include "org/allbinary/logic/math/SmallIntegerSingletonFactory.h"
#endif
#if __has_include("org/allbinary/math/AngleFactory.h")
#include "org/allbinary/math/AngleFactory.h"
#endif
#if __has_include("org/allbinary/game/layer/VehicleProperties.h")
#include "org/allbinary/game/layer/VehicleProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/VehicleFrictionProperties.h")
#include "org/allbinary/game/layer/VehicleFrictionProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/VehicleProperties.h")
#include "org/allbinary/game/layer/VehicleProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/VehicleProperties.h")
#include "org/allbinary/game/layer/VehicleProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/SensorActionFactory.h")
#include "org/allbinary/game/layer/SensorActionFactory.h"
#endif
#if __has_include("org/allbinary/math/FrameUtil.h")
#include "org/allbinary/math/FrameUtil.h"
#endif
#if __has_include("org/allbinary/string/CommonPhoneStrings.h")
#include "org/allbinary/string/CommonPhoneStrings.h"
#endif
#if __has_include("org/allbinary/game/tracking/TrackingEventHandler.h")
#include "org/allbinary/game/tracking/TrackingEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/VehicleProperties.h")
#include "org/allbinary/game/layer/VehicleProperties.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/drop/DropCellPositionHistory.h")
#include "org/allbinary/media/graphics/geography/map/drop/DropCellPositionHistory.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/drop/DropCellPositionHistory.h")
#include "org/allbinary/media/graphics/geography/map/drop/DropCellPositionHistory.h"
#endif
#if __has_include("org/allbinary/game/tracking/TrackingEventHandler.h")
#include "org/allbinary/game/tracking/TrackingEventHandler.h"
#endif
#if __has_include("org/allbinary/media/audio/SecondaryPlayerQueueFactory.h")
#include "org/allbinary/media/audio/SecondaryPlayerQueueFactory.h"
#endif
#if __has_include("org/allbinary/game/layer/VehicleProperties.h")
#include "org/allbinary/game/layer/VehicleProperties.h"
#endif
#if __has_include("org/allbinary/game/health/Health.h")
#include "org/allbinary/game/health/Health.h"
#endif
#if __has_include("org/allbinary/game/layer/unit/WaypointEventHandler.h")
#include "org/allbinary/game/layer/unit/WaypointEventHandler.h"
#endif
#if __has_include("javax/microedition/lcdui/WaypointEventHandler.h")
#include "javax/microedition/lcdui/WaypointEventHandler.h"
#endif
#if __has_include("javax/microedition/lcdui/WaypointEventHandler.h")
#include "javax/microedition/lcdui/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/WaypointEventHandler.h")
#include "org/allbinary/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/ag/weapon/media/audio/WaypointEventHandler.h")
#include "org/allbinary/ag/weapon/media/audio/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/animation/WaypointEventHandler.h")
#include "org/allbinary/animation/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/animation/WaypointEventHandler.h")
#include "org/allbinary/animation/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/animation/WaypointEventHandler.h")
#include "org/allbinary/animation/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/animation/WaypointEventHandler.h")
#include "org/allbinary/animation/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/animation/WaypointEventHandler.h")
#include "org/allbinary/animation/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/animation/WaypointEventHandler.h")
#include "org/allbinary/animation/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/animation/WaypointEventHandler.h")
#include "org/allbinary/animation/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/animation/WaypointEventHandler.h")
#include "org/allbinary/animation/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/animation/caption/WaypointEventHandler.h")
#include "org/allbinary/animation/caption/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/animation/caption/WaypointEventHandler.h")
#include "org/allbinary/animation/caption/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/animation/vector/WaypointEventHandler.h")
#include "org/allbinary/animation/vector/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/direction/WaypointEventHandler.h")
#include "org/allbinary/direction/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/combat/damage/WaypointEventHandler.h")
#include "org/allbinary/game/combat/damage/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/combat/damage/WaypointEventHandler.h")
#include "org/allbinary/game/combat/damage/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/combat/weapon/WaypointEventHandler.h")
#include "org/allbinary/game/combat/weapon/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/WaypointEventHandler.h")
#include "org/allbinary/game/configuration/feature/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/WaypointEventHandler.h")
#include "org/allbinary/game/configuration/feature/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/graphics/hud/WaypointEventHandler.h")
#include "org/allbinary/game/graphics/hud/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/health/WaypointEventHandler.h")
#include "org/allbinary/game/health/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/health/WaypointEventHandler.h")
#include "org/allbinary/game/health/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/health/WaypointEventHandler.h")
#include "org/allbinary/game/health/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/identification/WaypointEventHandler.h")
#include "org/allbinary/game/identification/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/identification/WaypointEventHandler.h")
#include "org/allbinary/game/identification/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/input/event/WaypointEventHandler.h")
#include "org/allbinary/game/input/event/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/input/event/WaypointEventHandler.h")
#include "org/allbinary/game/input/event/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/input/event/WaypointEventHandler.h")
#include "org/allbinary/game/input/event/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/input/form/WaypointEventHandler.h")
#include "org/allbinary/game/input/form/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/input/form/WaypointEventHandler.h")
#include "org/allbinary/game/input/form/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointEventHandler.h")
#include "org/allbinary/game/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/building/WaypointEventHandler.h")
#include "org/allbinary/game/layer/building/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/building/event/WaypointEventHandler.h")
#include "org/allbinary/game/layer/building/event/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/building/event/WaypointEventHandler.h")
#include "org/allbinary/game/layer/building/event/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/capital/event/WaypointEventHandler.h")
#include "org/allbinary/game/layer/capital/event/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/capital/event/WaypointEventHandler.h")
#include "org/allbinary/game/layer/capital/event/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/geographic/map/WaypointEventHandler.h")
#include "org/allbinary/game/layer/geographic/map/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/special/WaypointEventHandler.h")
#include "org/allbinary/game/layer/special/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/special/WaypointEventHandler.h")
#include "org/allbinary/game/layer/special/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/special/WaypointEventHandler.h")
#include "org/allbinary/game/layer/special/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/special/WaypointEventHandler.h")
#include "org/allbinary/game/layer/special/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/special/WaypointEventHandler.h")
#include "org/allbinary/game/layer/special/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointEventHandler.h")
#include "org/allbinary/game/layer/waypoint/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointEventHandler.h")
#include "org/allbinary/game/layer/waypoint/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointEventHandler.h")
#include "org/allbinary/game/layer/waypoint/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/event/WaypointEventHandler.h")
#include "org/allbinary/game/layer/waypoint/event/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/multiplayer/layer/WaypointEventHandler.h")
#include "org/allbinary/game/multiplayer/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/part/weapon/WaypointEventHandler.h")
#include "org/allbinary/game/part/weapon/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/part/weapon/WaypointEventHandler.h")
#include "org/allbinary/game/part/weapon/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/physics/velocity/WaypointEventHandler.h")
#include "org/allbinary/game/physics/velocity/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/tracking/WaypointEventHandler.h")
#include "org/allbinary/game/tracking/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/tracking/WaypointEventHandler.h")
#include "org/allbinary/game/tracking/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/tracking/WaypointEventHandler.h")
#include "org/allbinary/game/tracking/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/graphics/WaypointEventHandler.h")
#include "org/allbinary/graphics/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/graphics/WaypointEventHandler.h")
#include "org/allbinary/graphics/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/graphics/WaypointEventHandler.h")
#include "org/allbinary/graphics/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/graphics/color/WaypointEventHandler.h")
#include "org/allbinary/graphics/color/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/graphics/paint/WaypointEventHandler.h")
#include "org/allbinary/graphics/paint/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/graphics/paint/WaypointEventHandler.h")
#include "org/allbinary/graphics/paint/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/layer/WaypointEventHandler.h")
#include "org/allbinary/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/layer/WaypointEventHandler.h")
#include "org/allbinary/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/layer/WaypointEventHandler.h")
#include "org/allbinary/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/layer/WaypointEventHandler.h")
#include "org/allbinary/layer/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/logic/WaypointEventHandler.h")
#include "org/allbinary/logic/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/logic/math/WaypointEventHandler.h")
#include "org/allbinary/logic/math/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/logic/math/WaypointEventHandler.h")
#include "org/allbinary/logic/math/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/math/WaypointEventHandler.h")
#include "org/allbinary/math/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/math/WaypointEventHandler.h")
#include "org/allbinary/math/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/math/WaypointEventHandler.h")
#include "org/allbinary/math/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/math/WaypointEventHandler.h")
#include "org/allbinary/math/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/math/WaypointEventHandler.h")
#include "org/allbinary/math/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/media/audio/WaypointEventHandler.h")
#include "org/allbinary/media/audio/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/media/audio/WaypointEventHandler.h")
#include "org/allbinary/media/audio/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/media/audio/WaypointEventHandler.h")
#include "org/allbinary/media/audio/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointEventHandler.h")
#include "org/allbinary/media/graphics/geography/map/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointEventHandler.h")
#include "org/allbinary/media/graphics/geography/map/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointEventHandler.h")
#include "org/allbinary/media/graphics/geography/map/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointEventHandler.h")
#include "org/allbinary/media/graphics/geography/map/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointEventHandler.h")
#include "org/allbinary/media/graphics/geography/map/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/WaypointEventHandler.h")
#include "org/allbinary/media/graphics/geography/map/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/drop/WaypointEventHandler.h")
#include "org/allbinary/media/graphics/geography/map/drop/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/WaypointEventHandler.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/string/WaypointEventHandler.h")
#include "org/allbinary/string/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/util/WaypointEventHandler.h")
#include "org/allbinary/util/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/util/WaypointEventHandler.h")
#include "org/allbinary/util/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/util/WaypointEventHandler.h")
#include "org/allbinary/util/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/util/WaypointEventHandler.h")
#include "org/allbinary/util/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/view/WaypointEventHandler.h")
#include "org/allbinary/view/WaypointEventHandler.h"
#endif
#if __has_include("org/allbinary/game/tracking/TrackingEventHandler.h")
#include "org/allbinary/game/tracking/TrackingEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/building/event/BuildingEventHandler.h")
#include "org/allbinary/game/layer/building/event/BuildingEventHandler.h"
#endif
#if __has_include("org/allbinary/game/health/Health.h")
#include "org/allbinary/game/health/Health.h"
#endif
#if __has_include("org/allbinary/game/health/Health.h")
#include "org/allbinary/game/health/Health.h"
#endif
#if __has_include("org/allbinary/media/audio/SecondaryPlayerQueueFactory.h")
#include "org/allbinary/media/audio/SecondaryPlayerQueueFactory.h"
#endif
#if __has_include("org/allbinary/game/layer/unit/CapitalEventHandler.h")
#include "org/allbinary/game/layer/unit/CapitalEventHandler.h"
#endif
#if __has_include("javax/microedition/lcdui/CapitalEventHandler.h")
#include "javax/microedition/lcdui/CapitalEventHandler.h"
#endif
#if __has_include("javax/microedition/lcdui/CapitalEventHandler.h")
#include "javax/microedition/lcdui/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/CapitalEventHandler.h")
#include "org/allbinary/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/ag/weapon/media/audio/CapitalEventHandler.h")
#include "org/allbinary/ag/weapon/media/audio/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/animation/CapitalEventHandler.h")
#include "org/allbinary/animation/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/animation/CapitalEventHandler.h")
#include "org/allbinary/animation/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/animation/CapitalEventHandler.h")
#include "org/allbinary/animation/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/animation/CapitalEventHandler.h")
#include "org/allbinary/animation/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/animation/CapitalEventHandler.h")
#include "org/allbinary/animation/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/animation/CapitalEventHandler.h")
#include "org/allbinary/animation/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/animation/CapitalEventHandler.h")
#include "org/allbinary/animation/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/animation/CapitalEventHandler.h")
#include "org/allbinary/animation/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/animation/caption/CapitalEventHandler.h")
#include "org/allbinary/animation/caption/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/animation/caption/CapitalEventHandler.h")
#include "org/allbinary/animation/caption/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/animation/vector/CapitalEventHandler.h")
#include "org/allbinary/animation/vector/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/direction/CapitalEventHandler.h")
#include "org/allbinary/direction/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/combat/damage/CapitalEventHandler.h")
#include "org/allbinary/game/combat/damage/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/combat/damage/CapitalEventHandler.h")
#include "org/allbinary/game/combat/damage/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/combat/weapon/CapitalEventHandler.h")
#include "org/allbinary/game/combat/weapon/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/CapitalEventHandler.h")
#include "org/allbinary/game/configuration/feature/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/configuration/feature/CapitalEventHandler.h")
#include "org/allbinary/game/configuration/feature/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/graphics/hud/CapitalEventHandler.h")
#include "org/allbinary/game/graphics/hud/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/health/CapitalEventHandler.h")
#include "org/allbinary/game/health/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/health/CapitalEventHandler.h")
#include "org/allbinary/game/health/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/health/CapitalEventHandler.h")
#include "org/allbinary/game/health/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/identification/CapitalEventHandler.h")
#include "org/allbinary/game/identification/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/identification/CapitalEventHandler.h")
#include "org/allbinary/game/identification/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/input/event/CapitalEventHandler.h")
#include "org/allbinary/game/input/event/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/input/event/CapitalEventHandler.h")
#include "org/allbinary/game/input/event/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/input/event/CapitalEventHandler.h")
#include "org/allbinary/game/input/event/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/input/form/CapitalEventHandler.h")
#include "org/allbinary/game/input/form/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/input/form/CapitalEventHandler.h")
#include "org/allbinary/game/input/form/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/CapitalEventHandler.h")
#include "org/allbinary/game/layer/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/CapitalEventHandler.h")
#include "org/allbinary/game/layer/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/CapitalEventHandler.h")
#include "org/allbinary/game/layer/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/CapitalEventHandler.h")
#include "org/allbinary/game/layer/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/CapitalEventHandler.h")
#include "org/allbinary/game/layer/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/CapitalEventHandler.h")
#include "org/allbinary/game/layer/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/CapitalEventHandler.h")
#include "org/allbinary/game/layer/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/CapitalEventHandler.h")
#include "org/allbinary/game/layer/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/CapitalEventHandler.h")
#include "org/allbinary/game/layer/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/CapitalEventHandler.h")
#include "org/allbinary/game/layer/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/CapitalEventHandler.h")
#include "org/allbinary/game/layer/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/CapitalEventHandler.h")
#include "org/allbinary/game/layer/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/CapitalEventHandler.h")
#include "org/allbinary/game/layer/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/CapitalEventHandler.h")
#include "org/allbinary/game/layer/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/CapitalEventHandler.h")
#include "org/allbinary/game/layer/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/CapitalEventHandler.h")
#include "org/allbinary/game/layer/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/CapitalEventHandler.h")
#include "org/allbinary/game/layer/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/CapitalEventHandler.h")
#include "org/allbinary/game/layer/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/CapitalEventHandler.h")
#include "org/allbinary/game/layer/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/CapitalEventHandler.h")
#include "org/allbinary/game/layer/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/CapitalEventHandler.h")
#include "org/allbinary/game/layer/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/CapitalEventHandler.h")
#include "org/allbinary/game/layer/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/building/CapitalEventHandler.h")
#include "org/allbinary/game/layer/building/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/building/event/CapitalEventHandler.h")
#include "org/allbinary/game/layer/building/event/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/building/event/CapitalEventHandler.h")
#include "org/allbinary/game/layer/building/event/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/capital/event/CapitalEventHandler.h")
#include "org/allbinary/game/layer/capital/event/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/capital/event/CapitalEventHandler.h")
#include "org/allbinary/game/layer/capital/event/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/geographic/map/CapitalEventHandler.h")
#include "org/allbinary/game/layer/geographic/map/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/special/CapitalEventHandler.h")
#include "org/allbinary/game/layer/special/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/special/CapitalEventHandler.h")
#include "org/allbinary/game/layer/special/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/special/CapitalEventHandler.h")
#include "org/allbinary/game/layer/special/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/special/CapitalEventHandler.h")
#include "org/allbinary/game/layer/special/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/special/CapitalEventHandler.h")
#include "org/allbinary/game/layer/special/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/CapitalEventHandler.h")
#include "org/allbinary/game/layer/waypoint/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/CapitalEventHandler.h")
#include "org/allbinary/game/layer/waypoint/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/CapitalEventHandler.h")
#include "org/allbinary/game/layer/waypoint/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/event/CapitalEventHandler.h")
#include "org/allbinary/game/layer/waypoint/event/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/multiplayer/layer/CapitalEventHandler.h")
#include "org/allbinary/game/multiplayer/layer/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/part/weapon/CapitalEventHandler.h")
#include "org/allbinary/game/part/weapon/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/part/weapon/CapitalEventHandler.h")
#include "org/allbinary/game/part/weapon/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/physics/velocity/CapitalEventHandler.h")
#include "org/allbinary/game/physics/velocity/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/tracking/CapitalEventHandler.h")
#include "org/allbinary/game/tracking/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/tracking/CapitalEventHandler.h")
#include "org/allbinary/game/tracking/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/game/tracking/CapitalEventHandler.h")
#include "org/allbinary/game/tracking/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/graphics/CapitalEventHandler.h")
#include "org/allbinary/graphics/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/graphics/CapitalEventHandler.h")
#include "org/allbinary/graphics/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/graphics/CapitalEventHandler.h")
#include "org/allbinary/graphics/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/graphics/color/CapitalEventHandler.h")
#include "org/allbinary/graphics/color/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/graphics/paint/CapitalEventHandler.h")
#include "org/allbinary/graphics/paint/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/graphics/paint/CapitalEventHandler.h")
#include "org/allbinary/graphics/paint/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/layer/CapitalEventHandler.h")
#include "org/allbinary/layer/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/layer/CapitalEventHandler.h")
#include "org/allbinary/layer/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/layer/CapitalEventHandler.h")
#include "org/allbinary/layer/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/layer/CapitalEventHandler.h")
#include "org/allbinary/layer/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/logic/CapitalEventHandler.h")
#include "org/allbinary/logic/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/logic/math/CapitalEventHandler.h")
#include "org/allbinary/logic/math/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/logic/math/CapitalEventHandler.h")
#include "org/allbinary/logic/math/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/math/CapitalEventHandler.h")
#include "org/allbinary/math/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/math/CapitalEventHandler.h")
#include "org/allbinary/math/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/math/CapitalEventHandler.h")
#include "org/allbinary/math/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/math/CapitalEventHandler.h")
#include "org/allbinary/math/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/math/CapitalEventHandler.h")
#include "org/allbinary/math/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/media/audio/CapitalEventHandler.h")
#include "org/allbinary/media/audio/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/media/audio/CapitalEventHandler.h")
#include "org/allbinary/media/audio/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/media/audio/CapitalEventHandler.h")
#include "org/allbinary/media/audio/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/CapitalEventHandler.h")
#include "org/allbinary/media/graphics/geography/map/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/CapitalEventHandler.h")
#include "org/allbinary/media/graphics/geography/map/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/CapitalEventHandler.h")
#include "org/allbinary/media/graphics/geography/map/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/CapitalEventHandler.h")
#include "org/allbinary/media/graphics/geography/map/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/CapitalEventHandler.h")
#include "org/allbinary/media/graphics/geography/map/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/CapitalEventHandler.h")
#include "org/allbinary/media/graphics/geography/map/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/drop/CapitalEventHandler.h")
#include "org/allbinary/media/graphics/geography/map/drop/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/racetrack/CapitalEventHandler.h")
#include "org/allbinary/media/graphics/geography/map/racetrack/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/string/CapitalEventHandler.h")
#include "org/allbinary/string/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/util/CapitalEventHandler.h")
#include "org/allbinary/util/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/util/CapitalEventHandler.h")
#include "org/allbinary/util/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/util/CapitalEventHandler.h")
#include "org/allbinary/util/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/util/CapitalEventHandler.h")
#include "org/allbinary/util/CapitalEventHandler.h"
#endif
#if __has_include("org/allbinary/view/CapitalEventHandler.h")
#include "org/allbinary/view/CapitalEventHandler.h"
#endif


static BasicArrayList* UnitLayer_partialPositionList;
static constexpr int32_t UnitLayer_SENSOR_RANGE_MULTIPLIER = 6;
static const char* UnitLayer_MOVE = "Moving";
































static bool UnitLayer_turnTo(UnitLayer* this, int32_t dx, int32_t dy, int32_t targetAngle);

static void UnitLayer_handleDeltalX(UnitLayer* this, int32_t dx, int32_t dy);

static void UnitLayer_handleDeltalY(UnitLayer* this, int32_t dx, int32_t dy);

static void UnitLayer_trackToDXYTargetAngle(UnitLayer* this, int32_t dx, int32_t dy, int32_t targetAngle);

























void UnitLayer_staticInit(void) {
    static bool initialized = false;
    if (initialized) {
        return;
    }
    initialized = true;
    UnitLayer_partialPositionList = BasicArrayListS_new(4);
}

void UnitLayer_register(void) {
    static bool registered = false;
    if (registered) {
        return;
    }
    registered = true;
    java_register_class("UnitLayer", "AdvancedRTSGameLayer");
    java_register_method("UnitLayer", "setAllBinaryGameLayerManager", (void*) UnitLayer_setAllBinaryGameLayerManager);
    java_register_method("UnitLayer", "updateWaypointBehavior", (void*) UnitLayer_updateWaypointBehavior);
    java_register_method("UnitLayer", "construct", (void*) UnitLayer_construct);
    java_register_method("UnitLayer", "updateSensorGeographicMapCellPositionList", (void*) UnitLayer_updateSensorGeographicMapCellPositionList);
    java_register_method("UnitLayer", "getSensorGeographicMapCellPositionList", (void*) UnitLayer_getSensorGeographicMapCellPositionList);
    java_register_method("UnitLayer", "select", (void*) UnitLayer_select);
    java_register_method("UnitLayer", "deselect", (void*) UnitLayer_deselect);
    java_register_method("UnitLayer", "setSelected", (void*) UnitLayer_setSelected);
    java_register_method("UnitLayer", "setClosestGeographicMapCellHistory", (void*) UnitLayer_setClosestGeographicMapCellHistory);
    java_register_method("UnitLayer", "init", (void*) UnitLayer_initMethod);
    java_register_method("UnitLayer", "onMovement", (void*) UnitLayer_onMovement);
    java_register_method("UnitLayer", "onMovementFound", (void*) UnitLayer_onMovementFound);
    java_register_method("UnitLayer", "initRangeHack", (void*) UnitLayer_initRangeHack);
    java_register_method("UnitLayer", "processBuiltTick", (void*) UnitLayer_processBuiltTick);
    java_register_method("UnitLayer", "teleportTo", (void*) UnitLayer_teleportTo);
    java_register_method("UnitLayer", "getCurrentGeographicMapCellPosition", (void*) UnitLayer_getCurrentGeographicMapCellPosition);
    java_register_method("UnitLayer", "fire", (void*) UnitLayer_fire);
    java_register_method("UnitLayer", "left", (void*) UnitLayer_left);
    java_register_method("UnitLayer", "right", (void*) UnitLayer_right);
    java_register_method("UnitLayer", "down", (void*) UnitLayer_down);
    java_register_method("UnitLayer", "up", (void*) UnitLayer_up);
    java_register_method("UnitLayer", "initInputProcessors", (void*) UnitLayer_initInputProcessors);
    java_register_method("UnitLayer", "processInput", (void*) UnitLayer_processInput);
    java_register_method("UnitLayer", "accelerate", (void*) UnitLayer_accelerate);
    java_register_method("UnitLayer", "fireAll", (void*) UnitLayer_fireAll);
    java_register_method("UnitLayer", "downgrade", (void*) UnitLayer_downgrade);
    java_register_method("UnitLayer", "upgrade", (void*) UnitLayer_upgrade);
    java_register_method("UnitLayer", "groundFriction", (void*) UnitLayer_groundFriction);
    java_register_method("UnitLayer", "trackTo", (void*) UnitLayer_trackTo);
    java_register_method("UnitLayer", "trackToDXY", (void*) UnitLayer_trackToDXY);
    java_register_method("UnitLayer", "turnTo", (void*) UnitLayer_turnTo);
    java_register_method("UnitLayer", "handleDeltalX", (void*) UnitLayer_handleDeltalX);
    java_register_method("UnitLayer", "handleDeltalY", (void*) UnitLayer_handleDeltalY);
    java_register_method("UnitLayer", "trackToDXYTargetAngle", (void*) UnitLayer_trackToDXYTargetAngle);
    java_register_method("UnitLayer", "fireOrMove", (void*) UnitLayer_fireOrMove);
    java_register_method("UnitLayer", "move", (void*) UnitLayer_move);
    java_register_method("UnitLayer", "allStop", (void*) UnitLayer_allStop);
    java_register_method("UnitLayer", "paint", (void*) UnitLayer_paint);
    java_register_method("UnitLayer", "onBuildingEvent", (void*) UnitLayer_onBuildingEvent);
    java_register_method("UnitLayer", "getVehicleProperties", (void*) UnitLayer_getVehicleProperties);
    java_register_method("UnitLayer", "damage", (void*) UnitLayer_damage);
    java_register_method("UnitLayer", "getDamage", (void*) UnitLayer_getDamage);
    java_register_method("UnitLayer", "setDestroyed", (void*) UnitLayer_setDestroyed);
    java_register_method("UnitLayer", "getLoad", (void*) UnitLayer_getLoad);
    java_register_method("UnitLayer", "clearResourceAnimation", (void*) UnitLayer_clearResourceAnimation);
    java_register_method("UnitLayer", "setLoad", (void*) UnitLayer_setLoad);
    java_register_method("UnitLayer", "addLoad", (void*) UnitLayer_addLoad);
    java_register_method("UnitLayer", "handleCost", (void*) UnitLayer_handleCost);
    java_register_method("UnitLayer", "createHudPaintable", (void*) UnitLayer_createHudPaintable);
    java_register_method("UnitLayer", "getHudPaintable", (void*) UnitLayer_getHudPaintable);
    java_register_method("UnitLayer", "getType", (void*) UnitLayer_getType);
    java_register_method("UnitLayer", "getUnitWaypointBehavior", (void*) UnitLayer_getUnitWaypointBehavior);
    java_register_method("UnitLayer", "getTrackingEvent", (void*) UnitLayer_getTrackingEvent);
    java_register_method("UnitLayer", "getCaptionAnimationHelper", (void*) UnitLayer_getCaptionAnimationHelper);
    java_register_method("UnitLayer", "isSelfUpgradeable", (void*) UnitLayer_isSelfUpgradeable);
    java_register_method("UnitLayer", "getMaxResourceLoad", (void*) UnitLayer_getMaxResourceLoad);
}

static void UnitLayer_initFields(UnitLayer* this) {
    this->basicColorFactory = BasicColorFactory_getInstance();
    this->groupCommonFactory = GroupCommonFactory_getInstance();
    this->layerPartialCellPositionsUtil = LayerPartialCellPositionsUtil_getInstance();
    this->layerDistanceUtil = LayerDistanceUtil_getInstance();
    this->angleFactory = AngleFactory_getInstance();
    this->cellPositionFactory = CellPositionFactory_getInstance();
    
    
    this->accelerationBasicDecimal = BasicDecimal_new(1600);
    this->decelerationBasicDecimal = BasicDecimal_new(-1000);
    
    this->damageFloaters = nullptr;
    this->damageFloatersPaintableInterface = nullptr;
    this->healthBar = nullptr;
    
    
    this->resourceAnimation = ((IndexedAnimation*) JAVA_CALL(NullIndexedAnimationFactory_getFactoryInstance(), getInstance, 0));
    
    this->pathAnimation = JAVA_CALL(NullAnimationFactory_getFactoryInstance(), getInstance, 0);
    this->captionAnimationHelper = CaptionAnimationHelper_new(JAVA_CALL(FeaturedAnimationInterfaceFactoryInterfaceFactory_get(FeaturedAnimationInterfaceFactoryInterfaceFactory_getInstance(), LayerCaptionResources_getInstance()->RESOURCE), getInstance, 0), -23, -25, 6, 0);
    
    
    this->resourceLoad = 0;
    this->weaponRange = 0;
    this->rtsLogHelper = RTSLayerLogHelper_getInstance();
    
    this->movementAngle = this->angleFactory->NOT_ANGLE;
    this->steeringInsideGeographicMapCellPosition = (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION);
    this->sensorGeographicMapCellPositionList = BasicArrayListD_new();
    this->CAPITAL_EVENT = CapitalEvent_new(this);
}


void UnitLayer_init(UnitLayer* this, RemoteInfo* remoteInfo, PathFindingLayerInterface* parentLayer, AdvancedRTSProperties* advancedRTSProperties, Group** groupInterface, const char* rootName, const char* name, VehicleProperties* vehicleProperties, Health* healthInterface, int32_t maxResourceLoad, Sound* moveSoundInterface, LayerInterfaceFactoryInterface* waypointLayerInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* animationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* emptyAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* baseAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* buildAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* verticleBuildAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* decalAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* resourceAnimationInterfaceFactoryInterface, ProceduralAnimationInterfaceFactoryInterface* proceduralAnimationInterfaceFactoryInterface, Rectangle* rectangle, Direction* direction, int32_t x, int32_t y, int32_t z, ViewPositionBase* viewPosition) {
    UnitLayer_register();
        AdvancedRTSGameLayer_init(&this->base, remoteInfo, parentLayer, advancedRTSProperties, groupInterface, rootName, name, healthInterface, WaypointRTSFormInput_new(groupInterface, true), animationInterfaceFactoryInterface, emptyAnimationInterfaceFactoryInterface, baseAnimationInterfaceFactoryInterface, buildAnimationInterfaceFactoryInterface, verticleBuildAnimationInterfaceFactoryInterface, proceduralAnimationInterfaceFactoryInterface, rectangle, x, y, viewPosition);
        UnitLayer_initFields(this);
        MultiPlayerGameLayer_setCollidableInferface((void*) this, CollidableUnitBehavior_new(true));
        this->waypointLayerInterfaceFactoryInterface = waypointLayerInterfaceFactoryInterface;
        this->maxResourceLoad = Integer_shortValue(maxResourceLoad);
        this->moveSoundInterface = moveSoundInterface;
        if (Features_isFeature(Features_getInstance(), GameFeatureFactory_getInstance()->DAMAGE_FLOATERS)) {
            this->damageFloaters = PtsDamageFloaters_new(this);
            this->damageFloatersPaintableInterface = this->damageFloaters;
        } else {
            this->damageFloatersPaintableInterface = NullPaintable_getInstance();
            this->damageFloaters = DamageFloaters_new();
        }
        if (Features_isFeature(Features_getInstance(), GameFeatureFactory_getInstance()->HEALTH_BARS)) {
            this->healthBar = HealthBar_new(this, RTSLayer_getHealthInterface((void*) this), HealthBarTwodAnimation_new(((AllBinaryLayer*) this), BasicHudFactory_getInstance()->BOTTOMLEFT), -1);
        } else {
            this->healthBar = NullPaintable_getInstance();
        }
        this->decalAnimation = ((RotationAnimation*) AnimationInterfaceFactoryInterface_getInstance(decalAnimationInterfaceFactoryInterface, 0));
        this->initResourceAnimation = ((RotationAnimation*) AnimationInterfaceFactoryInterface_getInstance(resourceAnimationInterfaceFactoryInterface, 0));
        RotationAnimation_setFrameByDirection(this->initResourceAnimation, direction);
        RotationAnimation_setFrameByDirection(this->decalAnimation, direction);
        this->rotationAnimationInterfaceP = ((RotationAnimation*) this->base.base.indexedButShouldBeRotationAnimationInterface);
        RotationAnimation_setFrameByDirection(this->rotationAnimationInterfaceP, direction);
        RTSLayer_setMaxLevel((void*) this, 12);
        this->vehicleProperties = vehicleProperties;
        this->trackingEvent = TrackingEvent_new(this);
        this->initPathAnimation = PathAnimation_new(this, LinePathRelativeAnimation_getInstance());
}

UnitLayer* UnitLayer_new(RemoteInfo* remoteInfo, PathFindingLayerInterface* parentLayer, AdvancedRTSProperties* advancedRTSProperties, Group** groupInterface, const char* rootName, const char* name, VehicleProperties* vehicleProperties, Health* healthInterface, int32_t maxResourceLoad, Sound* moveSoundInterface, LayerInterfaceFactoryInterface* waypointLayerInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* animationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* emptyAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* baseAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* buildAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* verticleBuildAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* decalAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* resourceAnimationInterfaceFactoryInterface, ProceduralAnimationInterfaceFactoryInterface* proceduralAnimationInterfaceFactoryInterface, Rectangle* rectangle, Direction* direction, int32_t x, int32_t y, int32_t z, ViewPositionBase* viewPosition) {
    UnitLayer* this = java_object_alloc(sizeof(UnitLayer), "UnitLayer");
    UnitLayer_init(this, remoteInfo, parentLayer, advancedRTSProperties, groupInterface, rootName, name, vehicleProperties, healthInterface, maxResourceLoad, moveSoundInterface, waypointLayerInterfaceFactoryInterface, animationInterfaceFactoryInterface, emptyAnimationInterfaceFactoryInterface, baseAnimationInterfaceFactoryInterface, buildAnimationInterfaceFactoryInterface, verticleBuildAnimationInterfaceFactoryInterface, decalAnimationInterfaceFactoryInterface, resourceAnimationInterfaceFactoryInterface, proceduralAnimationInterfaceFactoryInterface, rectangle, direction, x, y, z, viewPosition);
    return this;
}


// throws Exception
void UnitLayer_setAllBinaryGameLayerManager(UnitLayer* this, AllBinaryGameLayerManager* allBinaryGameLayerManager) {
        RTSLayer_setAllBinaryGameLayerManager((void*) (&this->base), allBinaryGameLayerManager);
        PathAnimation_setAllBinaryGameLayerManager(this->initPathAnimation, allBinaryGameLayerManager);
}


// throws Exception
void UnitLayer_updateWaypointBehavior(UnitLayer* this, BasicGeographicMap* geographicMapInterface) {
        ABHashtable* hashtable = StdUtil_createHashtable(StdUtil_getInstance());
        Hashtable_put(hashtable, this->groupCommonFactory->ID, MultiPlayerGameLayer_getGroupInterface((void*) this));
        Hashtable_put(hashtable, (Layer_staticInit(), Layer_ID), this);
        Hashtable_put(hashtable, (AllBinaryGameLayerManager_staticInit(), AllBinaryGameLayerManager_ID), this->base.base.base.allBinaryGameLayerManagerP);
        AdvancedRTSGameLayer_setWaypointBehavior((void*) this, UnitWaypointBehavior2_new(this, ((AdvancedRTSGameLayer*) LayerInterfaceFactoryInterface_getNextInstance(this->waypointLayerInterfaceFactoryInterface, hashtable, this->base.base.base.x, this->base.base.base.y, this->base.base.base.z))));
        Features* features = Features_getInstance();
        WaypointBase* waypoint = (J2MEUtil_isHTML() ? MultipassNoCacheWaypoint_new(this, AttackSound_getInstance()) : NoCacheWaypoint_new(this, AttackSound_getInstance()));
        WaypointBehaviorBase_setWaypoint(AdvancedRTSGameLayer_getWaypointBehavior((void*) this), waypoint);
        AdvancedRTSGameLayer_updateWaypointBehavior((&this->base), geographicMapInterface);
        UnitLayer_initRangeHack(this);
}


// throws Exception
void UnitLayer_construct(UnitLayer* this, RTSPlayerLayerInterface* rtsPlayerLayerInterface) {
        AdvancedRTSGameLayer_construct((&this->base), rtsPlayerLayerInterface);
        TrackingEventHandler_addListenerInterface(TrackingEventHandler_getInstance(), this);
        BasicEventHandler_addListenerInterface(WaypointEventHandlerFactory_getInstance(MultiPlayerGameLayer_getGroupInterface((void*) this)[0]), UnitLayer_getUnitWaypointBehavior(this));
        BasicEventHandler_addListenerInterface(BuildingEventHandler_getInstance(), this);
        UnitWaypointBehavior_setCurrentPathGeographicMapCellPosition(UnitLayer_getUnitWaypointBehavior(this), UnitLayer_getCurrentGeographicMapCellPosition(this));
        UnitLayer_updateSensorGeographicMapCellPositionList(this);
        UnitWaypointBehavior_setLastPathGeographicMapCellPosition(UnitLayer_getUnitWaypointBehavior(this), UnitWaypointBehavior_getCurrentPathGeographicMapCellPosition(UnitLayer_getUnitWaypointBehavior(this)));
}


// throws Exception
void UnitLayer_updateSensorGeographicMapCellPositionList(UnitLayer* this) {
        if (VisibleCellPositionsSingleton_shouldProcess(VisibleCellPositionsSingleton_getInstance())) {
            GeographicMapCellPosition* currentGeographicMapCellPosition = UnitLayer_getCurrentGeographicMapCellPosition(this);
            BasicArrayList_clear(this->sensorGeographicMapCellPositionList);
            BasicArrayList_add(this->sensorGeographicMapCellPositionList, currentGeographicMapCellPosition);
            int32_t sensorRange = this->weaponRange * UnitLayer_SENSOR_RANGE_MULTIPLIER;
            GeographicMapCompositeInterface* geographicMapCompositeInterface = ((GeographicMapCompositeInterface*) this->base.base.base.allBinaryGameLayerManagerP);
            BasicGeographicMap* geographicMapInterface = GeographicMapCompositeInterface_getGeographicMapInterface(geographicMapCompositeInterface)[0];
            AllBinaryTiledLayer* tiledLayer = BasicGeographicMap_getAllBinaryTiledLayer(geographicMapInterface);
            int32_t totalCells = (sensorRange / AllBinaryTiledLayer_getCellHeight(tiledLayer)) / 2;
            BasicGeographicMapCellPositionFactory* geographicMapCellPositionFactory = BasicGeographicMap_getGeographicMapCellPositionFactory(geographicMapInterface);
            int32_t column = CellPosition_getColumn(currentGeographicMapCellPosition);
            int32_t row = CellPosition_getRow(currentGeographicMapCellPosition);
            int32_t lastColumn = column + totalCells;
            int32_t lastRow = row + totalCells;
            if (lastColumn > AllBinaryTiledLayer_getColumns(tiledLayer)) {
                lastColumn = AllBinaryTiledLayer_getColumns(tiledLayer);
            }
            if (lastRow > AllBinaryTiledLayer_getRows(tiledLayer)) {
                lastRow = AllBinaryTiledLayer_getRows(tiledLayer);
            }
            int32_t firstColumn = column - totalCells;
            int32_t firstRow = row - totalCells;
            if (firstColumn < 0) {
                firstColumn = 0;
            }
            if (firstRow < 0) {
                firstRow = 0;
            }
            for (int32_t index = lastColumn - 1; index >= firstColumn; index--) {
                for (int32_t index2 = lastRow - 1; index2 >= firstRow; index2--) {
                    GeographicMapCellPosition* geographicMapCellPosition = BasicGeographicMapCellPositionFactory_getAt(geographicMapCellPositionFactory, index, index2);
                    if (!BasicArrayList_contains(this->sensorGeographicMapCellPositionList, geographicMapCellPosition)) {
                        BasicArrayList_add(this->sensorGeographicMapCellPositionList, geographicMapCellPosition);
                    }
                }
            }
        }
}


BasicArrayList* UnitLayer_getSensorGeographicMapCellPositionList(UnitLayer* this) {
        return this->sensorGeographicMapCellPositionList;
}


void UnitLayer_select(UnitLayer* this) {
        this->pathAnimation = this->initPathAnimation;
        RTSLayer_select((void*) (&this->base));
}


void UnitLayer_deselect(UnitLayer* this) {
        this->pathAnimation = JAVA_CALL(NullAnimationFactory_getFactoryInstance(), getInstance, 0);
        RTSLayer_deselect((void*) (&this->base));
}


void UnitLayer_setSelected(UnitLayer* this, bool selected) {
        AdvancedRTSGameLayer_setSelected((&this->base), selected);
        if (selected) {
            if (this->base.base.debug) {
                this->rtsLogHelper = RTSLayerSelectedLogHelper_getInstance();
            }
            this->base.base.rtsLayer2LogHelper = RTSLayer2SelectedLogHelper_getInstance();
        } else {
            if (this->base.base.debug) {
                this->rtsLogHelper = RTSLayerLogHelper_getInstance();
            }
            this->base.base.rtsLayer2LogHelper = RTSLayer2LogHelper_getInstance();
        }
}


// throws Exception
void UnitLayer_setClosestGeographicMapCellHistory(UnitLayer* this, BasicArrayList* pathsList) {
        RTSLayerLogHelper_setClosestGeographicMapCellHistory(this->rtsLogHelper, this, pathsList);
        int32_t closestIndex = -1;
        int32_t shortestDistance = (Integer_staticInit(), Integer_MAX_VALUE);
        int32_t currentDistance = (Integer_staticInit(), Integer_MAX_VALUE);
        for (int32_t index = BasicArrayList_size(pathsList) - 1; index >= 0; index--) {
            BasicArrayList* geographicMapCellPositionBasicArrayList = ((BasicArrayList*) BasicArrayList_get(pathsList, index));
            GeographicMapCellPosition* geographicMapCellPosition = ((GeographicMapCellPosition*) BasicArrayList_get(geographicMapCellPositionBasicArrayList, BasicArrayList_size(geographicMapCellPositionBasicArrayList) - 1));
            currentDistance = LayerDistanceUtil_getDistanceAt(this->layerDistanceUtil, this, GeographicMapCellPosition_getMidPoint(geographicMapCellPosition));
            if (currentDistance < shortestDistance) {
                shortestDistance = currentDistance;
                closestIndex = index;
            }
        }
        if (closestIndex >= 0) {
            BasicArrayList* geographicMapCellPositionBasicArrayList = ((BasicArrayList*) BasicArrayList_get(pathsList, closestIndex));
            GeographicMapCellPosition* geographicMapCellPosition = ((GeographicMapCellPosition*) BasicArrayList_get(geographicMapCellPositionBasicArrayList, 0));
            UnitLayer_teleportTo(this, geographicMapCellPosition);
        }
}


// throws Exception
void UnitLayer_initMethod(UnitLayer* this, GeographicMapCellHistory* geographicMapCellHistory, BasicArrayList* geographicMapCellPositionBasicArrayList) {
        GeographicMapCellHistory_trackAll(geographicMapCellHistory, geographicMapCellPositionBasicArrayList);
}


void UnitLayer_onMovement(UnitLayer* this, TrackingEvent* trackingEvent) {
        JAVA_TRY {
            AdvancedRTSGameLayer* layerInterface = ((AdvancedRTSGameLayer*) TrackingEvent_getLayerInterface(trackingEvent));
            if (MultiPlayerGameLayer_getGroupInterface(layerInterface)[0] != MultiPlayerGameLayer_getGroupInterface((void*) this)[0]) {
                BasicArrayList_add(UnitWaypointBehavior_getPossibleTargetList(UnitLayer_getUnitWaypointBehavior(this)), layerInterface);
                RTSLayer_onMovementFound(layerInterface, UnitLayer_getTrackingEvent(this));
            }
        } JAVA_CATCH(Exception, e) {
            JAVA_CALL(this->base.base.base.logUtil, put, this->base.base.base.commonStrings->EXCEPTION, this, "onMovement", e);
        } JAVA_END_TRY;
}


// throws Exception
void UnitLayer_onMovementFound(UnitLayer* this, TrackingEvent* trackingEvent) {
        AdvancedRTSGameLayer* layerInterface = ((AdvancedRTSGameLayer*) TrackingEvent_getLayerInterface(trackingEvent));
        if (MultiPlayerGameLayer_getGroupInterface(layerInterface)[0] != MultiPlayerGameLayer_getGroupInterface((void*) this)[0]) {
            BasicArrayList_add(UnitWaypointBehavior_getPossibleTargetList(UnitLayer_getUnitWaypointBehavior(this)), layerInterface);
        }
}


void UnitLayer_initRangeHack(UnitLayer* this) {
        BasicWeaponPart* basicWeaponPart = ((BasicWeaponPart*) MultiPlayerGameLayer_getPartInterfaceArray((void*) this)[0]);
        WeaponProperties* weaponProperties = BasicWeaponPart_getWeaponProperties(basicWeaponPart);
        this->weaponRange = WeaponProperties_getRange(weaponProperties);
        this->base.base.initRangeAnimation = AdjustedCircleAnimation_createW(this->weaponRange, this->weaponRange, MultiPlayerGameLayer_getWidth((void*) this), this->basicColorFactory->GREEN);
        int32_t sensorRange = this->weaponRange * UnitLayer_SENSOR_RANGE_MULTIPLIER;
        this->base.base.initSensorRangeAnimation = AdjustedCircleAnimation_createW(sensorRange, sensorRange, MultiPlayerGameLayer_getWidth((void*) this), this->basicColorFactory->RED);
        UnitWaypointBehavior_initRange(UnitLayer_getUnitWaypointBehavior(this), this->weaponRange);
        this->base.base.fireTimeHelper->delay = (((int32_t) WeaponProperties_getReloadTime(weaponProperties)));
}


// throws Exception
void UnitLayer_processBuiltTick(UnitLayer* this, AllBinaryLayerManager* allBinaryLayerManager) {
        if (!Health_isAlive(RTSLayer_getHealthInterface((void*) this))) {
            if (MultiPlayerGameLayer_isReadyForExplosion((void*) this)) {
                int32_t currentFrame = IndexedAnimation_getFrame(this->base.base.destroyAnimationInterface);
                int32_t size = IndexedAnimation_getSize(this->base.base.destroyAnimationInterface) - 1;
                if (currentFrame == size) {
                    if (!Health_isAlive(RTSLayer_getHealthInterface((void*) this))) {
                        UnitLayer_setDestroyed(this, true);
                    }
                } else {
                    IndexedAnimation_nextFrame(this->base.base.destroyAnimationInterface);
                }
            } else {
                RTSLayer_setAnimationInterface((void*) this, this->base.base.destroyAnimationInterface);
                SecondaryPlayerQueueFactory_add(SecondaryPlayerQueueFactory_getInstance(), ExplosionBasicSound_getInstance());
                ShakeAnimationListener_onSmallShakeEvent(this->base.shakeListener);
                AllBinaryVibrationME_vibrate(this->base.vibration, this->base.duration, 0, 0);
                MultiPlayerGameLayer_setReadyForExplosion((void*) this, true);
            }
        } else {
            RTSLayer_processBuiltTick((void*) (&this->base), allBinaryLayerManager);
        }
        CaptionAnimationHelperBase_tick(this->captionAnimationHelper);
        WaypointBehaviorBase_processTick(UnitLayer_getUnitWaypointBehavior(this), allBinaryLayerManager);
}


void UnitLayer_teleportTo(UnitLayer* this, GeographicMapCellPosition* geographicMapCellPosition) {
        GPoint* point = GeographicMapCellPosition_getMidPoint(geographicMapCellPosition);
        MultiPlayerGameLayer_setPosition((void*) this, GPoint_getX(point) - MultiPlayerGameLayer_getHalfWidth((void*) this), GPoint_getY(point) - MultiPlayerGameLayer_getHalfHeight((void*) this), this->base.base.base.z);
}


// throws Exception
GeographicMapCellPosition* UnitLayer_getCurrentGeographicMapCellPosition(UnitLayer* this) {
        GeographicMapCompositeInterface* geographicMapCompositeInterface = ((GeographicMapCompositeInterface*) this->base.base.base.allBinaryGameLayerManagerP);
        BasicGeographicMap* geographicMapInterface = GeographicMapCompositeInterface_getGeographicMapInterface(geographicMapCompositeInterface)[0];
        GeographicMapCellPosition* geographicMapCellPosition = BasicGeographicMap_getCellPositionAtXY(geographicMapInterface, this->base.base.base.x + MultiPlayerGameLayer_getHalfWidth((void*) this), this->base.base.base.y + MultiPlayerGameLayer_getHalfHeight((void*) this));
        RaceTrackGeographicMap* raceTrackGeographicMap = ((RaceTrackGeographicMap*) geographicMapInterface);
        if (!RaceTrackGeographicMap_isValid(raceTrackGeographicMap, geographicMapCellPosition)) {
            java_throw(java_exception_new("Exception", java_concat("Position is not really on the map: ", java_string_of(geographicMapCellPosition))));
        }
        return geographicMapCellPosition;
}


// throws Exception
void UnitLayer_fire(UnitLayer* this, AllBinaryLayerManager* layerManager, GameKeyEvent* gameKeyEvent) {
        if (TimeDelayHelper_isTimeTNT(this->base.base.fireTimeHelper)) {
            UnitLayer_fireAll(this, layerManager);
        } else {
            RTSLayer_reload((void*) this);
        }
}


// throws Exception
void UnitLayer_left(UnitLayer* this) {
        RotationAnimation_previousRotation(this->initResourceAnimation);
        RotationAnimation_previousRotation(this->decalAnimation);
        RotationAnimation_previousRotation(this->rotationAnimationInterfaceP);
}


// throws Exception
void UnitLayer_right(UnitLayer* this) {
        RotationAnimation_nextRotation(this->initResourceAnimation);
        RotationAnimation_nextRotation(this->decalAnimation);
        RotationAnimation_nextRotation(this->rotationAnimationInterfaceP);
}


void UnitLayer_down(UnitLayer* this) {
        VelocityProperties* velocityProperties = VehicleProperties_getVelocityProperties(UnitLayer_getVehicleProperties(this));
        if (!VelocityProperties_isOverXYMaxForwardVelocity(velocityProperties)) {
            UnitLayer_accelerate(this, this->decelerationBasicDecimal);
        }
}


void UnitLayer_up(UnitLayer* this) {
        VelocityProperties* velocityProperties = VehicleProperties_getVelocityProperties(UnitLayer_getVehicleProperties(this));
        if (!VelocityProperties_isOverXYMaxForwardVelocity(velocityProperties)) {
            UnitLayer_accelerate(this, this->accelerationBasicDecimal);
        }
}


void UnitLayer_initInputProcessors(UnitLayer* this) {
        this->base.base.inputProcessorArray[(Canvas_staticInit(), Canvas_RIGHT)] = SpecialRightGameInputProcessor_new(this);
        this->base.base.inputProcessorArray[(Canvas_staticInit(), Canvas_LEFT)] = SpecialLeftGameInputProcessor_new(this);
        this->base.base.inputProcessorArray[(Canvas_staticInit(), Canvas_KEY_NUM0)] = SpecialFireGameInputProcessor_new(this);
        this->base.base.inputProcessorArray[(Canvas_staticInit(), Canvas_KEY_POUND)] = this->base.base.inputProcessorArray[(Canvas_staticInit(), Canvas_KEY_NUM0)];
        this->base.base.inputProcessorArray[(Canvas_staticInit(), Canvas_DOWN)] = SpecialDownGameInputProcessor_new(this);
        this->base.base.inputProcessorArray[(Canvas_staticInit(), Canvas_UP)] = SpecialUpGameInputProcessor_new(this);
        RTSLayer_initInputProcessors((void*) (&this->base));
}


// throws Exception
void UnitLayer_processInput(UnitLayer* this, AllBinaryLayerManager* layerManager) {
        BasicArrayList* list = MultiPlayerGameLayer_getGameKeyEventList((void*) this);
        int32_t size = BasicArrayList_size(list);
        for (int32_t index = 0; index < size; index++) {
            void* anyType = BasicArrayList_get(list, index);
            int32_t key = GameKeyEventUtil_getKey(anyType);
            JAVA_CALL(this->base.base.inputProcessorArray[key], processEvent, layerManager, (GameKeyEvent_staticInit(), GameKeyEvent_NONE));
        }
        BasicArrayList_clear(list);
        UnitLayer_groundFriction(this);
        UnitLayer_move(this);
}


void UnitLayer_accelerate(UnitLayer* this, BasicDecimal* accelerate) {
        VelocityProperties_addVelocityi(VehicleProperties_getVelocityProperties(UnitLayer_getVehicleProperties(this)), BasicDecimal_getUnscaled(accelerate), ((int32_t) JAVA_CALL(RotationAnimation_getAngleInfoP(this->rotationAnimationInterfaceP), getAngle)), 90);
}


// throws Exception
void UnitLayer_fireAll(UnitLayer* this, AllBinaryLayerManager* layerManager) {
        AngleInfo* angleInfo = RotationAnimation_getAngleInfoP(this->rotationAnimationInterfaceP);
        int32_t angle = ((int32_t) (AngleInfo_getAngle(angleInfo) + this->base.base.slightAngle));
        Hashtable_put(this->base.base.hashtable, SmallIntegerSingletonFactory_getAt(SmallIntegerSingletonFactory_getInstance(), 1), SmallIntegerSingletonFactory_getAt(SmallIntegerSingletonFactory_getInstance(), ((int32_t (*)(const void*, ...)) java_method_of((AngleFactory_getAt(AngleFactory_getInstance(), angle)), "getValue"))((AngleFactory_getAt(AngleFactory_getInstance(), angle)))));
        SalvoInterface* salvoInterface = ((SalvoInterface*) MultiPlayerGameLayer_getPartInterfaceArray((void*) this)[0]);
        SalvoInterface_process(salvoInterface, layerManager, ((int16_t) angle), ((int16_t) 90));
}


void UnitLayer_downgrade(UnitLayer* this) {
        if (RTSLayer_getLevel((void*) this) > 1) {
            RTSLayer_downgrade((void*) (&this->base));
        }
}


void UnitLayer_upgrade(UnitLayer* this) {
        RTSLayer_upgrade((void*) (&this->base));
        UnitLayer_initRangeHack(this);
}


void UnitLayer_groundFriction(UnitLayer* this) {
        VehicleFrictionProperties* vehicleFrictionProperties = VehicleProperties_getVehicleFrictionProperties(UnitLayer_getVehicleProperties(this));
        FrictionProperties_friction(VehicleProperties_getVehicleFrictionProperties(UnitLayer_getVehicleProperties(this)), VehicleProperties_getVelocityProperties(UnitLayer_getVehicleProperties(this)), VehicleFrictionProperties_getTireFrictionNominator(vehicleFrictionProperties));
}


// throws Exception
void UnitLayer_trackTo(UnitLayer* this, const char* reason) {
        WaypointBehaviorBase* waypointBehaviorBase = ((WaypointBehaviorBase*) this->base.waypointBehaviorBase);
        GeographicMapCellPosition* nextUnvisitedPathGeographicMapCellPosition = WaypointBehaviorBase_getNextUnvisitedPathGeographicMapCellPosition(waypointBehaviorBase);
        GPoint* point = GeographicMapCellPosition_getMidPoint(nextUnvisitedPathGeographicMapCellPosition);
        int32_t dx = (MultiPlayerGameLayer_getXP((void*) this) + MultiPlayerGameLayer_getHalfWidth((void*) this)) - GPoint_getX(point);
        int32_t dy = (MultiPlayerGameLayer_getYP((void*) this) + MultiPlayerGameLayer_getHalfHeight((void*) this)) - GPoint_getY(point);
        RTSLayerLogHelper_trackTo(this->rtsLogHelper, this, nextUnvisitedPathGeographicMapCellPosition, dx, dy, reason);
        UnitLayer_trackToDXY(this, dx, dy);
}


// throws Exception
void UnitLayer_trackToDXY(UnitLayer* this, int32_t dx, int32_t dy) {
        int32_t angleOfTarget = 0;
        UnitLayer_trackToDXYTargetAngle(this, dx, dy, angleOfTarget);
}


// throws Exception
static bool UnitLayer_turnTo(UnitLayer* this, int32_t dx, int32_t dy, int32_t targetAngle) {
        WaypointBehaviorBase* waypointBehaviorBase = ((WaypointBehaviorBase*) this->base.waypointBehaviorBase);
        GeographicMapCellPosition* nextUnvisitedPathGeographicMapCellPosition = WaypointBehaviorBase_getNextUnvisitedPathGeographicMapCellPosition(waypointBehaviorBase);
        bool evading = false;
        if (UnitWaypointBehavior_getSensorAction(UnitLayer_getUnitWaypointBehavior(this)) == SensorActionFactory_getInstance()->EVADE) {
            RTSLayerLogHelper_evade(this->rtsLogHelper, this);
            evading = true;
            targetAngle += 180;
        }
        AngleInfo* angleInfo = RotationAnimation_getAngleInfoP(this->rotationAnimationInterfaceP);
        int32_t angle = FrameUtil_adjustAngleToFrameAngle(FrameUtil_getInstance(), AngleInfo_getAngle(angleInfo) - 270);
        RTSLayerLogHelper_turnTo(this->rtsLogHelper, this, dx, dy, angleInfo, angle, this->movementAngle, evading, targetAngle);
        GameKeyEventFactory* gameKeyEventFactory = GameKeyEventFactory_getInstance();
        if (dx == 0 && dy == 0) {
            RTSLayerLogHelper_doneMoving(this->rtsLogHelper, this);
            return true;
        } else if ((NamedAngle_getValue(this->movementAngle)) == angle) {
            if (dx > 0 && this->movementAngle == this->angleFactory->LEFT) {
                RTSLayerLogHelper_movingLeft(this->rtsLogHelper, this);
                return false;
            }
            if (dx < 0 && this->movementAngle == this->angleFactory->RIGHT) {
                RTSLayerLogHelper_movingRight(this->rtsLogHelper, this);
                return false;
            }
            if (dy > 0 && this->movementAngle == this->angleFactory->UP) {
                RTSLayerLogHelper_movingUp(this->rtsLogHelper, this);
                return false;
            }
            if (dy < 0 && this->movementAngle == this->angleFactory->DOWN) {
                RTSLayerLogHelper_movingDown(this->rtsLogHelper, this);
                return false;
            }
            RTSLayerLogHelper_currentMoveEnded(this->rtsLogHelper, this);
            if (this->movementAngle == this->angleFactory->LEFT || this->movementAngle == this->angleFactory->RIGHT) {
                UnitLayer_handleDeltalY(this, dx, dy);
            } else if (this->movementAngle == this->angleFactory->UP || this->movementAngle == this->angleFactory->DOWN) {
                UnitLayer_handleDeltalX(this, dx, dy);
            }
            return true;
        } else {
            if (nextUnvisitedPathGeographicMapCellPosition != (SimpleGeographicMapCellPositionFactory_staticInit(), SimpleGeographicMapCellPositionFactory_NULL_GEOGRAPHIC_MAP_CELL_POSITION)) {
                if (this->steeringInsideGeographicMapCellPosition != nextUnvisitedPathGeographicMapCellPosition) {
                    if (((dx) < 0 ? -(dx) : (dx)) > ((dy) < 0 ? -(dy) : (dy)) && dy != 0) {
                        UnitLayer_handleDeltalY(this, dx, dy);
                    } else if (dx != 0) {
                        UnitLayer_handleDeltalX(this, dx, dy);
                    } else {
                        UnitLayer_handleDeltalY(this, dx, dy);
                    }
                }
                int32_t deltaAngle2 = NamedAngle_getValue(this->movementAngle) - angle;
                if (deltaAngle2 > 0) {
                    RTSLayerLogHelper_rotateRight(this->rtsLogHelper, this);
                    JAVA_CALL(MultiPlayerGameLayer_getGameKeyEventList((void*) this), add, GameKeyEventFactory_getInstanceForKey(gameKeyEventFactory, this, (Canvas_staticInit(), Canvas_RIGHT)));
                } else {
                    RTSLayerLogHelper_rotateLeft(this->rtsLogHelper, this);
                    JAVA_CALL(MultiPlayerGameLayer_getGameKeyEventList((void*) this), add, GameKeyEventFactory_getInstanceForKey(gameKeyEventFactory, this, (Canvas_staticInit(), Canvas_LEFT)));
                }
                return true;
            } else {
                RTSLayerLogHelper_noRotation(this->rtsLogHelper, this);
            }
            return false;
        }
}


static void UnitLayer_handleDeltalX(UnitLayer* this, int32_t dx, int32_t dy) {
        WaypointBehaviorBase* waypointBehaviorBase = ((WaypointBehaviorBase*) this->base.waypointBehaviorBase);
        GeographicMapCellPosition* nextUnvisitedPathGeographicMapCellPosition = WaypointBehaviorBase_getNextUnvisitedPathGeographicMapCellPosition(waypointBehaviorBase);
        if (dx > 0) {
            this->movementAngle = this->angleFactory->LEFT;
            this->steeringInsideGeographicMapCellPosition = nextUnvisitedPathGeographicMapCellPosition;
        } else {
            this->movementAngle = this->angleFactory->RIGHT;
            this->steeringInsideGeographicMapCellPosition = nextUnvisitedPathGeographicMapCellPosition;
        }
        RTSLayerLogHelper_handle(this->rtsLogHelper, this, this->movementAngle);
}


static void UnitLayer_handleDeltalY(UnitLayer* this, int32_t dx, int32_t dy) {
        WaypointBehaviorBase* waypointBehaviorBase = ((WaypointBehaviorBase*) this->base.waypointBehaviorBase);
        GeographicMapCellPosition* nextUnvisitedPathGeographicMapCellPosition = WaypointBehaviorBase_getNextUnvisitedPathGeographicMapCellPosition(waypointBehaviorBase);
        if (dy > 0) {
            this->movementAngle = this->angleFactory->UP;
            this->steeringInsideGeographicMapCellPosition = nextUnvisitedPathGeographicMapCellPosition;
        } else {
            this->movementAngle = this->angleFactory->DOWN;
            this->steeringInsideGeographicMapCellPosition = nextUnvisitedPathGeographicMapCellPosition;
        }
        RTSLayerLogHelper_handle(this->rtsLogHelper, this, this->movementAngle);
}


// throws Exception
static void UnitLayer_trackToDXYTargetAngle(UnitLayer* this, int32_t dx, int32_t dy, int32_t targetAngle) {
        BasicArrayList* list = WaypointBehaviorBase_getSteeringVisitorList(UnitLayer_getUnitWaypointBehavior(this));
        if (BasicArrayList_size(list) > 0) {
            for (int32_t index = BasicArrayList_size(list) - 1; index >= 0; index--) {
                SteeringVisitor* steeringVisitor = ((SteeringVisitor*) BasicArrayList_get(list, index));
                void* anyType = Visitor_visit(steeringVisitor, this);
                if (anyType == nullptr) {
                    BasicArrayList_removeAt(list, index);
                }
            }
            UnitLayer_fireOrMove(this);
        } else if (!UnitLayer_turnTo(this, dx, dy, targetAngle)) {
            UnitLayer_fireOrMove(this);
        }
}


// throws Exception
void UnitLayer_fireOrMove(UnitLayer* this) {
        GameKeyEventFactory* gameKeyEventFactory = GameKeyEventFactory_getInstance();
        if (UnitWaypointBehavior_needToMove(UnitLayer_getUnitWaypointBehavior(this))) {
            RTSLayer2LogHelper_steeringUp(this->base.base.rtsLayer2LogHelper, this);
            if (this->base.base.showMoreCaptionStates && !CaptionAnimationHelperBase_isShowing(this->captionAnimationHelper)) {
                CaptionAnimationHelperBase_update(this->captionAnimationHelper, UnitLayer_MOVE, this->basicColorFactory->GREEN);
            }
            JAVA_CALL(MultiPlayerGameLayer_getGameKeyEventList((void*) this), add, GameKeyEventFactory_getInstanceForKey(gameKeyEventFactory, this, (Canvas_staticInit(), Canvas_UP)));
        } else {
            CaptionAnimationHelperBase_update(this->captionAnimationHelper, CommonPhoneStrings_getInstance()->FIRE, this->basicColorFactory->RED);
            RTSLayer2LogHelper_steeringFireOrStop(this->base.base.rtsLayer2LogHelper, this);
            UnitLayer_allStop(this);
            JAVA_CALL(MultiPlayerGameLayer_getGameKeyEventList((void*) this), add, GameKeyEventFactory_getInstanceForKey(gameKeyEventFactory, this, (Canvas_staticInit(), Canvas_KEY_NUM0)));
            TrackingEventHandler_fireEvent(TrackingEventHandler_getInstance(), UnitLayer_getTrackingEvent(this));
        }
}


void UnitLayer_move(UnitLayer* this) {
        JAVA_TRY {
            VelocityProperties* velocityProperties = VehicleProperties_getVelocityProperties(UnitLayer_getVehicleProperties(this));
            int64_t velocityXScaled = ((int64_t) ((int32_t (*)(const void*, ...)) java_method_of((VelocityProperties_getVelocityXBasicDecimalP(velocityProperties)), "getScaled"))((VelocityProperties_getVelocityXBasicDecimalP(velocityProperties))));
            int64_t velocityYScaled = ((int64_t) ((int32_t (*)(const void*, ...)) java_method_of((VelocityProperties_getVelocityYBasicDecimalP(velocityProperties)), "getScaled"))((VelocityProperties_getVelocityYBasicDecimalP(velocityProperties))));
            UnitWaypointBehavior_move(UnitLayer_getUnitWaypointBehavior(this));
            if (velocityXScaled != 0LL || velocityYScaled != 0LL) {
                UnitWaypointBehavior_setMoving(UnitLayer_getUnitWaypointBehavior(this), true);
                GeographicMapCompositeInterface* geographicMapCompositeInterface = ((GeographicMapCompositeInterface*) this->base.base.base.allBinaryGameLayerManagerP);
                BasicGeographicMap* geographicMapInterface = GeographicMapCompositeInterface_getGeographicMapInterface(geographicMapCompositeInterface)[0];
                LayerPartialCellPositionsUtil_getAllDXY(this->layerPartialCellPositionsUtil, geographicMapInterface, this, ((int32_t) velocityXScaled), ((int32_t) velocityYScaled), UnitLayer_getPartialpositionlist());
                GeographicMapCellPosition* cellPosition = ((GeographicMapCellPosition*) DropCellPositionHistory_getCellPositionWithDrop(DropCellPositionHistory_getInstance(), UnitLayer_getPartialpositionlist()));
                if (cellPosition == this->cellPositionFactory->NONE) {
                    AllBinaryTiledLayer* tiledLayer = BasicGeographicMap_getAllBinaryTiledLayer(geographicMapInterface);
                    TiledLayerUtil* tiledLayerUtil = TiledLayerUtil_getInstance();
                    int32_t x = this->base.base.base.x + ((int32_t) velocityXScaled);
                    int32_t y = this->base.base.base.y + ((int32_t) velocityYScaled);
                    x = TiledLayerUtil_keepOnMapX(tiledLayerUtil, tiledLayer, x, MultiPlayerGameLayer_getWidth((void*) this));
                    y = TiledLayerUtil_keepOnMapY(tiledLayerUtil, tiledLayer, y, MultiPlayerGameLayer_getHeight((void*) this));
                    MultiPlayerGameLayer_setPosition((void*) this, x, y, this->base.base.base.z);
                } else {
                    AllBinaryLayer* allbinaryLayer = DropCellPositionHistory_getLayerInterface(DropCellPositionHistory_getInstance(), cellPosition);
                    UnitWaypointBehavior_setMovingFromStopped(UnitLayer_getUnitWaypointBehavior(this), false);
                    UnitWaypointBehavior_addBuildingChase(UnitLayer_getUnitWaypointBehavior(this), allbinaryLayer, cellPosition);
                }
            }
            if (UnitWaypointBehavior_isMoving(UnitLayer_getUnitWaypointBehavior(this))) {
                TrackingEventHandler_fireEvent(TrackingEventHandler_getInstance(), UnitLayer_getTrackingEvent(this));
            } else {
                UnitWaypointBehavior_setMovingFromStopped(UnitLayer_getUnitWaypointBehavior(this), false);
            }
            if (UnitWaypointBehavior_isMovingFromStopped(UnitLayer_getUnitWaypointBehavior(this)) && MultiPlayerGameLayer_isVisible((void*) this)) {
                SecondaryPlayerQueueFactory_add(SecondaryPlayerQueueFactory_getInstance(), this->moveSoundInterface);
            }
        } JAVA_CATCH(Exception, e) {
            JAVA_CALL(this->base.base.base.logUtil, put, this->base.base.base.commonStrings->EXCEPTION, this, "move", e);
        } JAVA_END_TRY;
}


void UnitLayer_allStop(UnitLayer* this) {
        VelocityProperties* velocityProperties = VehicleProperties_getVelocityProperties(UnitLayer_getVehicleProperties(this));
        JAVA_CALL(VelocityProperties_getVelocityXBasicDecimalP(velocityProperties), setint, 0);
        JAVA_CALL(VelocityProperties_getVelocityYBasicDecimalP(velocityProperties), setint, 0);
}


void UnitLayer_paint(UnitLayer* this, Graphics* graphics) {
        if (MultiPlayerGameLayer_isVisible((void*) this)) {
            RTSLayer_paint((void*) (&this->base), graphics);
            ViewPositionBase* viewPosition = MultiPlayerGameLayer_getViewPosition((void*) this);
            int32_t viewX = ViewPositionBase_getX(viewPosition);
            int32_t viewY = ViewPositionBase_getY(viewPosition);
            RotationAnimation_paintXY(this->decalAnimation, graphics, viewX, viewY);
            Animation_paintXY(this->base.base.rangeAnimation, graphics, viewX, viewY);
            Animation_paintXY(this->base.base.sensorRangeAnimation, graphics, viewX, viewY);
            Paintable_paint(this->damageFloatersPaintableInterface, graphics);
            Paintable_paint(this->healthBar, graphics);
            CaptionAnimationHelperBase_paintXY(this->captionAnimationHelper, graphics, viewX, viewY);
            Animation_paintXY(this->pathAnimation, graphics, viewX, viewY);
            IndexedAnimation_paintXY(this->resourceAnimation, graphics, viewX, viewY);
        }
}


// throws Exception
void UnitLayer_onBuildingEvent(UnitLayer* this, RTSLayerEvent* event) {
        BuildingLayer* buildingLayer = ((BuildingLayer*) RTSLayerEvent_getRtsLayer(event));
        UnitWaypointBehavior_moveAwayFromBuilding(UnitLayer_getUnitWaypointBehavior(this), buildingLayer);
}


VehicleProperties* UnitLayer_getVehicleProperties(UnitLayer* this) {
        return this->vehicleProperties;
}


// throws Exception
void UnitLayer_damage(UnitLayer* this, int32_t damage, int32_t damageType) {
        RTSLayer_damage((void*) (&this->base), damage, damageType);
        DamageFloaters_add(this->damageFloaters, damage);
        if (damage > 0) {
            Health_damage(RTSLayer_getHealthInterface((void*) this), damage);
        }
}


// throws Exception
int32_t UnitLayer_getDamage(UnitLayer* this, int32_t damageType) {
        return 0;
}


// throws Exception
void UnitLayer_setDestroyed(UnitLayer* this, bool destroyed) {
        JAVA_CALL(this->base.base.base.logUtil, putF, this->base.base.base.commonStrings->START, this, "setDestroyed");
        AdvancedRTSGameLayer_setDestroyed((&this->base), destroyed);
        if (RTSLayer_isDestroyed((void*) this)) {
            BasicEventHandler_removeListener(WaypointEventHandlerFactory_getInstance(MultiPlayerGameLayer_getGroupInterface((void*) this)[0]), UnitLayer_getUnitWaypointBehavior(this));
            TrackingEventHandler_removeListener(TrackingEventHandler_getInstance(), this);
            BasicEventHandler_removeListener(BuildingEventHandler_getInstance(), this);
            if (!Health_isAlive(RTSLayer_getHealthInterface((void*) this))) {
                int32_t damage = Health_getMaxHealth(RTSLayer_getHealthInterface((void*) this));
                if (damage > 10) {
                    SecondaryPlayerQueueFactory_add(SecondaryPlayerQueueFactory_getInstance(), ExplosionBasicSound_getInstance());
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


int32_t UnitLayer_getLoad(UnitLayer* this) {
        return this->resourceLoad;
}


// throws Exception
void UnitLayer_clearResourceAnimation(UnitLayer* this) {
        this->resourceAnimation = ((IndexedAnimation*) JAVA_CALL(NullIndexedAnimationFactory_getFactoryInstance(), getInstance, 0));
}


// throws Exception
void UnitLayer_setLoad(UnitLayer* this, int32_t resource) {
        if (resource > 0) {
            this->resourceAnimation = this->initResourceAnimation;
        } else {
            UnitLayer_clearResourceAnimation(this);
        }
        this->resourceLoad = resource;
}


void UnitLayer_addLoad(UnitLayer* this, int32_t resource) {
        this->resourceLoad += resource;
}


// throws Exception
void UnitLayer_handleCost(UnitLayer* this, PathFindingLayerInterface* ownerLayer) {
        if (UnitLayer_getLoad(this) > 0) {
            CapitalEvent_setValue(this->CAPITAL_EVENT, UnitLayer_getLoad(this));
            BasicEventHandler_fireEvent(CapitalEventHandlerFactory_getInstance(PathFindingLayerInterface_getGroupInterface(ownerLayer)[0]), this->CAPITAL_EVENT);
            UnitLayer_setLoad(this, 0);
        }
}


SelectionHudPaintable* UnitLayer_createHudPaintable(UnitLayer* this) {
        RTSLayerHudPaintable* rtsLayerHudPaintable = RTSLayerHudPaintable_getInstance();
        SelectionHudPaintable_setBasicColorP(rtsLayerHudPaintable, JAVA_CALL(this->base.base.base.allBinaryGameLayerManagerP, getForegroundBasicColor));
        RTSLayerHudPaintable_setRtsLayer(rtsLayerHudPaintable, this);
        return rtsLayerHudPaintable;
}


SelectionHudPaintable* UnitLayer_getHudPaintable(UnitLayer* this) {
        RTSLayerHudPaintable* rtsLayerHudPaintable = RTSLayerHudPaintable_getInstance();
        return rtsLayerHudPaintable;
}


int32_t UnitLayer_getType(UnitLayer* this) {
        return 1;
}


int32_t UnitLayer_getStaticType(void) {
        return 1;
}


UnitWaypointBehavior* UnitLayer_getUnitWaypointBehavior(UnitLayer* this) {
        return ((UnitWaypointBehavior*) AdvancedRTSGameLayer_getWaypointBehavior((void*) this));
}


TrackingEvent* UnitLayer_getTrackingEvent(UnitLayer* this) {
        return this->trackingEvent;
}


CaptionAnimationHelperBase* UnitLayer_getCaptionAnimationHelper(UnitLayer* this) {
        return this->captionAnimationHelper;
}


bool UnitLayer_isSelfUpgradeable(UnitLayer* this) {
        return false;
}


int16_t UnitLayer_getMaxResourceLoad(UnitLayer* this) {
        return this->maxResourceLoad;
}


BasicArrayList* UnitLayer_getPartialpositionlist(void) {
        return (UnitLayer_staticInit(), UnitLayer_partialPositionList);
}

