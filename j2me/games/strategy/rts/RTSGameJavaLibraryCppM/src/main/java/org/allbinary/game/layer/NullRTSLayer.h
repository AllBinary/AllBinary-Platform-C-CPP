
        /*
                *  
                *  AllBinary Open License Version 1 
                *  Copyright (c) 2025 AllBinary 
                *   
                *  By agreeing to this license you and any business entity you represent are 
                *  legally bound to the AllBinary Open License Version 1 legal agreement. 
                *   
                *  You may obtain the AllBinary Open License Version 1 legal agreement from 
                *  AllBinary or the root directory of AllBinary's AllBinary Platform repository. 
                *   
                *  Created By: Travis Berthelot    
        */
        
        /* Generated Code Do Not Modify */
        



        #ifndef ORG_ALLBINARY_GAME_LAYER_NULLRTSLAYER_H
        #define ORG_ALLBINARY_GAME_LAYER_NULLRTSLAYER_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Exception.h"
        
            #include "java/lang/RuntimeException.h"
        
class GameNotificationHud;
class DestroyedEvent;
class PlayerGameInput;
class NullRTSFormInputFactory;
class RTSFormInput;
class Capital;
class ScrollSelectionForm;
class AllBinaryLayerManager;
class AllBinaryEventObject;
class Sound;
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #include "org/allbinary/game/layer/NullPathFindingLayer.h"
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#if !__has_include("org/allbinary/game/layer/PlayerOwnedRTSLayers.h") && __has_include("PlayerOwnedRTSLayers.h")
#include "PlayerOwnedRTSLayers.h"
#else
class PlayerOwnedRTSLayers;
#endif
#if !__has_include("org/allbinary/game/layer/BasicArrayList.h") && __has_include("BasicArrayList.h")
#include "BasicArrayList.h"
#else
class BasicArrayList;
#endif
#if !__has_include("org/allbinary/game/layer/GeographicMapCellPositionAreaBase.h") && __has_include("GeographicMapCellPositionAreaBase.h")
#include "GeographicMapCellPositionAreaBase.h"
#else
class GeographicMapCellPositionAreaBase;
#endif
#if !__has_include("org/allbinary/game/layer/SelectionHudPaintable.h") && __has_include("SelectionHudPaintable.h")
#include "SelectionHudPaintable.h"
#else
class SelectionHudPaintable;
#endif
#if !__has_include("org/allbinary/game/layer/PathFindingLayerInterface.h") && __has_include("PathFindingLayerInterface.h")
#include "PathFindingLayerInterface.h"
#else
class PathFindingLayerInterface;
#endif
#if !__has_include("org/allbinary/game/layer/RTSLayer2LogHelper.h") && __has_include("RTSLayer2LogHelper.h")
#include "RTSLayer2LogHelper.h"
#else
class RTSLayer2LogHelper;
#endif
#if !__has_include("org/allbinary/game/layer/GeographicMapCellHistory.h") && __has_include("GeographicMapCellHistory.h")
#include "GeographicMapCellHistory.h"
#else
class GeographicMapCellHistory;
#endif
#if !__has_include("org/allbinary/game/layer/GeographicMapCellPosition.h") && __has_include("GeographicMapCellPosition.h")
#include "GeographicMapCellPosition.h"
#else
class GeographicMapCellPosition;
#endif
#if !__has_include("org/allbinary/game/layer/AllBinaryLayer.h") && __has_include("AllBinaryLayer.h")
#include "AllBinaryLayer.h"
#else
class AllBinaryLayer;
#endif
#if !__has_include("org/allbinary/game/layer/TrackingEvent.h") && __has_include("TrackingEvent.h")
#include "TrackingEvent.h"
#else
class TrackingEvent;
#endif
#if !__has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h") && __has_include("CaptionAnimationHelperBase.h")
#include "CaptionAnimationHelperBase.h"
#else
class CaptionAnimationHelperBase;
#endif
#if !__has_include("org/allbinary/game/layer/WaypointBehaviorBase.h") && __has_include("WaypointBehaviorBase.h")
#include "WaypointBehaviorBase.h"
#else
class WaypointBehaviorBase;
#endif
#if !__has_include("org/allbinary/game/layer/WaypointLogHelper.h") && __has_include("WaypointLogHelper.h")
#include "WaypointLogHelper.h"
#else
class WaypointLogHelper;
#endif
#if !__has_include("org/allbinary/game/layer/Waypoint2LogHelper.h") && __has_include("Waypoint2LogHelper.h")
#include "Waypoint2LogHelper.h"
#else
class Waypoint2LogHelper;
#endif
#if !__has_include("org/allbinary/game/layer/WaypointRunnableLogHelper.h") && __has_include("WaypointRunnableLogHelper.h")
#include "WaypointRunnableLogHelper.h"
#else
class WaypointRunnableLogHelper;
#endif
#if !__has_include("org/allbinary/game/layer/Group.h") && __has_include("Group.h")
#include "Group.h"
#else
class Group;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class NullRTSLayer: public NullPathFindingLayer, public virtual RTSPlayerLayerInterface {

