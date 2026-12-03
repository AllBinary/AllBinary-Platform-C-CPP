#ifndef ORG_ALLBINARY_GAME_LAYER_UNIT_UNITLAYER_H
#define ORG_ALLBINARY_GAME_LAYER_UNIT_UNITLAYER_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2006 AllBinary 
 *  
 * By agreeing to this license you and any business entity you represent are 
 * legally bound to the AllBinary Open License Version 1 legal agreement. 
 *  
 * You may obtain the AllBinary Open License Version 1 legal agreement from 
 * AllBinary or the root directory of AllBinary's AllBinary Platform repository. 
 *  
 * Created By: Travis Berthelot 
 *   
 */
// Generated Code Do Not Modify
// package org.allbinary.game.layer.unit

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct CollidableUnitBehavior CollidableUnitBehavior;
typedef struct UnitWaypointBehavior2 UnitWaypointBehavior2;
typedef struct UnitWaypointBehavior UnitWaypointBehavior;
typedef struct Canvas Canvas;
typedef struct Graphics Graphics;
typedef struct J2MEUtil J2MEUtil;
typedef struct ExplosionBasicSound ExplosionBasicSound;
typedef struct Animation Animation;
typedef struct AnimationInterfaceFactoryInterface AnimationInterfaceFactoryInterface;
typedef struct FeaturedAnimationInterfaceFactoryInterfaceFactory FeaturedAnimationInterfaceFactoryInterfaceFactory;
typedef struct IndexedAnimation IndexedAnimation;
typedef struct NullAnimationFactory NullAnimationFactory;
typedef struct NullIndexedAnimationFactory NullIndexedAnimationFactory;
typedef struct ProceduralAnimationInterfaceFactoryInterface ProceduralAnimationInterfaceFactoryInterface;
typedef struct RotationAnimation RotationAnimation;
typedef struct CaptionAnimationHelper CaptionAnimationHelper;
typedef struct CaptionAnimationHelperBase CaptionAnimationHelperBase;
typedef struct AdjustedCircleAnimation AdjustedCircleAnimation;
typedef struct Direction Direction;
typedef struct DamageFloaters DamageFloaters;
typedef struct PtsDamageFloaters PtsDamageFloaters;
typedef struct WeaponProperties WeaponProperties;
typedef struct Features Features;
typedef struct GameFeatureFactory GameFeatureFactory;
typedef struct BasicHudFactory BasicHudFactory;
typedef struct Health Health;
typedef struct HealthBar HealthBar;
typedef struct HealthBarTwodAnimation HealthBarTwodAnimation;
typedef struct Group Group;
typedef struct GroupCommonFactory GroupCommonFactory;
typedef struct GameKeyEvent GameKeyEvent;
typedef struct GameKeyEventFactory GameKeyEventFactory;
typedef struct GameKeyEventUtil GameKeyEventUtil;
typedef struct VisibleCellPositionsSingleton VisibleCellPositionsSingleton;
typedef struct WaypointRTSFormInput WaypointRTSFormInput;
typedef struct AdvancedRTSGameLayer AdvancedRTSGameLayer;
typedef struct AdvancedRTSProperties AdvancedRTSProperties;
typedef struct AllBinaryGameLayerManager AllBinaryGameLayerManager;
typedef struct AllBinaryTiledLayer AllBinaryTiledLayer;
typedef struct LayerCaptionResources LayerCaptionResources;
typedef struct LinePathRelativeAnimation LinePathRelativeAnimation;
typedef struct PathAnimation PathAnimation;
typedef struct PathFindingLayerInterface PathFindingLayerInterface;
typedef struct RTSLayer2LogHelper RTSLayer2LogHelper;
typedef struct RTSLayer2SelectedLogHelper RTSLayer2SelectedLogHelper;
typedef struct RTSLayerEvent RTSLayerEvent;
typedef struct RTSLayerHudPaintable RTSLayerHudPaintable;
typedef struct RTSLayerLogHelper RTSLayerLogHelper;
typedef struct RTSLayerSelectedLogHelper RTSLayerSelectedLogHelper;
typedef struct RTSPlayerLayerInterface RTSPlayerLayerInterface;
typedef struct SelectionHudPaintable SelectionHudPaintable;
typedef struct SensorActionFactory SensorActionFactory;
typedef struct SteeringVisitor SteeringVisitor;
typedef struct TiledLayerUtil TiledLayerUtil;
typedef struct VehicleFrictionProperties VehicleFrictionProperties;
typedef struct VehicleProperties VehicleProperties;
typedef struct WaypointBehaviorBase WaypointBehaviorBase;
typedef struct BuildingLayer BuildingLayer;
typedef struct BuildingEventHandler BuildingEventHandler;
typedef struct BuildingEventListenerInterface BuildingEventListenerInterface;
typedef struct CapitalEvent CapitalEvent;
typedef struct CapitalEventHandlerFactory CapitalEventHandlerFactory;
typedef struct LayerPartialCellPositionsUtil LayerPartialCellPositionsUtil;
typedef struct SpecialDownGameInputProcessor SpecialDownGameInputProcessor;
typedef struct SpecialFireGameInputProcessor SpecialFireGameInputProcessor;
typedef struct SpecialLeftGameInputProcessor SpecialLeftGameInputProcessor;
typedef struct SpecialRightGameInputProcessor SpecialRightGameInputProcessor;
typedef struct SpecialUpGameInputProcessor SpecialUpGameInputProcessor;
typedef struct MultipassNoCacheWaypoint MultipassNoCacheWaypoint;
typedef struct NoCacheWaypoint NoCacheWaypoint;
typedef struct WaypointBase WaypointBase;
typedef struct WaypointEventHandlerFactory WaypointEventHandlerFactory;
typedef struct RemoteInfo RemoteInfo;
typedef struct BasicWeaponPart BasicWeaponPart;
typedef struct SalvoInterface SalvoInterface;
typedef struct VelocityProperties VelocityProperties;
typedef struct TrackingEvent TrackingEvent;
typedef struct TrackingEventHandler TrackingEventHandler;
typedef struct TrackingEventListenerInterface TrackingEventListenerInterface;
typedef struct CellPositionFactory CellPositionFactory;
typedef struct GPoint GPoint;
typedef struct Rectangle Rectangle;
typedef struct BasicColorFactory BasicColorFactory;
typedef struct NullPaintable NullPaintable;
typedef struct Paintable Paintable;
typedef struct AllBinaryLayer AllBinaryLayer;
typedef struct AllBinaryLayerManager AllBinaryLayerManager;
typedef struct Layer Layer;
typedef struct LayerInterfaceFactoryInterface LayerInterfaceFactoryInterface;
typedef struct StdUtil StdUtil;
typedef struct BasicDecimal BasicDecimal;
typedef struct SmallIntegerSingletonFactory SmallIntegerSingletonFactory;
typedef struct AngleFactory AngleFactory;
typedef struct AngleInfo AngleInfo;
typedef struct FrameUtil FrameUtil;
typedef struct LayerDistanceUtil LayerDistanceUtil;
typedef struct NamedAngle NamedAngle;
typedef struct AttackSound AttackSound;
typedef struct SecondaryPlayerQueueFactory SecondaryPlayerQueueFactory;
typedef struct Sound Sound;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct BasicGeographicMapCellPositionFactory BasicGeographicMapCellPositionFactory;
typedef struct GeographicMapCellHistory GeographicMapCellHistory;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct GeographicMapCompositeInterface GeographicMapCompositeInterface;
typedef struct SimpleGeographicMapCellPositionFactory SimpleGeographicMapCellPositionFactory;
typedef struct DropCellPositionHistory DropCellPositionHistory;
typedef struct RaceTrackGeographicMap RaceTrackGeographicMap;
typedef struct CommonPhoneStrings CommonPhoneStrings;
typedef struct ABHashtable ABHashtable;
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListD BasicArrayListD;
typedef struct BasicArrayListS BasicArrayListS;
typedef struct ViewPositionBase ViewPositionBase;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/AdvancedRTSGameLayer.h"
#include "org/allbinary/game/layer/building/event/BuildingEventListenerInterface.h"
#include "org/allbinary/game/tracking/TrackingEventListenerInterface.h"
#include "java/lang/Integer.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct UnitLayer UnitLayer;
struct UnitLayer {
    AdvancedRTSGameLayer base;
    BuildingEventListenerInterface BuildingEventListenerInterface_interface;
    TrackingEventListenerInterface TrackingEventListenerInterface_interface;
    BasicColorFactory* basicColorFactory;
    GroupCommonFactory* groupCommonFactory;
    LayerPartialCellPositionsUtil* layerPartialCellPositionsUtil;
    LayerDistanceUtil* layerDistanceUtil;
    AngleFactory* angleFactory;
    CellPositionFactory* cellPositionFactory;
    int16_t maxResourceLoad;
    VehicleProperties* vehicleProperties;
    BasicDecimal* accelerationBasicDecimal;
    BasicDecimal* decelerationBasicDecimal;
    TrackingEvent* trackingEvent;
    DamageFloaters* damageFloaters;
    Paintable* damageFloatersPaintableInterface;
    Paintable* healthBar;
    Sound* moveSoundInterface;
    RotationAnimation* initResourceAnimation;
    IndexedAnimation* resourceAnimation;
    PathAnimation* initPathAnimation;
    Animation* pathAnimation;
    CaptionAnimationHelperBase* captionAnimationHelper;
    RotationAnimation* decalAnimation;
    LayerInterfaceFactoryInterface* waypointLayerInterfaceFactoryInterface;
    int32_t resourceLoad;
    int32_t weaponRange;
    RTSLayerLogHelper* rtsLogHelper;
    RotationAnimation* rotationAnimationInterfaceP;
    NamedAngle* movementAngle;
    GeographicMapCellPosition* steeringInsideGeographicMapCellPosition;
    BasicArrayList* sensorGeographicMapCellPositionList;
    CapitalEvent* CAPITAL_EVENT;
};


