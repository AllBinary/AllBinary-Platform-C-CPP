#ifndef ORG_ALLBINARY_GAME_LAYER_ADVANCEDRTSGAMELAYER_H
#define ORG_ALLBINARY_GAME_LAYER_ADVANCEDRTSGAMELAYER_H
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
// package org.allbinary.game.layer

#include <ctype.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "allbinary_java.h"
typedef struct RTSLayer RTSLayer;
typedef struct NullPathFindingLayer NullPathFindingLayer;
typedef struct AdvancedRTSProperties AdvancedRTSProperties;
typedef struct PathFindingLayerInterface PathFindingLayerInterface;
typedef struct WaypointBehaviorBase WaypointBehaviorBase;
typedef struct AdvancedRTSPlayerLayerInterface AdvancedRTSPlayerLayerInterface;
typedef struct RTSPlayerLayerInterface RTSPlayerLayerInterface;
typedef struct RTSLayerUtil RTSLayerUtil;
typedef struct Canvas Canvas;
typedef struct AnimationInterfaceFactoryInterface AnimationInterfaceFactoryInterface;
typedef struct NullAnimationFactory NullAnimationFactory;
typedef struct NullIndexedAnimationFactory NullIndexedAnimationFactory;
typedef struct ProceduralAnimationInterfaceFactoryInterface ProceduralAnimationInterfaceFactoryInterface;
typedef struct ShakeAnimationListener ShakeAnimationListener;
typedef struct Direction Direction;
typedef struct DirectionFactory DirectionFactory;
typedef struct GameTypeFactory GameTypeFactory;
typedef struct DestroyedEvent DestroyedEvent;
typedef struct DestroyedEventHandler DestroyedEventHandler;
typedef struct DestroyedEventListenerInterface DestroyedEventListenerInterface;
typedef struct Health Health;
typedef struct Group Group;
typedef struct GroupFactory GroupFactory;
typedef struct GameKeyEventFactory GameKeyEventFactory;
typedef struct NullRTSFormInputFactory NullRTSFormInputFactory;
typedef struct RTSFormInput RTSFormInput;
typedef struct BuildingEventHandler BuildingEventHandler;
typedef struct Waypoint2LogHelper Waypoint2LogHelper;
typedef struct Waypoint2SelectedLogHelper Waypoint2SelectedLogHelper;
typedef struct WaypointBase WaypointBase;
typedef struct WaypointLogHelper WaypointLogHelper;
typedef struct WaypointRunnableLogHelper WaypointRunnableLogHelper;
typedef struct WaypointRunnableSelectedLogHelper WaypointRunnableSelectedLogHelper;
typedef struct WaypointSelectedLogHelper WaypointSelectedLogHelper;
typedef struct RemoteInfo RemoteInfo;
typedef struct NullTickable NullTickable;
typedef struct TickableInterface TickableInterface;
typedef struct TileLayerPositionIntoViewPosition TileLayerPositionIntoViewPosition;
typedef struct Rectangle Rectangle;
typedef struct RectangleFactory RectangleFactory;
typedef struct AllBinaryLayer AllBinaryLayer;
typedef struct StringUtil StringUtil;
typedef struct AngleInfo AngleInfo;
typedef struct FrameUtil FrameUtil;
typedef struct AllBinaryVibrationME AllBinaryVibrationME;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct GeographicMapCompositeInterface GeographicMapCompositeInterface;
typedef struct GeographicMapDirectionUtil GeographicMapDirectionUtil;
typedef struct BasicArrayList BasicArrayList;
typedef struct ViewPositionBase ViewPositionBase;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/combat/destroy/event/DestroyedEventListenerInterface.h"
#include "org/allbinary/game/layer/RTSLayer.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct AdvancedRTSGameLayer AdvancedRTSGameLayer;
struct AdvancedRTSGameLayer {
    RTSLayer base;
    DestroyedEventListenerInterface DestroyedEventListenerInterface_interface;
    ShakeAnimationListener* shakeListener;
    AllBinaryVibrationME* vibration;
    int32_t duration;
    PathFindingLayerInterface* parentLayer;
    TickableInterface* waypointBehaviorBase;
};


