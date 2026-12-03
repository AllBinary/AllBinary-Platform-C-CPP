
        /*
                *  
                *  AllBinary Open License Version 1 
                *  Copyright (c) 2003 AllBinary 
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
        



        #ifndef ORG_ALLBINARY_GAME_LAYER_PATHANIMATION_H
        #define ORG_ALLBINARY_GAME_LAYER_PATHANIMATION_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Exception.h"
        
class Graphics;
#include <org/allbinary/animation/Animation.h>
class GPoint;
class BasicColor;
class BasicColorFactory;
class CanvasStrings;
class LogUtil;
class BasicGeographicMap;
class GeographicMapCellHistory;
class GeographicMapCellPosition;
class GeographicMapCompositeInterface;
class SimpleGeographicMapCellPositionFactory;
class BasicArrayList;
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/game/layer/LinePathAnimation.h") && __has_include("LinePathAnimation.h")
#include "LinePathAnimation.h"
#else
class LinePathAnimation;
#endif
#if !__has_include("org/allbinary/game/layer/PathFindingLayerInterface.h") && __has_include("PathFindingLayerInterface.h")
#include "PathFindingLayerInterface.h"
#else
class PathFindingLayerInterface;
#endif
#if !__has_include("org/allbinary/game/layer/AllBinaryGameLayerManager.h") && __has_include("AllBinaryGameLayerManager.h")
#include "AllBinaryGameLayerManager.h"
#else
class AllBinaryGameLayerManager;
#endif
#if !__has_include("org/allbinary/game/layer/WaypointBehaviorBase.h") && __has_include("WaypointBehaviorBase.h")
#include "WaypointBehaviorBase.h"
#else
class WaypointBehaviorBase;
#endif
#if !__has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h") && __has_include("AllBinaryTiledLayer.h")
#include "AllBinaryTiledLayer.h"
#else
class AllBinaryTiledLayer;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class PathAnimation: public Animation {

    /*protected*/ public: LogUtil* logUtil;

    private: LinePathAnimation* linePathAnimation;

    private: PathFindingLayerInterface* pathFindingLayer;

    /*protected*/ public: AllBinaryGameLayerManager* allBinaryGameLayerManagerP;

public: PathAnimation(PathFindingLayerInterface* pathFindingLayer, LinePathAnimation* linePathAnimation);

                //@Throws(Exception.constructor)
            
    public: void setAllBinaryGameLayerManager(AllBinaryGameLayerManager* allBinaryGameLayerManager);

                //@Throws(Exception.constructor)
            
    public: void nextFrame();

    private: BasicColor* startColor;

    private: BasicColor* middleColor;

    private: BasicColor* endColor;

    public: void paintXY(Graphics* graphics, int32_t x, int32_t y);


};

            


        #endif //ORG_ALLBINARY_GAME_LAYER_PATHANIMATION_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GAME_LAYER_PATHANIMATION_H_COMPLETE)
        #define ORG_ALLBINARY_GAME_LAYER_PATHANIMATION_H_COMPLETE
        #if __has_include(<javax/microedition/lcdui/Graphics.h>)
#include <javax/microedition/lcdui/Graphics.h>
#endif
#if __has_include(<org/allbinary/animation/Animation.h>)
#include <org/allbinary/animation/Animation.h>
#endif
#if __has_include(<org/allbinary/graphics/GPoint.h>)
#include <org/allbinary/graphics/GPoint.h>
#endif
#if __has_include(<org/allbinary/graphics/color/BasicColor.h>)
#include <org/allbinary/graphics/color/BasicColor.h>
#endif
#if __has_include(<org/allbinary/graphics/color/BasicColorFactory.h>)
#include <org/allbinary/graphics/color/BasicColorFactory.h>
#endif
#if __has_include(<org/allbinary/graphics/displayable/CanvasStrings.h>)
#include <org/allbinary/graphics/displayable/CanvasStrings.h>
#endif
#if __has_include(<org/allbinary/logic/communication/log/LogUtil.h>)
#include <org/allbinary/logic/communication/log/LogUtil.h>
#endif
#if __has_include(<org/allbinary/media/graphics/geography/map/BasicGeographicMap.h>)
#include <org/allbinary/media/graphics/geography/map/BasicGeographicMap.h>
#endif
#if __has_include(<org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h>)
#include <org/allbinary/media/graphics/geography/map/GeographicMapCellHistory.h>
#endif
#if __has_include(<org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h>)
#include <org/allbinary/media/graphics/geography/map/GeographicMapCellPosition.h>
#endif
#if __has_include(<org/allbinary/media/graphics/geography/map/GeographicMapCompositeInterface.h>)
#include <org/allbinary/media/graphics/geography/map/GeographicMapCompositeInterface.h>
#endif
#if __has_include(<org/allbinary/media/graphics/geography/map/SimpleGeographicMapCellPositionFactory.h>)
#include <org/allbinary/media/graphics/geography/map/SimpleGeographicMapCellPositionFactory.h>
#endif
#if __has_include(<org/allbinary/util/BasicArrayList.h>)
#include <org/allbinary/util/BasicArrayList.h>
#endif
#if __has_include("org/allbinary/game/layer/LinePathAnimation.h")
#include "org/allbinary/game/layer/LinePathAnimation.h"
#endif
#if __has_include("org/allbinary/game/layer/PathFindingLayerInterface.h")
#include "org/allbinary/game/layer/PathFindingLayerInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/AllBinaryGameLayerManager.h")
#include "org/allbinary/game/layer/AllBinaryGameLayerManager.h"
#endif
#if __has_include("org/allbinary/game/layer/WaypointBehaviorBase.h")
#include "org/allbinary/game/layer/WaypointBehaviorBase.h"
#endif
#if __has_include("org/allbinary/game/layer/AllBinaryTiledLayer.h")
#include "org/allbinary/game/layer/AllBinaryTiledLayer.h"
#endif

        #endif
    