UnitLayer* UnitLayer_new(RemoteInfo* remoteInfo, PathFindingLayerInterface* parentLayer, AdvancedRTSProperties* advancedRTSProperties, Group** groupInterface, const char* rootName, const char* name, VehicleProperties* vehicleProperties, Health* healthInterface, int32_t maxResourceLoad, Sound* moveSoundInterface, LayerInterfaceFactoryInterface* waypointLayerInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* animationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* emptyAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* baseAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* buildAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* verticleBuildAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* decalAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* resourceAnimationInterfaceFactoryInterface, ProceduralAnimationInterfaceFactoryInterface* proceduralAnimationInterfaceFactoryInterface, Rectangle* rectangle, Direction* direction, int32_t x, int32_t y, int32_t z, ViewPositionBase* viewPosition);

void UnitLayer_init(UnitLayer* this, RemoteInfo* remoteInfo, PathFindingLayerInterface* parentLayer, AdvancedRTSProperties* advancedRTSProperties, Group** groupInterface, const char* rootName, const char* name, VehicleProperties* vehicleProperties, Health* healthInterface, int32_t maxResourceLoad, Sound* moveSoundInterface, LayerInterfaceFactoryInterface* waypointLayerInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* animationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* emptyAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* baseAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* buildAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* verticleBuildAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* decalAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* resourceAnimationInterfaceFactoryInterface, ProceduralAnimationInterfaceFactoryInterface* proceduralAnimationInterfaceFactoryInterface, Rectangle* rectangle, Direction* direction, int32_t x, int32_t y, int32_t z, ViewPositionBase* viewPosition);