AdvancedRTSGameLayer* AdvancedRTSGameLayer_new(RemoteInfo* remoteInfo, PathFindingLayerInterface* parentLayer, AdvancedRTSProperties* advancedRTSProperties, Group** groupInterface, const char* rootName, const char* name, Health* healthInterface, RTSFormInput* rtsFormInput, AnimationInterfaceFactoryInterface* animationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* emptyAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* baseAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* buildAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* verticleBuildAnimationInterfaceFactoryInterface, ProceduralAnimationInterfaceFactoryInterface* proceduralAnimationInterfaceFactoryInterface, Rectangle* rectangle, int32_t x, int32_t y, ViewPositionBase* viewPosition);

AdvancedRTSGameLayer* AdvancedRTSGameLayer_createSimulated(void);

void AdvancedRTSGameLayer_init(AdvancedRTSGameLayer* this, RemoteInfo* remoteInfo, PathFindingLayerInterface* parentLayer, AdvancedRTSProperties* advancedRTSProperties, Group** groupInterface, const char* rootName, const char* name, Health* healthInterface, RTSFormInput* rtsFormInput, AnimationInterfaceFactoryInterface* animationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* emptyAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* baseAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* buildAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* verticleBuildAnimationInterfaceFactoryInterface, ProceduralAnimationInterfaceFactoryInterface* proceduralAnimationInterfaceFactoryInterface, Rectangle* rectangle, int32_t x, int32_t y, ViewPositionBase* viewPosition);

void AdvancedRTSGameLayer_updateWaypointBehavior(AdvancedRTSGameLayer* this, BasicGeographicMap* geographicMapInterface);

void AdvancedRTSGameLayer_initVisibility(AdvancedRTSGameLayer* this, RTSPlayerLayerInterface* rtsPlayerLayerInterface);

void AdvancedRTSGameLayer_construct(AdvancedRTSGameLayer* this, RTSPlayerLayerInterface* rtsPlayerLayerInterface);

void AdvancedRTSGameLayer_setDestroyed(AdvancedRTSGameLayer* this, bool destroyed);

PathFindingLayerInterface* AdvancedRTSGameLayer_getParentLayer(AdvancedRTSGameLayer* this);

void AdvancedRTSGameLayer_setParentLayer(AdvancedRTSGameLayer* this, PathFindingLayerInterface* parentLayer);

WaypointBehaviorBase* AdvancedRTSGameLayer_getWaypointBehavior(AdvancedRTSGameLayer* this);

void AdvancedRTSGameLayer_setWaypointBehavior(AdvancedRTSGameLayer* this, WaypointBehaviorBase* unitWaypointHelper);

WaypointLogHelper* AdvancedRTSGameLayer_getWaypointLogHelper(AdvancedRTSGameLayer* this);

Waypoint2LogHelper* AdvancedRTSGameLayer_getWaypoint2LogHelper(AdvancedRTSGameLayer* this);

WaypointRunnableLogHelper* AdvancedRTSGameLayer_getWaypointRunnableLogHelper(AdvancedRTSGameLayer* this);

bool AdvancedRTSGameLayer_shouldAddWaypointFromBuilding(AdvancedRTSGameLayer* this);

bool AdvancedRTSGameLayer_isWaypointListEmptyOrOnlyTargets(AdvancedRTSGameLayer* this);

bool AdvancedRTSGameLayer_buildingChase(AdvancedRTSGameLayer* this, AllBinaryLayer* allbinaryLayer, GeographicMapCellPosition* cellPosition);

BasicArrayList* AdvancedRTSGameLayer_getSurroundingGeographicMapCellPositionList(AdvancedRTSGameLayer* this);

void AdvancedRTSGameLayer_setSelected(AdvancedRTSGameLayer* this, bool selected);

