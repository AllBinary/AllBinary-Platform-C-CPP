#ifndef ORG_ALLBINARY_GAME_LAYER_BUILDING_BUILDINGLAYER_H
#define ORG_ALLBINARY_GAME_LAYER_BUILDING_BUILDINGLAYER_H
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
// package org.allbinary.game.layer.building

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct SimulatedBuildingPropertiesFactory SimulatedBuildingPropertiesFactory;
typedef struct BuildingPropertiesFactory BuildingPropertiesFactory;
typedef struct BuildingInfoHudPaintable BuildingInfoHudPaintable;
typedef struct Graphics Graphics;
typedef struct ExplosionBasicSound ExplosionBasicSound;
typedef struct NullAnimationFactory NullAnimationFactory;
typedef struct NullIndexedAnimationFactory NullIndexedAnimationFactory;
typedef struct GroupFactory GroupFactory;
typedef struct NullRTSFormInputFactory NullRTSFormInputFactory;
typedef struct RTSFormInput RTSFormInput;
typedef struct VisibleCellPositionsSingleton VisibleCellPositionsSingleton;
typedef struct AdvancedRTSGameLayer AdvancedRTSGameLayer;
typedef struct AdvancedRTSPlayerLayerInterface AdvancedRTSPlayerLayerInterface;
typedef struct AdvancedRTSProperties AdvancedRTSProperties;
typedef struct CollidableRTSBehavior CollidableRTSBehavior;
typedef struct RTSLayerUtil RTSLayerUtil;
typedef struct RTSPlayerLayerInterface RTSPlayerLayerInterface;
typedef struct SelectionHudPaintable SelectionHudPaintable;
typedef struct Waypoint Waypoint;
typedef struct TileLayerPositionIntoViewPosition TileLayerPositionIntoViewPosition;
typedef struct RectangleFactory RectangleFactory;
typedef struct StringUtil StringUtil;
typedef struct BasicArrayList BasicArrayList;
typedef struct BasicArrayListD BasicArrayListD;
typedef struct AnimationInterfaceFactoryInterface AnimationInterfaceFactoryInterface;
typedef struct ProceduralAnimationInterfaceFactoryInterface ProceduralAnimationInterfaceFactoryInterface;
typedef struct RotationAnimationInterfaceCompositeInterface RotationAnimationInterfaceCompositeInterface;
typedef struct Direction Direction;
typedef struct DirectionFactory DirectionFactory;
typedef struct DamageFloaters DamageFloaters;
typedef struct Health Health;
typedef struct Group Group;
typedef struct GeographicMapCellPositionAreaBase GeographicMapCellPositionAreaBase;
typedef struct NullPathFindingLayer NullPathFindingLayer;
typedef struct TrackingEvent TrackingEvent;
typedef struct TrackingEventHandler TrackingEventHandler;
typedef struct TrackingEventListenerInterface TrackingEventListenerInterface;
typedef struct Rectangle Rectangle;
typedef struct Paintable Paintable;
typedef struct AllBinaryLayerManager AllBinaryLayerManager;
typedef struct SecondaryPlayerQueueFactory SecondaryPlayerQueueFactory;
typedef struct SelectSound SelectSound;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct GeographicMapDirectionUtil GeographicMapDirectionUtil;
typedef struct DropCellPositionHistory DropCellPositionHistory;
typedef struct TimeDelayHelper TimeDelayHelper;
typedef struct BasicArrayListS BasicArrayListS;
typedef struct RemoteInfo RemoteInfo;
typedef struct ABHashtable ABHashtable;
typedef struct RotationAnimation RotationAnimation;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/layer/AdvancedRTSGameLayer.h"
#include "org/allbinary/animation/RotationAnimationInterfaceCompositeInterface.h"
#include "org/allbinary/game/tracking/TrackingEventListenerInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct BuildingLayer BuildingLayer;
struct BuildingLayer {
    AdvancedRTSGameLayer base;
    RotationAnimationInterfaceCompositeInterface RotationAnimationInterfaceCompositeInterface_interface;
    TrackingEventListenerInterface TrackingEventListenerInterface_interface;
    int32_t buildingLevelCost;
    int32_t productivity;
    int32_t efficiency;
    int32_t efficiencyPerLevel;
    TrackingEvent* trackingEvent;
    DamageFloaters* damageFloaters;
    Paintable* damageFloatersPaintableInterface;
    Paintable* healthBar;
    ABHashtable* pathsHashtable;
    bool local;
    TimeDelayHelper* timeDelayHelper;
};