void UnitLayer_setAllBinaryGameLayerManager(UnitLayer* this, AllBinaryGameLayerManager* allBinaryGameLayerManager);

void UnitLayer_updateWaypointBehavior(UnitLayer* this, BasicGeographicMap* geographicMapInterface);

void UnitLayer_construct(UnitLayer* this, RTSPlayerLayerInterface* rtsPlayerLayerInterface);

void UnitLayer_updateSensorGeographicMapCellPositionList(UnitLayer* this);

BasicArrayList* UnitLayer_getSensorGeographicMapCellPositionList(UnitLayer* this);

void UnitLayer_select(UnitLayer* this);

void UnitLayer_deselect(UnitLayer* this);

void UnitLayer_setSelected(UnitLayer* this, bool selected);

void UnitLayer_setClosestGeographicMapCellHistory(UnitLayer* this, BasicArrayList* pathsList);

void UnitLayer_initMethod(UnitLayer* this, GeographicMapCellHistory* geographicMapCellHistory, BasicArrayList* geographicMapCellPositionBasicArrayList);

void UnitLayer_onMovement(UnitLayer* this, TrackingEvent* trackingEvent);

void UnitLayer_onMovementFound(UnitLayer* this, TrackingEvent* trackingEvent);

void UnitLayer_initRangeHack(UnitLayer* this);

void UnitLayer_processBuiltTick(UnitLayer* this, AllBinaryLayerManager* allBinaryLayerManager);

void UnitLayer_teleportTo(UnitLayer* this, GeographicMapCellPosition* geographicMapCellPosition);

GeographicMapCellPosition* UnitLayer_getCurrentGeographicMapCellPosition(UnitLayer* this);

void UnitLayer_fire(UnitLayer* this, AllBinaryLayerManager* layerManager, GameKeyEvent* gameKeyEvent);

void UnitLayer_left(UnitLayer* this);

void UnitLayer_right(UnitLayer* this);

void UnitLayer_down(UnitLayer* this);

void UnitLayer_up(UnitLayer* this);

void UnitLayer_initInputProcessors(UnitLayer* this);

void UnitLayer_processInput(UnitLayer* this, AllBinaryLayerManager* layerManager);

void UnitLayer_accelerate(UnitLayer* this, BasicDecimal* accelerate);

void UnitLayer_fireAll(UnitLayer* this, AllBinaryLayerManager* layerManager);

void UnitLayer_downgrade(UnitLayer* this);

void UnitLayer_upgrade(UnitLayer* this);

void UnitLayer_groundFriction(UnitLayer* this);

void UnitLayer_trackTo(UnitLayer* this, const char* reason);

void UnitLayer_trackToDXY(UnitLayer* this, int32_t dx, int32_t dy);





void UnitLayer_fireOrMove(UnitLayer* this);

void UnitLayer_move(UnitLayer* this);

void UnitLayer_allStop(UnitLayer* this);

void UnitLayer_paint(UnitLayer* this, Graphics* graphics);

void UnitLayer_onBuildingEvent(UnitLayer* this, RTSLayerEvent* event);

VehicleProperties* UnitLayer_getVehicleProperties(UnitLayer* this);

void UnitLayer_damage(UnitLayer* this, int32_t damage, int32_t damageType);

int32_t UnitLayer_getDamage(UnitLayer* this, int32_t damageType);

void UnitLayer_setDestroyed(UnitLayer* this, bool destroyed);

int32_t UnitLayer_getLoad(UnitLayer* this);

void UnitLayer_clearResourceAnimation(UnitLayer* this);

void UnitLayer_setLoad(UnitLayer* this, int32_t resource);

void UnitLayer_addLoad(UnitLayer* this, int32_t resource);

void UnitLayer_handleCost(UnitLayer* this, PathFindingLayerInterface* ownerLayer);

SelectionHudPaintable* UnitLayer_createHudPaintable(UnitLayer* this);

SelectionHudPaintable* UnitLayer_getHudPaintable(UnitLayer* this);

int32_t UnitLayer_getType(UnitLayer* this);

int32_t UnitLayer_getStaticType(void);

UnitWaypointBehavior* UnitLayer_getUnitWaypointBehavior(UnitLayer* this);

TrackingEvent* UnitLayer_getTrackingEvent(UnitLayer* this);

CaptionAnimationHelperBase* UnitLayer_getCaptionAnimationHelper(UnitLayer* this);

bool UnitLayer_isSelfUpgradeable(UnitLayer* this);

int16_t UnitLayer_getMaxResourceLoad(UnitLayer* this);