void AdvancedRTSGameLayer_onDestroyed(AdvancedRTSGameLayer* this, DestroyedEvent* destroyedEvent);
#define AdvancedRTSGameLayer_new18 AdvancedRTSGameLayer_new
#define AdvancedRTSGameLayer_init18 AdvancedRTSGameLayer_init
#ifndef AdvancedRTSGameLayer_createSimulatedInstance
#define AdvancedRTSGameLayer_createSimulatedInstance RTSLayer_createSimulatedInstance
#endif
#ifndef AdvancedRTSGameLayer_setAllBinaryGameLayerManager
#define AdvancedRTSGameLayer_setAllBinaryGameLayerManager RTSLayer_setAllBinaryGameLayerManager
#endif
#ifndef AdvancedRTSGameLayer_select
#define AdvancedRTSGameLayer_select RTSLayer_select
#endif
#ifndef AdvancedRTSGameLayer_deselect
#define AdvancedRTSGameLayer_deselect RTSLayer_deselect
#endif
#ifndef AdvancedRTSGameLayer_isSelected
#define AdvancedRTSGameLayer_isSelected RTSLayer_isSelected
#endif
#ifndef AdvancedRTSGameLayer_getPercentComplete
#define AdvancedRTSGameLayer_getPercentComplete RTSLayer_getPercentComplete
#endif
#ifndef AdvancedRTSGameLayer_getScrollSelectionForm
#define AdvancedRTSGameLayer_getScrollSelectionForm RTSLayer_getScrollSelectionForm
#endif
#ifndef AdvancedRTSGameLayer_initInputProcessors
#define AdvancedRTSGameLayer_initInputProcessors RTSLayer_initInputProcessors
#endif
#ifndef AdvancedRTSGameLayer_processBuiltTick
#define AdvancedRTSGameLayer_processBuiltTick RTSLayer_processBuiltTick
#endif
#ifndef AdvancedRTSGameLayer_processTick
#define AdvancedRTSGameLayer_processTick RTSLayer_processTick
#endif
#ifndef AdvancedRTSGameLayer_processInput
#define AdvancedRTSGameLayer_processInput RTSLayer_processInput
#endif
#ifndef AdvancedRTSGameLayer_reload
#define AdvancedRTSGameLayer_reload RTSLayer_reload
#endif
#ifndef AdvancedRTSGameLayer_onMovement
#define AdvancedRTSGameLayer_onMovement RTSLayer_onMovement
#endif
#ifndef AdvancedRTSGameLayer_onMovementFound
#define AdvancedRTSGameLayer_onMovementFound RTSLayer_onMovementFound
#endif
#ifndef AdvancedRTSGameLayer_paint
#define AdvancedRTSGameLayer_paint RTSLayer_paint
#endif
#ifndef AdvancedRTSGameLayer_damage
#define AdvancedRTSGameLayer_damage RTSLayer_damage
#endif
#ifndef AdvancedRTSGameLayer_getSourceId
#define AdvancedRTSGameLayer_getSourceId RTSLayer_getSourceId
#endif
#ifndef AdvancedRTSGameLayer_downgrade
#define AdvancedRTSGameLayer_downgrade RTSLayer_downgrade
#endif
#ifndef AdvancedRTSGameLayer_upgrade
#define AdvancedRTSGameLayer_upgrade RTSLayer_upgrade
#endif
#ifndef AdvancedRTSGameLayer_isCompleted
#define AdvancedRTSGameLayer_isCompleted RTSLayer_isCompleted
#endif
#ifndef AdvancedRTSGameLayer_build
#define AdvancedRTSGameLayer_build RTSLayer_build
#endif
#ifndef AdvancedRTSGameLayer_isSelfUpgradeable
#define AdvancedRTSGameLayer_isSelfUpgradeable RTSLayer_isSelfUpgradeable
#endif
#ifndef AdvancedRTSGameLayer_getCost
#define AdvancedRTSGameLayer_getCost RTSLayer_getCost
#endif
#ifndef AdvancedRTSGameLayer_getDowngradeCost
#define AdvancedRTSGameLayer_getDowngradeCost RTSLayer_getDowngradeCost
#endif
#ifndef AdvancedRTSGameLayer_getUpgradeCost
#define AdvancedRTSGameLayer_getUpgradeCost RTSLayer_getUpgradeCost
#endif
#ifndef AdvancedRTSGameLayer_isUpgradeable
#define AdvancedRTSGameLayer_isUpgradeable RTSLayer_isUpgradeable
#endif
#ifndef AdvancedRTSGameLayer_isDowngradeable
#define AdvancedRTSGameLayer_isDowngradeable RTSLayer_isDowngradeable
#endif
#ifndef AdvancedRTSGameLayer_getLevel
#define AdvancedRTSGameLayer_getLevel RTSLayer_getLevel
#endif
#ifndef AdvancedRTSGameLayer_setLevel
#define AdvancedRTSGameLayer_setLevel RTSLayer_setLevel
#endif
#ifndef AdvancedRTSGameLayer_getVerticleBuildAnimationInterface
#define AdvancedRTSGameLayer_getVerticleBuildAnimationInterface RTSLayer_getVerticleBuildAnimationInterface
#endif
#ifndef AdvancedRTSGameLayer_getAnimationInterface
#define AdvancedRTSGameLayer_getAnimationInterface RTSLayer_getAnimationInterface
#endif
#ifndef AdvancedRTSGameLayer_setAnimationInterface
#define AdvancedRTSGameLayer_setAnimationInterface RTSLayer_setAnimationInterface
#endif
#ifndef AdvancedRTSGameLayer_setTarget
#define AdvancedRTSGameLayer_setTarget RTSLayer_setTarget
#endif
#ifndef AdvancedRTSGameLayer_createHudPaintable
#define AdvancedRTSGameLayer_createHudPaintable RTSLayer_createHudPaintable
#endif
#ifndef AdvancedRTSGameLayer_getHudPaintable
#define AdvancedRTSGameLayer_getHudPaintable RTSLayer_getHudPaintable
#endif
#ifndef AdvancedRTSGameLayer_getMaxLevel
#define AdvancedRTSGameLayer_getMaxLevel RTSLayer_getMaxLevel
#endif
#ifndef AdvancedRTSGameLayer_setMaxLevel
#define AdvancedRTSGameLayer_setMaxLevel RTSLayer_setMaxLevel
#endif
#ifndef AdvancedRTSGameLayer_getHealthInterface
#define AdvancedRTSGameLayer_getHealthInterface RTSLayer_getHealthInterface
#endif
#ifndef AdvancedRTSGameLayer_setHealthInterface
#define AdvancedRTSGameLayer_setHealthInterface RTSLayer_setHealthInterface
#endif
#ifndef AdvancedRTSGameLayer_getRTSFormInput
#define AdvancedRTSGameLayer_getRTSFormInput RTSLayer_getRTSFormInput
#endif
#ifndef AdvancedRTSGameLayer_isDestroyed
#define AdvancedRTSGameLayer_isDestroyed RTSLayer_isDestroyed
#endif
#ifndef AdvancedRTSGameLayer_getEndGeographicMapCellPositionList
#define AdvancedRTSGameLayer_getEndGeographicMapCellPositionList RTSLayer_getEndGeographicMapCellPositionList
#endif
#ifndef AdvancedRTSGameLayer_getGeographicMapCellPositionArea
#define AdvancedRTSGameLayer_getGeographicMapCellPositionArea RTSLayer_getGeographicMapCellPositionArea
#endif
#ifndef AdvancedRTSGameLayer_shouldHandleStartSameAsEnd
#define AdvancedRTSGameLayer_shouldHandleStartSameAsEnd RTSLayer_shouldHandleStartSameAsEnd
#endif
#ifndef AdvancedRTSGameLayer_handleCost
#define AdvancedRTSGameLayer_handleCost RTSLayer_handleCost
#endif
#ifndef AdvancedRTSGameLayer_getRTSLayer2LogHelper
#define AdvancedRTSGameLayer_getRTSLayer2LogHelper RTSLayer_getRTSLayer2LogHelper
#endif
#ifndef AdvancedRTSGameLayer_getCaptionAnimationHelper
#define AdvancedRTSGameLayer_getCaptionAnimationHelper RTSLayer_getCaptionAnimationHelper
#endif
#ifndef AdvancedRTSGameLayer_isShowMoreCaptionStates
#define AdvancedRTSGameLayer_isShowMoreCaptionStates RTSLayer_isShowMoreCaptionStates
#endif
#ifndef AdvancedRTSGameLayer_getCurrentGeographicMapCellPosition
#define AdvancedRTSGameLayer_getCurrentGeographicMapCellPosition RTSLayer_getCurrentGeographicMapCellPosition
#endif
#ifndef AdvancedRTSGameLayer_getTopLeftGeographicMapCellPosition
#define AdvancedRTSGameLayer_getTopLeftGeographicMapCellPosition RTSLayer_getTopLeftGeographicMapCellPosition
#endif
#ifndef AdvancedRTSGameLayer_getMoveOutOfBuildAreaPath
#define AdvancedRTSGameLayer_getMoveOutOfBuildAreaPath RTSLayer_getMoveOutOfBuildAreaPath
#endif
#ifndef AdvancedRTSGameLayer_setClosestGeographicMapCellHistory
#define AdvancedRTSGameLayer_setClosestGeographicMapCellHistory RTSLayer_setClosestGeographicMapCellHistory
#endif
#ifndef AdvancedRTSGameLayer_teleportTo
#define AdvancedRTSGameLayer_teleportTo RTSLayer_teleportTo
#endif
#ifndef AdvancedRTSGameLayer_setLoad
#define AdvancedRTSGameLayer_setLoad RTSLayer_setLoad
#endif
#ifndef AdvancedRTSGameLayer_trackTo
#define AdvancedRTSGameLayer_trackTo RTSLayer_trackTo
#endif
#ifndef AdvancedRTSGameLayer_trackToDXY
#define AdvancedRTSGameLayer_trackToDXY RTSLayer_trackToDXY
#endif
#ifndef AdvancedRTSGameLayer_getTrackingEvent
#define AdvancedRTSGameLayer_getTrackingEvent RTSLayer_getTrackingEvent
#endif
#ifndef AdvancedRTSGameLayer_allStop
#define AdvancedRTSGameLayer_allStop RTSLayer_allStop
#endif
#ifndef AdvancedRTSGameLayer_getMinStaticType
#define AdvancedRTSGameLayer_getMinStaticType RTSLayer_getMinStaticType
#endif
#ifndef AdvancedRTSGameLayer_getMaxStaticType
#define AdvancedRTSGameLayer_getMaxStaticType RTSLayer_getMaxStaticType
#endif
#ifndef AdvancedRTSGameLayer_isRTSLayer
#define AdvancedRTSGameLayer_isRTSLayer RTSLayer_isRTSLayer
#endif
#ifndef AdvancedRTSGameLayer_implmentsTickableInterface
#define AdvancedRTSGameLayer_implmentsTickableInterface RTSLayer_implmentsTickableInterface
#endif
#ifndef AdvancedRTSGameLayer_implmentsGameInputInterface
#define AdvancedRTSGameLayer_implmentsGameInputInterface RTSLayer_implmentsGameInputInterface
#endif
#ifndef AdvancedRTSGameLayer_getRootName
#define AdvancedRTSGameLayer_getRootName RTSLayer_getRootName
#endif
#ifndef AdvancedRTSGameLayer_getRotationAnimationInterface
#define AdvancedRTSGameLayer_getRotationAnimationInterface RTSLayer_getRotationAnimationInterface
#endif
#ifndef AdvancedRTSGameLayer_setFrame
#define AdvancedRTSGameLayer_setFrame RTSLayer_setFrame
#endif
#ifndef AdvancedRTSGameLayer_setRotationAnimationInterface
#define AdvancedRTSGameLayer_setRotationAnimationInterface RTSLayer_setRotationAnimationInterface
#endif
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void AdvancedRTSGameLayer_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void AdvancedRTSGameLayer_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_ADVANCEDRTSGAMELAYER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_ADVANCEDRTSGAMELAYER_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_ADVANCEDRTSGAMELAYER_H_AFTER_STRUCT