BuildingLayer* BuildingLayer_new(RemoteInfo* remoteInfo, BuildingPropertiesFactory* buildingPropertiesFactory, AdvancedRTSProperties* advancedRTSProperties, Group** groupInterface, const char* rootName, const char* name, Health* healthInterface, RTSFormInput* rtsFormInput, AnimationInterfaceFactoryInterface* animationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* emptyAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* baseAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* buildAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* verticleBuildAnimationInterfaceFactoryInterface, ProceduralAnimationInterfaceFactoryInterface* proceduralAnimationInterfaceFactoryInterface, Rectangle* rectangle, int32_t x, int32_t y);

BuildingLayer* BuildingLayer_createSimulated(void);

void BuildingLayer_init(BuildingLayer* this, RemoteInfo* remoteInfo, BuildingPropertiesFactory* buildingPropertiesFactory, AdvancedRTSProperties* advancedRTSProperties, Group** groupInterface, const char* rootName, const char* name, Health* healthInterface, RTSFormInput* rtsFormInput, AnimationInterfaceFactoryInterface* animationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* emptyAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* baseAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* buildAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* verticleBuildAnimationInterfaceFactoryInterface, ProceduralAnimationInterfaceFactoryInterface* proceduralAnimationInterfaceFactoryInterface, Rectangle* rectangle, int32_t x, int32_t y);

void BuildingLayer_initVisibility(BuildingLayer* this, RTSPlayerLayerInterface* rtsPlayerLayerInterface);

void BuildingLayer_construct(BuildingLayer* this, RTSPlayerLayerInterface* rtsPlayerLayerInterface);

void BuildingLayer_onMovement(BuildingLayer* this, TrackingEvent* trackingEvent);

void BuildingLayer_processBuiltTick(BuildingLayer* this, AllBinaryLayerManager* allBinaryLayerManager);


int32_t BuildingLayer_getCost(BuildingLayer* this);

int32_t BuildingLayer_getDowngradeCost(BuildingLayer* this);

int32_t BuildingLayer_getUpgradeCost(BuildingLayer* this);

void BuildingLayer_downgrade(BuildingLayer* this);

void BuildingLayer_upgrade(BuildingLayer* this);


void BuildingLayer_setBuildingLevelCost(BuildingLayer* this, int32_t buildingLevelCost);

int32_t BuildingLayer_getProductivity(BuildingLayer* this);

void BuildingLayer_setProductivity(BuildingLayer* this, int32_t productivity);

int32_t BuildingLayer_getEfficiency(BuildingLayer* this);

void BuildingLayer_setEfficiency(BuildingLayer* this, int32_t efficiency);


BasicArrayList* BuildingLayer_getMoveOutOfBuildAreaPath(BuildingLayer* this, GeographicMapCellPosition* geographicMapCellPosition);

BasicArrayList* BuildingLayer_getEndGeographicMapCellPositionList(BuildingLayer* this);

bool BuildingLayer_shouldHandleStartSameAsEnd(BuildingLayer* this);

void BuildingLayer_paint(BuildingLayer* this, Graphics* graphics);

void BuildingLayer_damage(BuildingLayer* this, int32_t damage, int32_t damageType);

int32_t BuildingLayer_getDamage(BuildingLayer* this, int32_t damageType);

void BuildingLayer_addVisibility(BuildingLayer* this);

void BuildingLayer_removeVisibility(BuildingLayer* this);

void BuildingLayer_setDestroyed(BuildingLayer* this, bool destroyed);

SelectionHudPaintable* BuildingLayer_createHudPaintable(BuildingLayer* this);

SelectionHudPaintable* BuildingLayer_getHudPaintable(BuildingLayer* this);

int32_t BuildingLayer_getType(BuildingLayer* this);

int32_t BuildingLayer_getStaticType(void);

RotationAnimation* BuildingLayer_getRotationAnimationInterface(BuildingLayer* this);

