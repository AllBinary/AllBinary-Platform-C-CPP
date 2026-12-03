#ifndef ORG_ALLBINARY_GAME_LAYER_RTSLAYER_H
#define ORG_ALLBINARY_GAME_LAYER_RTSLAYER_H
/*
 * 
 * AllBinary Open License Version 1 
 * Copyright (c) 2003 AllBinary 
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
typedef struct RTSInterface RTSInterface;
typedef struct PathFindingLayerInterface PathFindingLayerInterface;
typedef struct RTSLayer2LogHelper RTSLayer2LogHelper;
typedef struct GeographicMapCellPositionAreaBase GeographicMapCellPositionAreaBase;
typedef struct GeographicMapCellPositionArea GeographicMapCellPositionArea;
typedef struct AllBinaryTiledLayer AllBinaryTiledLayer;
typedef struct AllBinaryGameLayerManager AllBinaryGameLayerManager;
typedef struct RTSPlayerLayerInterface RTSPlayerLayerInterface;
typedef struct RTSLayerUtil RTSLayerUtil;
typedef struct WaypointBehaviorBase WaypointBehaviorBase;
typedef struct SelectionHudPaintable SelectionHudPaintable;
typedef struct Graphics Graphics;
typedef struct RTSFormInput RTSFormInput;
typedef struct MultiPlayerGameLayer MultiPlayerGameLayer;
typedef struct Animation Animation;
typedef struct AnimationInterfaceFactoryInterface AnimationInterfaceFactoryInterface;
typedef struct IndexedAnimation IndexedAnimation;
typedef struct NullAnimationFactory NullAnimationFactory;
typedef struct NullIndexedAnimationFactory NullIndexedAnimationFactory;
typedef struct ProceduralAnimationInterfaceFactoryInterface ProceduralAnimationInterfaceFactoryInterface;
typedef struct RotationAnimation RotationAnimation;
typedef struct CaptionAnimationHelperBase CaptionAnimationHelperBase;
typedef struct DestroyedLayerProcessor DestroyedLayerProcessor;
typedef struct Health Health;
typedef struct Group Group;
typedef struct GroupFactory GroupFactory;
typedef struct GameInputInterface GameInputInterface;
typedef struct GameInputProcessor GameInputProcessor;
typedef struct GameInputProcessorUtil GameInputProcessorUtil;
typedef struct GameKeyEventSourceInterface GameKeyEventSourceInterface;
typedef struct InputFactory InputFactory;
typedef struct NullRTSFormInputFactory NullRTSFormInputFactory;
typedef struct Waypoint2LogHelper Waypoint2LogHelper;
typedef struct WaypointLogHelper WaypointLogHelper;
typedef struct WaypointRunnableLogHelper WaypointRunnableLogHelper;
typedef struct TickableInterface TickableInterface;
typedef struct TrackingEvent TrackingEvent;
typedef struct TileLayerPositionIntoViewPosition TileLayerPositionIntoViewPosition;
typedef struct Rectangle Rectangle;
typedef struct RectangleFactory RectangleFactory;
typedef struct ScrollSelectionForm ScrollSelectionForm;
typedef struct AllBinaryLayer AllBinaryLayer;
typedef struct AllBinaryLayerManager AllBinaryLayerManager;
typedef struct BasicGeographicMap BasicGeographicMap;
typedef struct TimeDelayHelper TimeDelayHelper;
typedef struct ViewPositionEventHandler ViewPositionEventHandler;
typedef struct RemoteInfo RemoteInfo;
typedef struct StdUtil StdUtil;
typedef struct StringUtil StringUtil;
typedef struct LayerDistanceUtil LayerDistanceUtil;
typedef struct GeographicMapCellHistory GeographicMapCellHistory;
typedef struct GeographicMapCellPosition GeographicMapCellPosition;
typedef struct GeographicMapCompositeInterface GeographicMapCompositeInterface;
typedef struct ABHashtable ABHashtable;
typedef struct BasicArrayList BasicArrayList;
typedef struct ViewPositionBase ViewPositionBase;
#pragma push_macro("C23_STRUCT_ONLY")
#undef C23_STRUCT_ONLY
#define C23_STRUCT_ONLY 1
#include "org/allbinary/game/multiplayer/layer/MultiPlayerGameLayer.h"
#include "org/allbinary/game/input/GameInputInterface.h"
#include "org/allbinary/game/input/GameKeyEventSourceInterface.h"
#include "org/allbinary/game/tick/TickableInterface.h"
#include "org/allbinary/game/layer/RTSInterface.h"
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#pragma pop_macro("C23_STRUCT_ONLY")

typedef struct RTSLayer RTSLayer;
struct RTSLayer {
    MultiPlayerGameLayer base;
    TickableInterface TickableInterface_interface;
    GameInputInterface GameInputInterface_interface;
    GameKeyEventSourceInterface GameKeyEventSourceInterface_interface;
    RTSInterface RTSInterface_interface;
    PathFindingLayerInterface PathFindingLayerInterface_interface;
    bool debug;
    bool showMoreCaptionStates;
    GameInputProcessor** inputProcessorArray;
    RTSLayer2LogHelper* rtsLayer2LogHelper;
    WaypointLogHelper* waypointLogHelperP;
    Waypoint2LogHelper* waypoint2LogHelperP;
    WaypointRunnableLogHelper* waypointRunnableLogHelperP;
    RTSFormInput* rtsFormInput;
    IndexedAnimation* verticleBuildAnimationInterface;
    Animation* rangeAnimation;
    Animation* initRangeAnimation;
    Animation* sensorRangeAnimation;
    Animation* initSensorRangeAnimation;
    Animation* baseAnimationInterface;
    TimeDelayHelper* buildFrameTimeHelper;
    Animation* buildAnimationInterface;
    Animation* animationInterface;
    IndexedAnimation* initAnimationInterface;
    IndexedAnimation* indexedButShouldBeRotationAnimationInterface;
    IndexedAnimation* emptyAnimationInterface;
    IndexedAnimation* destroyAnimationInterface;
    TimeDelayHelper* fireTimeHelper;
    const char* rootName;
    ABHashtable* hashtable;
    int32_t BUILD_VALUE;
    GeographicMapCellPositionAreaBase* geographicMapCellPositionAreaBase;
    Health* healthInterface;
    int32_t level;
    int32_t maxLevel;
    int32_t hackVerticleBuild;
    int32_t slightAngle;
    int32_t percentCompleteP;
    bool destroyed;
    bool selected;
    RTSLayerUtil* rtsLayerUtil;
    LayerDistanceUtil* layerDistanceUtil;
};

static constexpr int32_t RTSLayer_MAIN_INDEX = 0;
static constexpr int32_t RTSLayer_SECONDARY_INDEX = 1;

RTSLayer* RTSLayer_new(RemoteInfo* remoteInfo, Group** groupInterface, const char* rootName, const char* name, Health* healthInterface, RTSFormInput* rtsFormInput, AnimationInterfaceFactoryInterface* animationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* emptyAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* baseAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* buildAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* verticleBuildAnimationInterfaceFactoryInterface, ProceduralAnimationInterfaceFactoryInterface* proceduralAnimationInterfaceFactoryInterface, Rectangle* rectangle, int32_t x, int32_t y, ViewPositionBase* viewPosition);

RTSLayer* RTSLayer_createSimulatedInstance(RemoteInfo* remoteInfo);

void RTSLayer_init(RTSLayer* this, RemoteInfo* remoteInfo, Group** groupInterface, const char* rootName, const char* name, Health* healthInterface, RTSFormInput* rtsFormInput, AnimationInterfaceFactoryInterface* animationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* emptyAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* baseAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* buildAnimationInterfaceFactoryInterface, AnimationInterfaceFactoryInterface* verticleBuildAnimationInterfaceFactoryInterface, ProceduralAnimationInterfaceFactoryInterface* proceduralAnimationInterfaceFactoryInterface, Rectangle* rectangle, int32_t x, int32_t y, ViewPositionBase* viewPosition);

void RTSLayer_setAllBinaryGameLayerManager(RTSLayer* this, AllBinaryGameLayerManager* allBinaryGameLayerManager);

void RTSLayer_updateWaypointBehavior(RTSLayer* this, BasicGeographicMap* geographicMapInterface);

void RTSLayer_construct(RTSLayer* this, RTSPlayerLayerInterface* rtsPlayerLayerInterface);

void RTSLayer_select(RTSLayer* this);

void RTSLayer_deselect(RTSLayer* this);

void RTSLayer_setSelected(RTSLayer* this, bool selected);

bool RTSLayer_isSelected(RTSLayer* this);

int32_t RTSLayer_getPercentComplete(RTSLayer* this);

ScrollSelectionForm* RTSLayer_getScrollSelectionForm(RTSLayer* this);

void RTSLayer_initInputProcessors(RTSLayer* this);

void RTSLayer_processBuiltTick(RTSLayer* this, AllBinaryLayerManager* allBinaryLayerManager);

void RTSLayer_processTick(RTSLayer* this, AllBinaryLayerManager* allBinaryLayerManager);

void RTSLayer_processInput(RTSLayer* this, AllBinaryLayerManager* layerManager);

void RTSLayer_reload(RTSLayer* this);

void RTSLayer_onMovement(RTSLayer* this, TrackingEvent* trackingEvent);

void RTSLayer_onMovementFound(RTSLayer* this, TrackingEvent* trackingEvent);

void RTSLayer_paint(RTSLayer* this, Graphics* graphics);

void RTSLayer_damage(RTSLayer* this, int32_t damage, int32_t damageType);

int32_t RTSLayer_getSourceId(RTSLayer* this);

void RTSLayer_downgrade(RTSLayer* this);

void RTSLayer_upgrade(RTSLayer* this);

bool RTSLayer_isCompleted(RTSLayer* this);


bool RTSLayer_isSelfUpgradeable(RTSLayer* this);

int32_t RTSLayer_getCost(RTSLayer* this);

int32_t RTSLayer_getDowngradeCost(RTSLayer* this);

int32_t RTSLayer_getUpgradeCost(RTSLayer* this);

bool RTSLayer_isUpgradeable(RTSLayer* this);

bool RTSLayer_isDowngradeable(RTSLayer* this);

int32_t RTSLayer_getLevel(RTSLayer* this);

void RTSLayer_setLevel(RTSLayer* this, int32_t level);

Animation* RTSLayer_getVerticleBuildAnimationInterface(RTSLayer* this);

Animation* RTSLayer_getAnimationInterface(RTSLayer* this);

void RTSLayer_setAnimationInterface(RTSLayer* this, Animation* animationInterface);

void RTSLayer_setTarget(RTSLayer* this, PathFindingLayerInterface* targetGameLayer);

SelectionHudPaintable* RTSLayer_createHudPaintable(RTSLayer* this);

SelectionHudPaintable* RTSLayer_getHudPaintable(RTSLayer* this);

int32_t RTSLayer_getMaxLevel(RTSLayer* this);

void RTSLayer_setMaxLevel(RTSLayer* this, int32_t maxLevel);

Health* RTSLayer_getHealthInterface(RTSLayer* this);

void RTSLayer_setHealthInterface(RTSLayer* this, Health* healthInterface);

RTSFormInput* RTSLayer_getRTSFormInput(RTSLayer* this);

bool RTSLayer_isDestroyed(RTSLayer* this);

void RTSLayer_setDestroyed(RTSLayer* this, bool destroyed);

BasicArrayList* RTSLayer_getEndGeographicMapCellPositionList(RTSLayer* this);

GeographicMapCellPositionAreaBase* RTSLayer_getGeographicMapCellPositionArea(RTSLayer* this);

bool RTSLayer_shouldHandleStartSameAsEnd(RTSLayer* this);

void RTSLayer_handleCost(RTSLayer* this, PathFindingLayerInterface* ownerLayer);

WaypointBehaviorBase* RTSLayer_getWaypointBehavior(RTSLayer* this);

PathFindingLayerInterface* RTSLayer_getParentLayer(RTSLayer* this);

RTSLayer2LogHelper* RTSLayer_getRTSLayer2LogHelper(RTSLayer* this);

WaypointLogHelper* RTSLayer_getWaypointLogHelper(RTSLayer* this);

Waypoint2LogHelper* RTSLayer_getWaypoint2LogHelper(RTSLayer* this);

WaypointRunnableLogHelper* RTSLayer_getWaypointRunnableLogHelper(RTSLayer* this);

bool RTSLayer_shouldAddWaypointFromBuilding(RTSLayer* this);

CaptionAnimationHelperBase* RTSLayer_getCaptionAnimationHelper(RTSLayer* this);

bool RTSLayer_isShowMoreCaptionStates(RTSLayer* this);

void RTSLayer_initMethod(RTSLayer* this, GeographicMapCellHistory* geographicMapCellHistory, BasicArrayList* geographicMapCellPositionBasicArrayList);

GeographicMapCellPosition* RTSLayer_getCurrentGeographicMapCellPosition(RTSLayer* this);

GeographicMapCellPosition* RTSLayer_getTopLeftGeographicMapCellPosition(RTSLayer* this);

BasicArrayList* RTSLayer_getMoveOutOfBuildAreaPath(RTSLayer* this, GeographicMapCellPosition* geographicMapCellPosition);

void RTSLayer_setClosestGeographicMapCellHistory(RTSLayer* this, BasicArrayList* pathsList);

void RTSLayer_teleportTo(RTSLayer* this, GeographicMapCellPosition* geographicMapCellPosition);

void RTSLayer_setLoad(RTSLayer* this, int32_t resource);

BasicArrayList* RTSLayer_getSurroundingGeographicMapCellPositionList(RTSLayer* this);

void RTSLayer_trackTo(RTSLayer* this, const char* reason);

void RTSLayer_trackToDXY(RTSLayer* this, int32_t dx, int32_t dy);

bool RTSLayer_isWaypointListEmptyOrOnlyTargets(RTSLayer* this);

TrackingEvent* RTSLayer_getTrackingEvent(RTSLayer* this);

bool RTSLayer_buildingChase(RTSLayer* this, AllBinaryLayer* allbinaryLayer, GeographicMapCellPosition* cellPosition);

void RTSLayer_allStop(RTSLayer* this);

int32_t RTSLayer_getMinStaticType(void);

int32_t RTSLayer_getMaxStaticType(void);

bool RTSLayer_isRTSLayer(AllBinaryLayer* layerInterface);

bool RTSLayer_implmentsTickableInterface(RTSLayer* this);

bool RTSLayer_implmentsGameInputInterface(RTSLayer* this);

const char* RTSLayer_getRootName(RTSLayer* this);

RotationAnimation* RTSLayer_getRotationAnimationInterface(RTSLayer* this);

void RTSLayer_setFrame(RTSLayer* this, int32_t index);

void RTSLayer_setRotationAnimationInterface(RTSLayer* this, RotationAnimation* rotationAnimationInterface);
#define RTSLayer_new16 RTSLayer_new
#define RTSLayer_init16 RTSLayer_init
// Runs the Java static initialization of the class once. Reads of its static fields call it first.
void RTSLayer_staticInit(void);
// Registers the class, its superclass, and its methods for the interface calls (java_register_method)
void RTSLayer_register(void);


#endif // ORG_ALLBINARY_GAME_LAYER_RTSLAYER_H
#ifndef C23_STRUCT_ONLY
#ifndef ORG_ALLBINARY_GAME_LAYER_RTSLAYER_H_AFTER_STRUCT
#define ORG_ALLBINARY_GAME_LAYER_RTSLAYER_H_AFTER_STRUCT

#include "org/allbinary/game/multiplayer/layer/MultiPlayerGameLayer.h"
#include "org/allbinary/game/input/GameInputInterface.h"
#include "org/allbinary/game/input/GameKeyEventSourceInterface.h"
#include "org/allbinary/game/tick/TickableInterface.h"
#include "org/allbinary/game/layer/RTSInterface.h"
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"

#if __has_include("org/allbinary/game/input/form/RTSFormInput.h")
#include "org/allbinary/game/input/form/RTSFormInput.h"
#endif
#if __has_include("org/allbinary/animation/Animation.h")
#include "org/allbinary/animation/Animation.h"
#endif
#if __has_include("org/allbinary/animation/IndexedAnimation.h")
#include "org/allbinary/animation/IndexedAnimation.h"
#endif
#if __has_include("org/allbinary/game/health/Health.h")
#include "org/allbinary/game/health/Health.h"
#endif
#if __has_include("org/allbinary/game/input/GameInputProcessor.h")
#include "org/allbinary/game/input/GameInputProcessor.h"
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
#if __has_include("org/allbinary/time/TimeDelayHelper.h")
#include "org/allbinary/time/TimeDelayHelper.h"
#endif
#if __has_include("org/allbinary/math/LayerDistanceUtil.h")
#include "org/allbinary/math/LayerDistanceUtil.h"
#endif
#if __has_include("org/allbinary/util/ABHashtable.h")
#include "org/allbinary/util/ABHashtable.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSLayer2LogHelper.h")
#include "org/allbinary/game/layer/RTSLayer2LogHelper.h"
#endif
#if __has_include("org/allbinary/game/layer/GeographicMapCellPositionAreaBase.h")
#include "org/allbinary/game/layer/GeographicMapCellPositionAreaBase.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSLayerUtil.h")
#include "org/allbinary/game/layer/RTSLayerUtil.h"
#endif

#if __has_include("org/allbinary/game/input/form/RTSFormInput.h")
#include "org/allbinary/game/input/form/RTSFormInput.h"
#endif
#if __has_include("org/allbinary/animation/Animation.h")
#include "org/allbinary/animation/Animation.h"
#endif
#if __has_include("org/allbinary/animation/RotationAnimation.h")
#include "org/allbinary/animation/RotationAnimation.h"
#endif
#if __has_include("org/allbinary/animation/caption/CaptionAnimationHelperBase.h")
#include "org/allbinary/animation/caption/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/health/Health.h")
#include "org/allbinary/game/health/Health.h"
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
#if __has_include("org/allbinary/game/tracking/TrackingEvent.h")
#include "org/allbinary/game/tracking/TrackingEvent.h"
#endif
#if __has_include("org/allbinary/graphics/form/ScrollSelectionForm.h")
#include "org/allbinary/graphics/form/ScrollSelectionForm.h"
#endif
#if __has_include("org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h")
#include "org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h"
#endif
#if __has_include("org/allbinary/util/BasicArrayList.h")
#include "org/allbinary/util/BasicArrayList.h"
#endif

#endif // ORG_ALLBINARY_GAME_LAYER_RTSLAYER_H_AFTER_STRUCT
#endif // C23_STRUCT_ONLY