#include "org/allbinary/game/combat/destroy/event/DestroyedEventListenerInterface.h"
#include "org/allbinary/game/layer/RTSLayer.h"

#if __has_include("org/allbinary/animation/transition/shake/ShakeAnimationListener.h")
#include "org/allbinary/animation/transition/shake/ShakeAnimationListener.h"
#endif
#if __has_include("org/allbinary/game/tick/TickableInterface.h")
#include "org/allbinary/game/tick/TickableInterface.h"
#endif
#if __has_include("org/allbinary/media/AllBinaryVibrationME.h")
#include "org/allbinary/media/AllBinaryVibrationME.h"
#endif
#if __has_include("org/allbinary/game/layer/PathFindingLayerInterface.h")
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#endif

#if __has_include("org/allbinary/game/layer/waypoint/Waypoint2LogHelper.h")
#include "org/allbinary/game/layer/waypoint/Waypoint2LogHelper.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointLogHelper.h")
#include "org/allbinary/game/layer/waypoint/WaypointLogHelper.h"
#endif
#if __has_include("org/allbinary/game/layer/waypoint/WaypointRunnableLogHelper.h")
#include "org/allbinary/game/layer/waypoint/WaypointRunnableLogHelper.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_ADVANCEDRTSGAMELAYER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