void BuildingLayer_setFrame(BuildingLayer* this, int32_t index);
#define BuildingLayer_new17 BuildingLayer_new
#define BuildingLayer_init17 BuildingLayer_init
#ifndef BuildingLayer_updateWaypointBehavior
#define BuildingLayer_updateWaypointBehavior AdvancedRTSGameLayer_updateWaypointBehavior
#endif
#ifndef BuildingLayer_getParentLayer
#define BuildingLayer_getParentLayer AdvancedRTSGameLayer_getParentLayer
#endif
#ifndef BuildingLayer_setParentLayer
#define BuildingLayer_setParentLayer AdvancedRTSGameLayer_setParentLayer
#endif
#ifndef BuildingLayer_getWaypointBehavior
#define BuildingLayer_getWaypointBehavior AdvancedRTSGameLayer_getWaypointBehavior
#endif
#ifndef BuildingLayer_setWaypointBehavior
#define BuildingLayer_setWaypointBehavior AdvancedRTSGameLayer_setWaypointBehavior
#endif
#ifndef BuildingLayer_getWaypointLogHelper
#define BuildingLayer_getWaypointLogHelper AdvancedRTSGameLayer_getWaypointLogHelper
#endif
#ifndef BuildingLayer_getWaypoint2LogHelper
#define BuildingLayer_getWaypoint2LogHelper AdvancedRTSGameLayer_getWaypoint2LogHelper
#endif
#ifndef BuildingLayer_getWaypointRunnableLogHelper
#define BuildingLayer_getWaypointRunnableLogHelper AdvancedRTSGameLayer_getWaypointRunnableLogHelper
#endif
#ifndef BuildingLayer_shouldAddWaypointFromBuilding
#define BuildingLayer_shouldAddWaypointFromBuilding AdvancedRTSGameLayer_shouldAddWaypointFromBuilding
#endif
#ifndef BuildingLayer_isWaypointListEmptyOrOnlyTargets
#define BuildingLayer_isWaypointListEmptyOrOnlyTargets AdvancedRTSGameLayer_isWaypointListEmptyOrOnlyTargets
#endif
#ifndef BuildingLayer_buildingChase
#define BuildingLayer_buildingChase AdvancedRTSGameLayer_buildingChase
#endif
#ifndef BuildingLayer_getSurroundingGeographicMapCellPositionList
#define BuildingLayer_getSurroundingGeographicMapCellPositionList AdvancedRTSGameLayer_getSurroundingGeographicMapCellPositionList
#endif
#ifndef BuildingLayer_setSelected
#define BuildingLayer_setSelected AdvancedRTSGameLayer_setSelected
#endif
#ifndef BuildingLayer_onDestroyed
#define BuildingLayer_onDestroyed AdvancedRTSGameLayer_onDestroyed
#endif
#ifndef BuildingLayer_createSimulatedInstance
#define BuildingLayer_createSimulatedInstance RTSLayer_createSimulatedInstance
#endif
#ifndef BuildingLayer_setAllBinaryGameLayerManager
#define BuildingLayer_setAllBinaryGameLayerManager RTSLayer_setAllBinaryGameLayerManager
#endif
#ifndef BuildingLayer_updateWaypointBehavior
#define BuildingLayer_updateWaypointBehavior RTSLayer_updateWaypointBehavior
#endif
#ifndef BuildingLayer_select
#define BuildingLayer_select RTSLayer_select
#endif
#ifndef BuildingLayer_deselect
#define BuildingLayer_deselect RTSLayer_deselect
#endif
#ifndef BuildingLayer_setSelected
#define BuildingLayer_setSelected RTSLayer_setSelected
#endif
#ifndef BuildingLayer_isSelected
#define BuildingLayer_isSelected RTSLayer_isSelected
#endif
#ifndef BuildingLayer_getPercentComplete
#define BuildingLayer_getPercentComplete RTSLayer_getPercentComplete
#endif
#ifndef BuildingLayer_getScrollSelectionForm
#define BuildingLayer_getScrollSelectionForm RTSLayer_getScrollSelectionForm
#endif
#ifndef BuildingLayer_initInputProcessors
#define BuildingLayer_initInputProcessors RTSLayer_initInputProcessors
#endif
#ifndef BuildingLayer_processTick
#define BuildingLayer_processTick RTSLayer_processTick
#endif
#ifndef BuildingLayer_processInput
#define BuildingLayer_processInput RTSLayer_processInput
#endif
#ifndef BuildingLayer_reload
#define BuildingLayer_reload RTSLayer_reload
#endif
#ifndef BuildingLayer_onMovementFound
#define BuildingLayer_onMovementFound RTSLayer_onMovementFound
#endif
#ifndef BuildingLayer_getSourceId
#define BuildingLayer_getSourceId RTSLayer_getSourceId
#endif
#ifndef BuildingLayer_isCompleted
#define BuildingLayer_isCompleted RTSLayer_isCompleted
#endif
#ifndef BuildingLayer_build
#define BuildingLayer_build RTSLayer_build
#endif
#ifndef BuildingLayer_isSelfUpgradeable
#define BuildingLayer_isSelfUpgradeable RTSLayer_isSelfUpgradeable
#endif
#ifndef BuildingLayer_isUpgradeable
#define BuildingLayer_isUpgradeable RTSLayer_isUpgradeable
#endif
#ifndef BuildingLayer_isDowngradeable
#define BuildingLayer_isDowngradeable RTSLayer_isDowngradeable
#endif
#ifndef BuildingLayer_getLevel
#define BuildingLayer_getLevel RTSLayer_getLevel
#endif
#ifndef BuildingLayer_setLevel
#define BuildingLayer_setLevel RTSLayer_setLevel
#endif
#ifndef BuildingLayer_getVerticleBuildAnimationInterface
#define BuildingLayer_getVerticleBuildAnimationInterface RTSLayer_getVerticleBuildAnimationInterface
#endif
#ifndef BuildingLayer_getAnimationInterface
#define BuildingLayer_getAnimationInterface RTSLayer_getAnimationInterface
#endif
#ifndef BuildingLayer_setAnimationInterface
#define BuildingLayer_setAnimationInterface RTSLayer_setAnimationInterface
#endif
#ifndef BuildingLayer_setTarget
#define BuildingLayer_setTarget RTSLayer_setTarget
#endif
#ifndef BuildingLayer_getMaxLevel
#define BuildingLayer_getMaxLevel RTSLayer_getMaxLevel
#endif
#ifndef BuildingLayer_setMaxLevel
#define BuildingLayer_setMaxLevel RTSLayer_setMaxLevel
#endif
#ifndef BuildingLayer_getHealthInterface
#define BuildingLayer_getHealthInterface RTSLayer_getHealthInterface
#endif
#ifndef BuildingLayer_setHealthInterface
#define BuildingLayer_setHealthInterface RTSLayer_setHealthInterface
#endif
#ifndef BuildingLayer_getRTSFormInput
#define BuildingLayer_getRTSFormInput RTSLayer_getRTSFormInput
#endif
#ifndef BuildingLayer_isDestroyed
#define BuildingLayer_isDestroyed RTSLayer_isDestroyed
#endif
#ifndef BuildingLayer_getGeographicMapCellPositionArea
#define BuildingLayer_getGeographicMapCellPositionArea RTSLayer_getGeographicMapCellPositionArea
#endif
#ifndef BuildingLayer_handleCost
#define BuildingLayer_handleCost RTSLayer_handleCost
#endif
#ifndef BuildingLayer_getWaypointBehavior
#define BuildingLayer_getWaypointBehavior RTSLayer_getWaypointBehavior
#endif
#ifndef BuildingLayer_getParentLayer
#define BuildingLayer_getParentLayer RTSLayer_getParentLayer
#endif
#ifndef BuildingLayer_getRTSLayer2LogHelper
#define BuildingLayer_getRTSLayer2LogHelper RTSLayer_getRTSLayer2LogHelper
#endif
#ifndef BuildingLayer_getWaypointLogHelper
#define BuildingLayer_getWaypointLogHelper RTSLayer_getWaypointLogHelper
#endif
#ifndef BuildingLayer_getWaypoint2LogHelper
#define BuildingLayer_getWaypoint2LogHelper RTSLayer_getWaypoint2LogHelper
#endif
#ifndef BuildingLayer_getWaypointRunnableLogHelper
#define BuildingLayer_getWaypointRunnableLogHelper RTSLayer_getWaypointRunnableLogHelper
#endif
#ifndef BuildingLayer_shouldAddWaypointFromBuilding
#define BuildingLayer_shouldAddWaypointFromBuilding RTSLayer_shouldAddWaypointFromBuilding
#endif
#ifndef BuildingLayer_getCaptionAnimationHelper
#define BuildingLayer_getCaptionAnimationHelper RTSLayer_getCaptionAnimationHelper
#endif
#ifndef BuildingLayer_isShowMoreCaptionStates
#define BuildingLayer_isShowMoreCaptionStates RTSLayer_isShowMoreCaptionStates
#endif
#ifndef BuildingLayer_getCurrentGeographicMapCellPosition
#define BuildingLayer_getCurrentGeographicMapCellPosition RTSLayer_getCurrentGeographicMapCellPosition
#endif
#ifndef BuildingLayer_getTopLeftGeographicMapCellPosition
#define BuildingLayer_getTopLeftGeographicMapCellPosition RTSLayer_getTopLeftGeographicMapCellPosition
#endif
#ifndef BuildingLayer_setClosestGeographicMapCellHistory
#define BuildingLayer_setClosestGeographicMapCellHistory RTSLayer_setClosestGeographicMapCellHistory
#endif
#ifndef BuildingLayer_teleportTo
#define BuildingLayer_teleportTo RTSLayer_teleportTo
#endif
#ifndef BuildingLayer_setLoad
#define BuildingLayer_setLoad RTSLayer_setLoad
#endif
#ifndef BuildingLayer_getSurroundingGeographicMapCellPositionList
#define BuildingLayer_getSurroundingGeographicMapCellPositionList RTSLayer_getSurroundingGeographicMapCellPositionList
#endif
#ifndef BuildingLayer_trackTo
#define BuildingLayer_trackTo RTSLayer_trackTo
#endif
#ifndef BuildingLayer_trackToDXY
#define BuildingLayer_trackToDXY RTSLayer_trackToDXY
#endif
#ifndef BuildingLayer_isWaypointListEmptyOrOnlyTargets
#define BuildingLayer_isWaypointListEmptyOrOnlyTargets RTSLayer_isWaypointListEmptyOrOnlyTargets
#endif
#ifndef BuildingLayer_getTrackingEvent
#define BuildingLayer_getTrackingEvent RTSLayer_getTrackingEvent
#endif
#ifndef BuildingLayer_buildingChase
#define BuildingLayer_buildingChase RTSLayer_buildingChase
#endif
#ifndef BuildingLayer_allStop
#define BuildingLayer_allStop RTSLayer_allStop
#endif
#ifndef BuildingLayer_getMinStaticType
#define BuildingLayer_getMinStaticType RTSLayer_getMinStaticType
#endif
#ifndef BuildingLayer_getMaxStaticType
#define BuildingLayer_getMaxStaticType RTSLayer_getMaxStaticType
#endif
#ifndef BuildingLayer_isRTSLayer
#define BuildingLayer_isRTSLayer RTSLayer_isRTSLayer
#endif
#ifndef BuildingLayer_implmentsTickableInterface
#define BuildingLayer_implmentsTickableInterface RTSLayer_implmentsTickableInterface
#endif
#ifndef BuildingLayer_implmentsGameInputInterface
#define BuildingLayer_implmentsGameInputInterface RTSLayer_implmentsGameInputInterface
#endif
#ifndef BuildingLayer_getRootName
#define BuildingLayer_getRootName RTSLayer_getRootName
#endif
#ifndef BuildingLayer_setRotationAnimationInterface
#define BuildingLayer_setRotationAnimationInterface RTSLayer_setRotationAnimationInterface
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void BuildingLayer_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void BuildingLayer_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_BUILDING_BUILDINGLAYER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_BUILDING_BUILDINGLAYER_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_BUILDING_BUILDINGLAYER_H_AFTER_STRUCT

