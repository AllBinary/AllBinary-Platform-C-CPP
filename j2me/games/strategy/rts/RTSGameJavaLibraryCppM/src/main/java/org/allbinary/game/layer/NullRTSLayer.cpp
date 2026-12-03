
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
        



        #ifndef ORG_ALLBINARY_GAME_LAYER_NULLRTSLAYER_CPP
        #define ORG_ALLBINARY_GAME_LAYER_NULLRTSLAYER_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/game/layer/NullRTSLayer.h"
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Exception.h"
        
            #include "java/lang/RuntimeException.h"
        
#include <org/allbinary/game/ag/layer/hud/basic/notification/GameNotificationHud.h>

      
#include <org/allbinary/game/combat/destroy/event/DestroyedEvent.h>

      
#include <org/allbinary/game/input/PlayerGameInput.h>

      
#include <org/allbinary/game/input/form/NullRTSFormInputFactory.h>

      
#include <org/allbinary/game/input/form/RTSFormInput.h>

      
#include <org/allbinary/game/layer/capital/Capital.h>

      
#include <org/allbinary/graphics/form/ScrollSelectionForm.h>

      
#include <org/allbinary/layer/AllBinaryLayerManager.h>

      
#include <org/allbinary/logic/util/event/AllBinaryEventObject.h>

      
#include <org/allbinary/media/audio/Sound.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/game/layer/NullPathFindingLayer.h")
#include "org/allbinary/game/layer/NullPathFindingLayer.h"
#elif __has_include("NullPathFindingLayer.h")
#include "NullPathFindingLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSPlayerLayerInterface.h")
#include "org/allbinary/game/layer/RTSPlayerLayerInterface.h"
#elif __has_include("RTSPlayerLayerInterface.h")
#include "RTSPlayerLayerInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/PlayerOwnedRTSLayers.h")
#include "org/allbinary/game/layer/PlayerOwnedRTSLayers.h"
#elif __has_include("PlayerOwnedRTSLayers.h")
#include "PlayerOwnedRTSLayers.h"
#endif
#if __has_include("org/allbinary/game/layer/BasicArrayList.h")
#include "org/allbinary/game/layer/BasicArrayList.h"
#elif __has_include("BasicArrayList.h")
#include "BasicArrayList.h"
#endif
#if __has_include("org/allbinary/game/layer/GeographicMapCellPositionAreaBase.h")
#include "org/allbinary/game/layer/GeographicMapCellPositionAreaBase.h"
#elif __has_include("GeographicMapCellPositionAreaBase.h")
#include "GeographicMapCellPositionAreaBase.h"
#endif
#if __has_include("org/allbinary/game/layer/SelectionHudPaintable.h")
#include "org/allbinary/game/layer/SelectionHudPaintable.h"
#elif __has_include("SelectionHudPaintable.h")
#include "SelectionHudPaintable.h"
#endif
#if __has_include("org/allbinary/game/layer/PathFindingLayerInterface.h")
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#elif __has_include("PathFindingLayerInterface.h")
#include "PathFindingLayerInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/RTSLayer2LogHelper.h")
#include "org/allbinary/game/layer/RTSLayer2LogHelper.h"
#elif __has_include("RTSLayer2LogHelper.h")
#include "RTSLayer2LogHelper.h"
#endif
#if __has_include("org/allbinary/game/layer/GeographicMapCellHistory.h")
#include "org/allbinary/game/layer/GeographicMapCellHistory.h"
#elif __has_include("GeographicMapCellHistory.h")
#include "GeographicMapCellHistory.h"
#endif
#if __has_include("org/allbinary/game/layer/GeographicMapCellPosition.h")
#include "org/allbinary/game/layer/GeographicMapCellPosition.h"
#elif __has_include("GeographicMapCellPosition.h")
#include "GeographicMapCellPosition.h"
#endif
#if __has_include("org/allbinary/game/layer/AllBinaryLayer.h")
#include "org/allbinary/game/layer/AllBinaryLayer.h"
#elif __has_include("AllBinaryLayer.h")
#include "AllBinaryLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/TrackingEvent.h")
#include "org/allbinary/game/layer/TrackingEvent.h"
#elif __has_include("TrackingEvent.h")
#include "TrackingEvent.h"
#endif
#if __has_include("org/allbinary/game/layer/CaptionAnimationHelperBase.h")
#include "org/allbinary/game/layer/CaptionAnimationHelperBase.h"
#elif __has_include("CaptionAnimationHelperBase.h")
#include "CaptionAnimationHelperBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#elif __has_include("WaypointBehaviorBase.h")
#include "WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointLogHelper.h")
#include "org/allbinary/game/layer/WaypointLogHelper.h"
#elif __has_include("WaypointLogHelper.h")
#include "WaypointLogHelper.h"
#endif
#if __has_include("org/allbinary/game/layer/Waypoint2LogHelper.h")
#include "org/allbinary/game/layer/Waypoint2LogHelper.h"
#elif __has_include("Waypoint2LogHelper.h")
#include "Waypoint2LogHelper.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointRunnableLogHelper.h")
#include "org/allbinary/game/layer/WaypointRunnableLogHelper.h"
#elif __has_include("WaypointRunnableLogHelper.h")
#include "WaypointRunnableLogHelper.h"
#endif
#if __has_include("org/allbinary/game/layer/Group.h")
#include "org/allbinary/game/layer/Group.h"
#elif __has_include("Group.h")
#include "Group.h"
#endif