    private: static NullRTSLayer* NULL_RTS_LAYER_owner();
    public: static NullRTSLayer* NULL_RTS_LAYER;


            
    public: NullRTSLayer();
        
    public: std::string getName();

                //@Throws(Exception.constructor)
            
    public: void processInput(AllBinaryLayerManager* layerManager);

    public: void initInputProcessors();

    public: GameNotificationHud* getGameNotificationHud();

    public: ScrollSelectionForm* getCurrentScrollSelectionForm();

    public: void setCurrentScrollSelectionForm(ScrollSelectionForm* currentScrollSelectionForm);

    public: ScrollSelectionForm* getBuildingScrollSelectionForm();

    public: PlayerGameInput* getPlayerGameInput();

    public: void onEvent(AllBinaryEventObject* eventObject);

                //@Throws(Exception.constructor)
            
    public: void onDestroyed(DestroyedEvent* destroyedEvent);

                //@Throws(Exception.constructor)
            
    public: void processTick(AllBinaryLayerManager* allBinaryLayerManager);

    public: Capital* getCapital();

    public: RTSFormInput* getRTSFormInput();

    public: void add(Sound* sound);

    public: PlayerOwnedRTSLayers* getPlayerOwnedRTSLayers();

    public: bool implmentsArtificialIntelligenceCompositeInterface();