BasicArrayList* UnitLayer_getPartialpositionlist(void);
#define UnitLayer_new25 UnitLayer_new
#define UnitLayer_init25 UnitLayer_init
#ifndef UnitLayer_createSimulated
#define UnitLayer_createSimulated AdvancedRTSGameLayer_createSimulated
#endif
#ifndef UnitLayer_initVisibility
#define UnitLayer_initVisibility AdvancedRTSGameLayer_initVisibility
#endif
#ifndef UnitLayer_getParentLayer
#define UnitLayer_getParentLayer AdvancedRTSGameLayer_getParentLayer
#endif
#ifndef UnitLayer_setParentLayer
#define UnitLayer_setParentLayer AdvancedRTSGameLayer_setParentLayer
#endif
#ifndef UnitLayer_getWaypointBehavior
#define UnitLayer_getWaypointBehavior AdvancedRTSGameLayer_getWaypointBehavior
#endif
#ifndef UnitLayer_setWaypointBehavior
#define UnitLayer_setWaypointBehavior AdvancedRTSGameLayer_setWaypointBehavior
#endif
#ifndef UnitLayer_getWaypointLogHelper
#define UnitLayer_getWaypointLogHelper AdvancedRTSGameLayer_getWaypointLogHelper
#endif
#ifndef UnitLayer_getWaypoint2LogHelper
#define UnitLayer_getWaypoint2LogHelper AdvancedRTSGameLayer_getWaypoint2LogHelper
#endif
#ifndef UnitLayer_getWaypointRunnableLogHelper
#define UnitLayer_getWaypointRunnableLogHelper AdvancedRTSGameLayer_getWaypointRunnableLogHelper
#endif
#ifndef UnitLayer_shouldAddWaypointFromBuilding
#define UnitLayer_shouldAddWaypointFromBuilding AdvancedRTSGameLayer_shouldAddWaypointFromBuilding
#endif
#ifndef UnitLayer_isWaypointListEmptyOrOnlyTargets
#define UnitLayer_isWaypointListEmptyOrOnlyTargets AdvancedRTSGameLayer_isWaypointListEmptyOrOnlyTargets
#endif
#ifndef UnitLayer_buildingChase
#define UnitLayer_buildingChase AdvancedRTSGameLayer_buildingChase
#endif
#ifndef UnitLayer_getSurroundingGeographicMapCellPositionList
#define UnitLayer_getSurroundingGeographicMapCellPositionList AdvancedRTSGameLayer_getSurroundingGeographicMapCellPositionList
#endif
#ifndef UnitLayer_onDestroyed
#define UnitLayer_onDestroyed AdvancedRTSGameLayer_onDestroyed
#endif
#ifndef UnitLayer_createSimulatedInstance
#define UnitLayer_createSimulatedInstance RTSLayer_createSimulatedInstance
#endif
#ifndef UnitLayer_isSelected
#define UnitLayer_isSelected RTSLayer_isSelected
#endif
#ifndef UnitLayer_getPercentComplete
#define UnitLayer_getPercentComplete RTSLayer_getPercentComplete
#endif
#ifndef UnitLayer_getScrollSelectionForm
#define UnitLayer_getScrollSelectionForm RTSLayer_getScrollSelectionForm
#endif
#ifndef UnitLayer_processTick
#define UnitLayer_processTick RTSLayer_processTick
#endif
#ifndef UnitLayer_reload
#define UnitLayer_reload RTSLayer_reload
#endif
#ifndef UnitLayer_getSourceId
#define UnitLayer_getSourceId RTSLayer_getSourceId
#endif
#ifndef UnitLayer_isCompleted
#define UnitLayer_isCompleted RTSLayer_isCompleted
#endif
#ifndef UnitLayer_build
#define UnitLayer_build RTSLayer_build
#endif
#ifndef UnitLayer_getCost
#define UnitLayer_getCost RTSLayer_getCost
#endif
#ifndef UnitLayer_getDowngradeCost
#define UnitLayer_getDowngradeCost RTSLayer_getDowngradeCost
#endif
#ifndef UnitLayer_getUpgradeCost
#define UnitLayer_getUpgradeCost RTSLayer_getUpgradeCost
#endif
#ifndef UnitLayer_isUpgradeable
#define UnitLayer_isUpgradeable RTSLayer_isUpgradeable
#endif
#ifndef UnitLayer_isDowngradeable
#define UnitLayer_isDowngradeable RTSLayer_isDowngradeable
#endif
#ifndef UnitLayer_getLevel
#define UnitLayer_getLevel RTSLayer_getLevel
#endif
#ifndef UnitLayer_setLevel
#define UnitLayer_setLevel RTSLayer_setLevel
#endif
#ifndef UnitLayer_getVerticleBuildAnimationInterface
#define UnitLayer_getVerticleBuildAnimationInterface RTSLayer_getVerticleBuildAnimationInterface
#endif
#ifndef UnitLayer_getAnimationInterface
#define UnitLayer_getAnimationInterface RTSLayer_getAnimationInterface
#endif
#ifndef UnitLayer_setAnimationInterface
#define UnitLayer_setAnimationInterface RTSLayer_setAnimationInterface
#endif
#ifndef UnitLayer_setTarget
#define UnitLayer_setTarget RTSLayer_setTarget
#endif
#ifndef UnitLayer_getMaxLevel
#define UnitLayer_getMaxLevel RTSLayer_getMaxLevel
#endif
#ifndef UnitLayer_setMaxLevel
#define UnitLayer_setMaxLevel RTSLayer_setMaxLevel
#endif
#ifndef UnitLayer_getHealthInterface
#define UnitLayer_getHealthInterface RTSLayer_getHealthInterface
#endif
#ifndef UnitLayer_setHealthInterface
#define UnitLayer_setHealthInterface RTSLayer_setHealthInterface
#endif
#ifndef UnitLayer_getRTSFormInput
#define UnitLayer_getRTSFormInput RTSLayer_getRTSFormInput
#endif
#ifndef UnitLayer_isDestroyed
#define UnitLayer_isDestroyed RTSLayer_isDestroyed
#endif
#ifndef UnitLayer_getEndGeographicMapCellPositionList
#define UnitLayer_getEndGeographicMapCellPositionList RTSLayer_getEndGeographicMapCellPositionList
#endif
#ifndef UnitLayer_getGeographicMapCellPositionArea
#define UnitLayer_getGeographicMapCellPositionArea RTSLayer_getGeographicMapCellPositionArea
#endif
#ifndef UnitLayer_shouldHandleStartSameAsEnd
#define UnitLayer_shouldHandleStartSameAsEnd RTSLayer_shouldHandleStartSameAsEnd
#endif
#ifndef UnitLayer_getWaypointBehavior
#define UnitLayer_getWaypointBehavior RTSLayer_getWaypointBehavior
#endif
#ifndef UnitLayer_getParentLayer
#define UnitLayer_getParentLayer RTSLayer_getParentLayer
#endif
#ifndef UnitLayer_getRTSLayer2LogHelper
#define UnitLayer_getRTSLayer2LogHelper RTSLayer_getRTSLayer2LogHelper
#endif
#ifndef UnitLayer_getWaypointLogHelper
#define UnitLayer_getWaypointLogHelper RTSLayer_getWaypointLogHelper
#endif
#ifndef UnitLayer_getWaypoint2LogHelper
#define UnitLayer_getWaypoint2LogHelper RTSLayer_getWaypoint2LogHelper
#endif
#ifndef UnitLayer_getWaypointRunnableLogHelper
#define UnitLayer_getWaypointRunnableLogHelper RTSLayer_getWaypointRunnableLogHelper
#endif
#ifndef UnitLayer_shouldAddWaypointFromBuilding
#define UnitLayer_shouldAddWaypointFromBuilding RTSLayer_shouldAddWaypointFromBuilding
#endif
#ifndef UnitLayer_isShowMoreCaptionStates
#define UnitLayer_isShowMoreCaptionStates RTSLayer_isShowMoreCaptionStates
#endif
#ifndef UnitLayer_getTopLeftGeographicMapCellPosition
#define UnitLayer_getTopLeftGeographicMapCellPosition RTSLayer_getTopLeftGeographicMapCellPosition
#endif
#ifndef UnitLayer_getMoveOutOfBuildAreaPath
#define UnitLayer_getMoveOutOfBuildAreaPath RTSLayer_getMoveOutOfBuildAreaPath
#endif
#ifndef UnitLayer_getSurroundingGeographicMapCellPositionList
#define UnitLayer_getSurroundingGeographicMapCellPositionList RTSLayer_getSurroundingGeographicMapCellPositionList
#endif
#ifndef UnitLayer_isWaypointListEmptyOrOnlyTargets
#define UnitLayer_isWaypointListEmptyOrOnlyTargets RTSLayer_isWaypointListEmptyOrOnlyTargets
#endif
#ifndef UnitLayer_buildingChase
#define UnitLayer_buildingChase RTSLayer_buildingChase
#endif
#ifndef UnitLayer_getMinStaticType
#define UnitLayer_getMinStaticType RTSLayer_getMinStaticType
#endif
#ifndef UnitLayer_getMaxStaticType
#define UnitLayer_getMaxStaticType RTSLayer_getMaxStaticType
#endif
#ifndef UnitLayer_isRTSLayer
#define UnitLayer_isRTSLayer RTSLayer_isRTSLayer
#endif
#ifndef UnitLayer_implmentsTickableInterface
#define UnitLayer_implmentsTickableInterface RTSLayer_implmentsTickableInterface
#endif
#ifndef UnitLayer_implmentsGameInputInterface
#define UnitLayer_implmentsGameInputInterface RTSLayer_implmentsGameInputInterface
#endif
#ifndef UnitLayer_getRootName
#define UnitLayer_getRootName RTSLayer_getRootName
#endif
#ifndef UnitLayer_getRotationAnimationInterface
#define UnitLayer_getRotationAnimationInterface RTSLayer_getRotationAnimationInterface
#endif
#ifndef UnitLayer_setFrame
#define UnitLayer_setFrame RTSLayer_setFrame
#endif
#ifndef UnitLayer_setRotationAnimationInterface
#define UnitLayer_setRotationAnimationInterface RTSLayer_setRotationAnimationInterface
#endif
#ifndef UnitLayer_getMultiplayerBehavior
#define UnitLayer_getMultiplayerBehavior MultiPlayerGameLayer_getMultiplayerBehavior
#endif
#ifndef UnitLayer_setPingInfo
#define UnitLayer_setPingInfo MultiPlayerGameLayer_setPingInfo
#endif
#ifndef UnitLayer_setFiring
#define UnitLayer_setFiring MultiPlayerGameLayer_setFiring
#endif
#ifndef UnitLayer_getFiring
#define UnitLayer_getFiring MultiPlayerGameLayer_getFiring
#endif
#ifndef UnitLayer_getNullInstance
#define UnitLayer_getNullInstance CollidableDestroyableDamageableLayer_getNullInstance
#endif
#ifndef UnitLayer_initPosition
#define UnitLayer_initPosition CollidableDestroyableDamageableLayer_initPosition
#endif
#ifndef UnitLayer_initPositionXYZ
#define UnitLayer_initPositionXYZ CollidableDestroyableDamageableLayer_initPositionXYZ
#endif
#ifndef UnitLayer_isDestroyed
#define UnitLayer_isDestroyed CollidableDestroyableDamageableLayer_isDestroyed
#endif
#ifndef UnitLayer_getGroupInterface
#define UnitLayer_getGroupInterface CollidableDestroyableDamageableLayer_getGroupInterface
#endif
#ifndef UnitLayer_setGroupInterface
#define UnitLayer_setGroupInterface CollidableDestroyableDamageableLayer_setGroupInterface
#endif
#ifndef UnitLayer_isReadyForExplosion
#define UnitLayer_isReadyForExplosion CollidableDestroyableDamageableLayer_isReadyForExplosion
#endif
#ifndef UnitLayer_setReadyForExplosion
#define UnitLayer_setReadyForExplosion CollidableDestroyableDamageableLayer_setReadyForExplosion
#endif
#ifndef UnitLayer_getInitWidth
#define UnitLayer_getInitWidth CollidableDestroyableDamageableLayer_getInitWidth
#endif
#ifndef UnitLayer_getInitHeight
#define UnitLayer_getInitHeight CollidableDestroyableDamageableLayer_getInitHeight
#endif
#ifndef UnitLayer_getInitX
#define UnitLayer_getInitX CollidableDestroyableDamageableLayer_getInitX
#endif
#ifndef UnitLayer_getInitY
#define UnitLayer_getInitY CollidableDestroyableDamageableLayer_getInitY
#endif
#ifndef UnitLayer_strafeLeft
#define UnitLayer_strafeLeft CollidableDestroyableDamageableLayer_strafeLeft
#endif
#ifndef UnitLayer_strafeRight
#define UnitLayer_strafeRight CollidableDestroyableDamageableLayer_strafeRight
#endif
#ifndef UnitLayer_special1
#define UnitLayer_special1 CollidableDestroyableDamageableLayer_special1
#endif
#ifndef UnitLayer_special2
#define UnitLayer_special2 CollidableDestroyableDamageableLayer_special2
#endif
#ifndef UnitLayer_special3
#define UnitLayer_special3 CollidableDestroyableDamageableLayer_special3
#endif
#ifndef UnitLayer_special4
#define UnitLayer_special4 CollidableDestroyableDamageableLayer_special4
#endif
#ifndef UnitLayer_special5
#define UnitLayer_special5 CollidableDestroyableDamageableLayer_special5
#endif
#ifndef UnitLayer_upAnalog
#define UnitLayer_upAnalog CollidableDestroyableDamageableLayer_upAnalog
#endif
#ifndef UnitLayer_downAnalog
#define UnitLayer_downAnalog CollidableDestroyableDamageableLayer_downAnalog
#endif
#ifndef UnitLayer_rightAnalog
#define UnitLayer_rightAnalog CollidableDestroyableDamageableLayer_rightAnalog
#endif
#ifndef UnitLayer_leftAnalog
#define UnitLayer_leftAnalog CollidableDestroyableDamageableLayer_leftAnalog
#endif
#ifndef UnitLayer_rightTrigger
#define UnitLayer_rightTrigger CollidableDestroyableDamageableLayer_rightTrigger
#endif
#ifndef UnitLayer_leftTrigger
#define UnitLayer_leftTrigger CollidableDestroyableDamageableLayer_leftTrigger
#endif
#ifndef UnitLayer_onDestroyed
#define UnitLayer_onDestroyed CollidableDestroyableDamageableLayer_onDestroyed
#endif
#ifndef UnitLayer_getPickupBehavior
#define UnitLayer_getPickupBehavior CollidableDestroyableDamageableLayer_getPickupBehavior
#endif
#ifndef UnitLayer_setPickupBehavior
#define UnitLayer_setPickupBehavior CollidableDestroyableDamageableLayer_setPickupBehavior
#endif
#ifndef UnitLayer_addPart
#define UnitLayer_addPart CollidableDestroyableDamageableLayer_addPart
#endif
#ifndef UnitLayer_setPartInterfaceArray
#define UnitLayer_setPartInterfaceArray CollidableDestroyableDamageableLayer_setPartInterfaceArray
#endif
#ifndef UnitLayer_getPartInterfaceArray
#define UnitLayer_getPartInterfaceArray CollidableDestroyableDamageableLayer_getPartInterfaceArray
#endif
#ifndef UnitLayer_toStringAppend
#define UnitLayer_toStringAppend CollidableDestroyableDamageableLayer_toStringAppend
#endif
#ifndef UnitLayer_toString
#define UnitLayer_toString CollidableDestroyableDamageableLayer_toString
#endif
#ifndef UnitLayer_getNullInstance
#define UnitLayer_getNullInstance CollidableCompositeLayer_getNullInstance
#endif
#ifndef UnitLayer_getArtificialIntelligenceInterface
#define UnitLayer_getArtificialIntelligenceInterface CollidableCompositeLayer_getArtificialIntelligenceInterface
#endif
#ifndef UnitLayer_getCollidableInferface
#define UnitLayer_getCollidableInferface CollidableCompositeLayer_getCollidableInferface
#endif
#ifndef UnitLayer_setCollidableInferface
#define UnitLayer_setCollidableInferface CollidableCompositeLayer_setCollidableInferface
#endif
#ifndef UnitLayer_implmentsCollidableInterface
#define UnitLayer_implmentsCollidableInterface CollidableCompositeLayer_implmentsCollidableInterface
#endif
#ifndef UnitLayer_toStringAppend
#define UnitLayer_toStringAppend CollidableCompositeLayer_toStringAppend
#endif
#ifndef UnitLayer_toString
#define UnitLayer_toString CollidableCompositeLayer_toString
#endif
#ifndef UnitLayer_createPaintable
#define UnitLayer_createPaintable AllBinaryGameLayer_createPaintable
#endif
#ifndef UnitLayer_set
#define UnitLayer_set AllBinaryGameLayer_set
#endif
#ifndef UnitLayer_getGameKeyEventList
#define UnitLayer_getGameKeyEventList AllBinaryGameLayer_getGameKeyEventList
#endif
#ifndef UnitLayer_processTick
#define UnitLayer_processTick AllBinaryGameLayer_processTick
#endif
#ifndef UnitLayer_onEvent
#define UnitLayer_onEvent AllBinaryGameLayer_onEvent
#endif
#ifndef UnitLayer_onViewPositionChangeEvent
#define UnitLayer_onViewPositionChangeEvent AllBinaryGameLayer_onViewPositionChangeEvent
#endif
#ifndef UnitLayer_onChangeEvent
#define UnitLayer_onChangeEvent AllBinaryGameLayer_onChangeEvent
#endif
#ifndef UnitLayer_paintFirst
#define UnitLayer_paintFirst AllBinaryGameLayer_paintFirst
#endif
#ifndef UnitLayer_paintDebug
#define UnitLayer_paintDebug AllBinaryGameLayer_paintDebug
#endif
#ifndef UnitLayer_setWidth
#define UnitLayer_setWidth AllBinaryGameLayer_setWidth
#endif
#ifndef UnitLayer_setHeight
#define UnitLayer_setHeight AllBinaryGameLayer_setHeight
#endif
#ifndef UnitLayer_setPosition
#define UnitLayer_setPosition AllBinaryLayer_setPosition
#endif
#ifndef UnitLayer_moveDXYZ
#define UnitLayer_moveDXYZ AllBinaryLayer_moveDXYZ
#endif
#ifndef UnitLayer_getXP
#define UnitLayer_getXP AllBinaryLayer_getXP
#endif
#ifndef UnitLayer_getYP
#define UnitLayer_getYP AllBinaryLayer_getYP
#endif
#ifndef UnitLayer_getZP
#define UnitLayer_getZP AllBinaryLayer_getZP
#endif
#ifndef UnitLayer_getWidth
#define UnitLayer_getWidth AllBinaryLayer_getWidth
#endif
#ifndef UnitLayer_getHeight
#define UnitLayer_getHeight AllBinaryLayer_getHeight
#endif
#ifndef UnitLayer_setVisible
#define UnitLayer_setVisible AllBinaryLayer_setVisible
#endif
#ifndef UnitLayer_isVisible
#define UnitLayer_isVisible AllBinaryLayer_isVisible
#endif
#ifndef UnitLayer_onChangeEvent
#define UnitLayer_onChangeEvent AllBinaryLayer_onChangeEvent
#endif
#ifndef UnitLayer_paintThreed
#define UnitLayer_paintThreed AllBinaryLayer_paintThreed
#endif
#ifndef UnitLayer_getX2
#define UnitLayer_getX2 AllBinaryLayer_getX2
#endif
#ifndef UnitLayer_getY2
#define UnitLayer_getY2 AllBinaryLayer_getY2
#endif
#ifndef UnitLayer_getZ2
#define UnitLayer_getZ2 AllBinaryLayer_getZ2
#endif
#ifndef UnitLayer_getName
#define UnitLayer_getName AllBinaryLayer_getName
#endif
#ifndef UnitLayer_setHalfWidth
#define UnitLayer_setHalfWidth AllBinaryLayer_setHalfWidth
#endif
#ifndef UnitLayer_getHalfWidth
#define UnitLayer_getHalfWidth AllBinaryLayer_getHalfWidth
#endif
#ifndef UnitLayer_setHalfHeight
#define UnitLayer_setHalfHeight AllBinaryLayer_setHalfHeight
#endif
#ifndef UnitLayer_getHalfHeight
#define UnitLayer_getHalfHeight AllBinaryLayer_getHalfHeight
#endif
#ifndef UnitLayer_getHalfDepth
#define UnitLayer_getHalfDepth AllBinaryLayer_getHalfDepth
#endif
#ifndef UnitLayer_getViewPosition
#define UnitLayer_getViewPosition AllBinaryLayer_getViewPosition
#endif
#ifndef UnitLayer_setViewPosition
#define UnitLayer_setViewPosition AllBinaryLayer_setViewPosition
#endif
#ifndef UnitLayer_getGroupInterface
#define UnitLayer_getGroupInterface AllBinaryLayer_getGroupInterface
#endif
#ifndef UnitLayer_implmentsTickableInterface
#define UnitLayer_implmentsTickableInterface AllBinaryLayer_implmentsTickableInterface
#endif
#ifndef UnitLayer_implmentsGameInputInterface
#define UnitLayer_implmentsGameInputInterface AllBinaryLayer_implmentsGameInputInterface
#endif
#ifndef UnitLayer_implmentsArtificialIntelligenceCompositeInterface
#define UnitLayer_implmentsArtificialIntelligenceCompositeInterface AllBinaryLayer_implmentsArtificialIntelligenceCompositeInterface
#endif
#ifndef UnitLayer_implmentsCollidableInterface
#define UnitLayer_implmentsCollidableInterface AllBinaryLayer_implmentsCollidableInterface
#endif
#ifndef UnitLayer_implementsThreedInterface
#define UnitLayer_implementsThreedInterface AllBinaryLayer_implementsThreedInterface
#endif
#ifndef UnitLayer_getMultiPlayerType
#define UnitLayer_getMultiPlayerType AllBinaryLayer_getMultiPlayerType
#endif
#ifndef UnitLayer_toStringAppend
#define UnitLayer_toStringAppend AllBinaryLayer_toStringAppend
#endif
#ifndef UnitLayer_toString
#define UnitLayer_toString AllBinaryLayer_toString
#endif
#ifndef UnitLayer_setPosition
#define UnitLayer_setPosition Layer_setPosition
#endif
#ifndef UnitLayer_moveDXY
#define UnitLayer_moveDXY Layer_moveDXY
#endif
#ifndef UnitLayer_moveDXYZ
#define UnitLayer_moveDXYZ Layer_moveDXYZ
#endif
#ifndef UnitLayer_getXP
#define UnitLayer_getXP Layer_getXP
#endif
#ifndef UnitLayer_getYP
#define UnitLayer_getYP Layer_getYP
#endif
#ifndef UnitLayer_getZP
#define UnitLayer_getZP Layer_getZP
#endif
#ifndef UnitLayer_getWidth
#define UnitLayer_getWidth Layer_getWidth
#endif
#ifndef UnitLayer_getHeight
#define UnitLayer_getHeight Layer_getHeight
#endif
#ifndef UnitLayer_getDepth
#define UnitLayer_getDepth Layer_getDepth
#endif
#ifndef UnitLayer_setVisible
#define UnitLayer_setVisible Layer_setVisible
#endif
#ifndef UnitLayer_isVisible
#define UnitLayer_isVisible Layer_isVisible
#endif
#ifndef UnitLayer_setLayerWidth
#define UnitLayer_setLayerWidth Layer_setLayerWidth
#endif
#ifndef UnitLayer_setLayerHeight
#define UnitLayer_setLayerHeight Layer_setLayerHeight
#endif
#ifndef UnitLayer_toStringAppend
#define UnitLayer_toStringAppend Layer_toStringAppend
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void UnitLayer_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void UnitLayer_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_UNIT_UNITLAYER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_UNIT_UNITLAYER_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_UNIT_UNITLAYER_H_AFTER_STRUCT