NullRTSLayer::NullRTSLayer() {
        }
        auto NullRTSLayer::NULL_RTS_LAYER_owner() -> NullRTSLayer* { static std::unique_ptr<NullRTSLayer> value(new NullRTSLayer()); return value.get(); }
NullRTSLayer* NullRTSLayer::NULL_RTS_LAYER = NullRTSLayer::NULL_RTS_LAYER_owner();

    auto NullRTSLayer::getName() -> std::string{



                            throw RuntimeException();
                    
}


                //@Throws(Exception.constructor)
            
    auto NullRTSLayer::processInput(AllBinaryLayerManager* layerManager) -> void{



                            throw RuntimeException();
                    
}


    auto NullRTSLayer::initInputProcessors() -> void{



                            throw RuntimeException();
                    
}


    auto NullRTSLayer::getGameNotificationHud() -> GameNotificationHud*{



                            throw RuntimeException();
                    
}


    auto NullRTSLayer::getCurrentScrollSelectionForm() -> ScrollSelectionForm*{



                            throw RuntimeException();
                    
}


    auto NullRTSLayer::setCurrentScrollSelectionForm(ScrollSelectionForm* currentScrollSelectionForm) -> void{



                            throw RuntimeException();
                    
}


    auto NullRTSLayer::getBuildingScrollSelectionForm() -> ScrollSelectionForm*{



                            throw RuntimeException();
                    
}


    auto NullRTSLayer::getPlayerGameInput() -> PlayerGameInput*{



                            throw RuntimeException();
                    
}


    auto NullRTSLayer::onEvent(AllBinaryEventObject* eventObject) -> void{



                            throw RuntimeException();
                    
}


                //@Throws(Exception.constructor)
            
    auto NullRTSLayer::onDestroyed(DestroyedEvent* destroyedEvent) -> void{



                            throw RuntimeException();
                    
}


                //@Throws(Exception.constructor)
            
    auto NullRTSLayer::processTick(AllBinaryLayerManager* allBinaryLayerManager) -> void{



                            throw RuntimeException();
                    
}


    auto NullRTSLayer::getCapital() -> Capital*{



                            throw RuntimeException();
                    
}


    auto NullRTSLayer::getRTSFormInput() -> RTSFormInput*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return NullRTSFormInputFactory::getInstance();;
}


    auto NullRTSLayer::add(Sound* sound) -> void{



                            throw RuntimeException();
                    
}


    auto NullRTSLayer::getPlayerOwnedRTSLayers() -> PlayerOwnedRTSLayers*{



                            throw RuntimeException();
                    
}


    auto NullRTSLayer::implmentsArtificialIntelligenceCompositeInterface() -> bool{



                            throw RuntimeException();
                    
}




        #endif //ORG_ALLBINARY_GAME_LAYER_NULLRTSLAYER_CPP