    public: using NullPathFindingLayer::getEndGeographicMapCellPositionList;
    public: BasicArrayList* getEndGeographicMapCellPositionList() override { return NullPathFindingLayer::getEndGeographicMapCellPositionList(); } //inherited interface method
    public: using NullPathFindingLayer::shouldHandleStartSameAsEnd;
    public: bool shouldHandleStartSameAsEnd() override { return NullPathFindingLayer::shouldHandleStartSameAsEnd(); } //inherited interface method
    public: using NullPathFindingLayer::getGeographicMapCellPositionArea;
    public: GeographicMapCellPositionAreaBase* getGeographicMapCellPositionArea() override { return NullPathFindingLayer::getGeographicMapCellPositionArea(); } //inherited interface method
    public: using NullPathFindingLayer::getHudPaintable;
    public: SelectionHudPaintable* getHudPaintable() override { return NullPathFindingLayer::getHudPaintable(); } //inherited interface method
    public: using NullPathFindingLayer::handleCost;
    public: void handleCost(PathFindingLayerInterface* ownerLayer) override { return NullPathFindingLayer::handleCost(ownerLayer); } //inherited interface method
    public: using NullPathFindingLayer::getParentLayer;
    public: PathFindingLayerInterface* getParentLayer() override { return NullPathFindingLayer::getParentLayer(); } //inherited interface method
    public: using NullPathFindingLayer::getRTSLayer2LogHelper;
    public: RTSLayer2LogHelper* getRTSLayer2LogHelper() override { return NullPathFindingLayer::getRTSLayer2LogHelper(); } //inherited interface method
    public: using NullPathFindingLayer::setTarget;
    public: void setTarget(PathFindingLayerInterface* targetGameLayer) override { return NullPathFindingLayer::setTarget(targetGameLayer); } //inherited interface method
    public: using NullPathFindingLayer::init;
    public: void init(GeographicMapCellHistory* geographicMapCellHistory, BasicArrayList* geographicMapCellPositionBasicArrayList) override { return NullPathFindingLayer::init(geographicMapCellHistory, geographicMapCellPositionBasicArrayList); } //inherited interface method
    public: using NullPathFindingLayer::getMoveOutOfBuildAreaPath;
    public: BasicArrayList* getMoveOutOfBuildAreaPath(GeographicMapCellPosition* geographicMapCellPosition) override { return NullPathFindingLayer::getMoveOutOfBuildAreaPath(geographicMapCellPosition); } //inherited interface method
    public: using NullPathFindingLayer::setClosestGeographicMapCellHistory;
    public: void setClosestGeographicMapCellHistory(BasicArrayList* pathsList) override { return NullPathFindingLayer::setClosestGeographicMapCellHistory(pathsList); } //inherited interface method
    public: using NullPathFindingLayer::teleportTo;
    public: void teleportTo(GeographicMapCellPosition* geographicMapCellPosition) override { return NullPathFindingLayer::teleportTo(geographicMapCellPosition); } //inherited interface method
    public: using NullPathFindingLayer::setLoad;
    public: void setLoad(int32_t resource) override { return NullPathFindingLayer::setLoad(resource); } //inherited interface method
    public: using NullPathFindingLayer::getSurroundingGeographicMapCellPositionList;
    public: BasicArrayList* getSurroundingGeographicMapCellPositionList() override { return NullPathFindingLayer::getSurroundingGeographicMapCellPositionList(); } //inherited interface method
    public: using NullPathFindingLayer::isSelected;
    public: bool isSelected() override { return NullPathFindingLayer::isSelected(); } //inherited interface method
    public: using NullPathFindingLayer::shouldAddWaypointFromBuilding;
    public: bool shouldAddWaypointFromBuilding() override { return NullPathFindingLayer::shouldAddWaypointFromBuilding(); } //inherited interface method
    public: using NullPathFindingLayer::isShowMoreCaptionStates;
    public: bool isShowMoreCaptionStates() override { return NullPathFindingLayer::isShowMoreCaptionStates(); } //inherited interface method
    public: using NullPathFindingLayer::trackTo;
    public: void trackTo(std::string reason) override { return NullPathFindingLayer::trackTo(reason); } //inherited interface method
    public: using NullPathFindingLayer::trackToDXY;
    public: void trackToDXY(int32_t dx, int32_t dy) override { return NullPathFindingLayer::trackToDXY(dx, dy); } //inherited interface method
    public: using NullPathFindingLayer::buildingChase;
    public: bool buildingChase(AllBinaryLayer* allbinaryLayer, GeographicMapCellPosition* cellPosition) override { return NullPathFindingLayer::buildingChase(allbinaryLayer, cellPosition); } //inherited interface method
    public: using NullPathFindingLayer::getTrackingEvent;
    public: TrackingEvent* getTrackingEvent() override { return NullPathFindingLayer::getTrackingEvent(); } //inherited interface method
    public: using NullPathFindingLayer::allStop;
    public: void allStop() override { return NullPathFindingLayer::allStop(); } //inherited interface method
    public: using NullPathFindingLayer::isWaypointListEmptyOrOnlyTargets;
    public: bool isWaypointListEmptyOrOnlyTargets() override { return NullPathFindingLayer::isWaypointListEmptyOrOnlyTargets(); } //inherited interface method
    public: using NullPathFindingLayer::getCurrentGeographicMapCellPosition;
    public: GeographicMapCellPosition* getCurrentGeographicMapCellPosition() override { return NullPathFindingLayer::getCurrentGeographicMapCellPosition(); } //inherited interface method
    public: using NullPathFindingLayer::getTopLeftGeographicMapCellPosition;
    public: GeographicMapCellPosition* getTopLeftGeographicMapCellPosition() override { return NullPathFindingLayer::getTopLeftGeographicMapCellPosition(); } //inherited interface method
    public: using NullPathFindingLayer::getCaptionAnimationHelper;
    public: CaptionAnimationHelperBase* getCaptionAnimationHelper() override { return NullPathFindingLayer::getCaptionAnimationHelper(); } //inherited interface method
    public: using NullPathFindingLayer::getWaypointBehavior;
    public: WaypointBehaviorBase* getWaypointBehavior() override { return NullPathFindingLayer::getWaypointBehavior(); } //inherited interface method
    public: using NullPathFindingLayer::getWaypointLogHelper;
    public: WaypointLogHelper* getWaypointLogHelper() override { return NullPathFindingLayer::getWaypointLogHelper(); } //inherited interface method
    public: using NullPathFindingLayer::getWaypoint2LogHelper;
    public: Waypoint2LogHelper* getWaypoint2LogHelper() override { return NullPathFindingLayer::getWaypoint2LogHelper(); } //inherited interface method
    public: using NullPathFindingLayer::getWaypointRunnableLogHelper;
    public: WaypointRunnableLogHelper* getWaypointRunnableLogHelper() override { return NullPathFindingLayer::getWaypointRunnableLogHelper(); } //inherited interface method
    public: using NullPathFindingLayer::getSourceId;
    public: int32_t getSourceId() override { return NullPathFindingLayer::getSourceId(); } //inherited interface method
    public: using NullPathFindingLayer::getGroupInterface;
    public: std::vector<Group*> getGroupInterface() override { return NullPathFindingLayer::getGroupInterface(); } //inherited interface method
    public: using NullPathFindingLayer::isDestroyed;
    public: bool isDestroyed() override { return NullPathFindingLayer::isDestroyed(); } //inherited interface method

};

            


        #endif //ORG_ALLBINARY_GAME_LAYER_NULLRTSLAYER_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GAME_LAYER_NULLRTSLAYER_H_COMPLETE)
        #define ORG_ALLBINARY_GAME_LAYER_NULLRTSLAYER_H_COMPLETE
        #if __has_include(<org/allbinary/game/ag/layer/hud/basic/notification/GameNotificationHud.h>)