#include "org/allbinary/game/layer/AdvancedRTSGameLayer.h"
#include "org/allbinary/animation/RotationAnimationInterfaceCompositeInterface.h"
#include "org/allbinary/game/tracking/TrackingEventListenerInterface.h"

#if __has_include("org/allbinary/game/combat/damage/DamageFloaters.h")
#include "org/allbinary/game/combat/damage/DamageFloaters.h"
#endif
#if __has_include("org/allbinary/game/tracking/TrackingEvent.h")
#include "org/allbinary/game/tracking/TrackingEvent.h"
#endif
#if __has_include("org/allbinary/graphics/paint/Paintable.h")
#include "org/allbinary/graphics/paint/Paintable.h"
#endif
#if __has_include("org/allbinary/time/TimeDelayHelper.h")
#include "org/allbinary/time/TimeDelayHelper.h"
#endif
#if __has_include("org/allbinary/util/ABHashtable.h")
#include "org/allbinary/util/ABHashtable.h"
#endif

#if __has_include("org/allbinary/game/layer/SelectionHudPaintable.h")
#include "org/allbinary/game/layer/SelectionHudPaintable.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/animation/RotationAnimation.h")
#include "org/allbinary/animation/RotationAnimation.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_BUILDING_BUILDINGLAYER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