#include "org/allbinary/game/layer/AdvancedRTSGameLayer.h"
#include "org/allbinary/game/layer/building/event/BuildingEventListenerInterface.h"
#include "org/allbinary/game/tracking/TrackingEventListenerInterface.h"
#include "java/lang/Integer.h"

#if __has_include("org/allbinary/animation/Animation.h")
#include "org/allbinary/animation/Animation.h"
#endif
#if __has_include("org/allbinary/animation/IndexedAnimation.h")
#include "org/allbinary/animation/IndexedAnimation.h"
#endif
#if __has_include("org/allbinary/animation/RotationAnimation.h")
#include "org/allbinary/animation/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/animation/caption/CaptionAnimationHelperBase.h")
#include "org/allbinary/animation/caption/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/combat/damage/DamageFloaters.h")
#include "org/allbinary/game/combat/damage/DamageFloaters.h"
#endif
#if __has_include("org/allbinary/game/identification/GroupCommonFactory.h")
#include "org/allbinary/game/identification/GroupCommonFactory.h"
#endif
#if __has_include("org/allbinary/game/layer/PathAnimation.h")
#include "org/allbinary/game/layer/PathAnimation.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSLayerLogHelper.h")
#include "org/allbinary/game/layer/RTSLayerLogHelper.h"
#endif
#if __has_include("org/allbinary/game/layer/VehicleProperties.h")
#include "org/allbinary/game/layer/VehicleProperties.h"
#endif
#if __has_include("org/allbinary/game/layer/capital/event/CapitalEvent.h")
#include "org/allbinary/game/layer/capital/event/CapitalEvent.h"
#endif
#if __has_include("org/allbinary/game/layer/geographic/map/LayerPartialCellPositionsUtil.h")
#include "org/allbinary/game/layer/geographic/map/LayerPartialCellPositionsUtil.h"
#endif
#if __has_include("org/allbinary/game/tracking/TrackingEvent.h")
#include "org/allbinary/game/tracking/TrackingEvent.h"
#endif
#if __has_include("org/allbinary/graphics/CellPositionFactory.h")
#include "org/allbinary/graphics/CellPositionFactory.h"
#endif
#if __has_include("org/allbinary/graphics/color/BasicColorFactory.h")
#include "org/allbinary/graphics/color/BasicColorFactory.h"
#endif
#if __has_include("org/allbinary/graphics/paint/Paintable.h")
#include "org/allbinary/graphics/paint/Paintable.h"
#endif
#if __has_include("org/allbinary/layer/LayerInterfaceFactoryInterface.h")
#include "org/allbinary/layer/LayerInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/logic/math/BasicDecimal.h")
#include "org/allbinary/logic/math/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/math/AngleFactory.h")
#include "org/allbinary/math/AngleFactory.h"
#endif
#if __has_include("org/allbinary/math/LayerDistanceUtil.h")
#include "org/allbinary/math/LayerDistanceUtil.h"
#endif
#if __has_include("org/allbinary/math/NamedAngle.h")
#include "org/allbinary/math/NamedAngle.h"
#endif
#if __has_include("org/allbinary/media/audio/Sound.h")
#include "org/allbinary/media/audio/Sound.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#if __has_include("org/allbinary/animation/caption/CaptionAnimationHelperBase.h")
#include "org/allbinary/animation/caption/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectionHudPaintable.h")
#include "org/allbinary/game/layer/SelectionHudPaintable.h"
#endif
#if __has_include("org/allbinary/game/layer/VehicleProperties.h")
#include "org/allbinary/game/layer/VehicleProperties.h"
#endif
#if __has_include("org/allbinary/game/tracking/TrackingEvent.h")
#include "org/allbinary/game/tracking/TrackingEvent.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_UNIT_UNITLAYER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