#include <org/allbinary/game/ag/layer/hud/basic/notification/GameNotificationHud.h>
#endif
#if __has_include(<org/allbinary/game/combat/destroy/event/DestroyedEvent.h>)
#include <org/allbinary/game/combat/destroy/event/DestroyedEvent.h>
#endif
#if __has_include(<org/allbinary/game/input/PlayerGameInput.h>)
#include <org/allbinary/game/input/PlayerGameInput.h>
#endif
#if __has_include(<org/allbinary/game/input/form/NullRTSFormInputFactory.h>)
#include <org/allbinary/game/input/form/NullRTSFormInputFactory.h>
#endif
#if __has_include(<org/allbinary/game/input/form/RTSFormInput.h>)
#include <org/allbinary/game/input/form/RTSFormInput.h>
#endif
#if __has_include(<org/allbinary/game/layer/capital/Capital.h>)
#include <org/allbinary/game/layer/capital/Capital.h>
#endif
#if __has_include(<org/allbinary/graphics/form/ScrollSelectionForm.h>)
#include <org/allbinary/graphics/form/ScrollSelectionForm.h>
#endif
#if __has_include(<org/allbinary/layer/AllBinaryLayerManager.h>)
#include <org/allbinary/layer/AllBinaryLayerManager.h>
#endif
#if __has_include(<org/allbinary/logic/util/event/AllBinaryEventObject.h>)
#include <org/allbinary/logic/util/event/AllBinaryEventObject.h>
#endif
#if __has_include(<org/allbinary/media/audio/Sound.h>)
#include <org/allbinary/media/audio/Sound.h>
#endif
#if __has_include("org/allbinary/game/layer/NullPathFindingLayer.h")
#include "org/allbinary/game/layer/NullPathFindingLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSPlayerLayerInterface.h")
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/PlayerOwnedRTSLayers.h")
#include "org/allbinary/game/layer/PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/layer/BasicArrayList.h")
#include "org/allbinary/game/layer/BasicArrayList.h"
#endif
#if __has_include("org/allbinary/game/layer/GeographicMapCellPositionAreaBase.h")
#include "org/allbinary/game/layer/GeographicMapCellPositionAreaBase.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectionHudPaintable.h")
#include "org/allbinary/game/layer/SelectionHudPaintable.h"
#endif
#if __has_include("org/allbinary/game/layer/PathFindingLayerInterface.h")
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSLayer2LogHelper.h")
#include "org/allbinary/game/layer/RTSLayer2LogHelper.h"
#endif
#if __has_include("org/allbinary/game/layer/GeographicMapCellHistory.h")
#include "org/allbinary/game/layer/GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/game/layer/GeographicMapCellPosition.h")
#include "org/allbinary/game/layer/GeographicMapCellPosition.h"
#endif
#if __has_include("org/allbinary/game/layer/AllBinaryLayer.h")
#include "org/allbinary/game/layer/AllBinaryLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/TrackingEvent.h")
#include "org/allbinary/game/layer/TrackingEvent.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointLogHelper.h")
#include "org/allbinary/game/layer/WaypointLogHelper.h"
#endif
#if __has_include("org/allbinary/game/layer/Waypoint2LogHelper.h")
#include "org/allbinary/game/layer/Waypoint2LogHelper.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointRunnableLogHelper.h")
#include "org/allbinary/game/layer/WaypointRunnableLogHelper.h"
#endif
#if __has_include("org/allbinary/game/layer/Group.h")
#include "org/allbinary/game/layer/Group.h"
#endif

        #endif
    
