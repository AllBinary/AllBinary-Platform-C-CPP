
        /*
                * 
                *  AllBinary Open License Version 1
                *  Copyright (c) 2011 AllBinary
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
        



        #ifndef ORG_ALLBINARY_GAME_INPUT_SCROLLMAPPLAYERGAMEINPUT_H
        #define ORG_ALLBINARY_GAME_INPUT_SCROLLMAPPLAYERGAMEINPUT_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Exception.h"
        
class Canvas;
class Graphics;
class BasicArrayList;
class Features;
class InputFeatureFactory;
class GameKeyEvent;
class AllBinaryGameLayerManager;
class AllBinaryTiledLayer;
class DisplayInfoSingleton;
class AllBinaryLayerManager;
class ScrollMapEvent;
class ScrollMapEventHandler;
class BasicGeographicMap;
class BasicArrayListD;
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #include "org/allbinary/game/input/PlayerGameInput.h"
#if !__has_include("org/allbinary/game/input/InputFactory.h") && __has_include("InputFactory.h")
#include "InputFactory.h"
#else
class InputFactory;
#endif
#if !__has_include("org/allbinary/game/input/GameInputProcessor.h") && __has_include("GameInputProcessor.h")
#include "GameInputProcessor.h"
#else
class GameInputProcessor;
#endif
#if !__has_include("org/allbinary/game/input/ScrollMapUpGameInputProcessor.h") && __has_include("ScrollMapUpGameInputProcessor.h")
#include "ScrollMapUpGameInputProcessor.h"
#else
class ScrollMapUpGameInputProcessor;
#endif
#if !__has_include("org/allbinary/game/input/ScrollMapDownGameInputProcessor.h") && __has_include("ScrollMapDownGameInputProcessor.h")
#include "ScrollMapDownGameInputProcessor.h"
#else
class ScrollMapDownGameInputProcessor;
#endif
#if !__has_include("org/allbinary/game/input/ScrollMapRightGameInputProcessor.h") && __has_include("ScrollMapRightGameInputProcessor.h")
#include "ScrollMapRightGameInputProcessor.h"
#else
class ScrollMapRightGameInputProcessor;
#endif
#if !__has_include("org/allbinary/game/input/ScrollMapLeftGameInputProcessor.h") && __has_include("ScrollMapLeftGameInputProcessor.h")
#include "ScrollMapLeftGameInputProcessor.h"
#else
class ScrollMapLeftGameInputProcessor;
#endif
#if !__has_include("org/allbinary/game/input/GameInputProcessorUtil.h") && __has_include("GameInputProcessorUtil.h")
#include "GameInputProcessorUtil.h"
#else
class GameInputProcessorUtil;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class ScrollMapPlayerGameInput: public PlayerGameInput {

    /*protected*/ public: std::vector<GameInputProcessor*> inputProcessorArray;

    private: const int32_t border = 150;

    private: BasicArrayList* inputList;

    /*protected*/ public: const bool isSingleKeyProcessing;

    private: BasicGeographicMap* geographicMapInterface;

    private: int32_t maxBottom= 0;

    private: int32_t maxRight= 0;

public: ScrollMapPlayerGameInput(BasicGeographicMap* geographicMapInterface, BasicArrayList* list, int32_t playerInputId);

    private: ScrollMapEvent* scrollMapEvent;

                //@Throws(Exception.constructor)
            
    private: void move(int32_t dx, int32_t dy);

    public: void init();

                //@Throws(Exception.constructor)
            
    public: void scrollMiddleX();

                //@Throws(Exception.constructor)
            
    public: void scrollY(int32_t anchor);

                //@Throws(Exception.constructor)
            
    /*protected*/ public: void up();

                //@Throws(Exception.constructor)
            
    /*protected*/ public: void down();

                //@Throws(Exception.constructor)
            
    /*protected*/ public: void right();

                //@Throws(Exception.constructor)
            
    /*protected*/ public: void left();

    public: void initInputProcessors();

                //@Throws(Exception.constructor)
            
    public: void processInputKey(int32_t key);

                //@Throws(Exception.constructor)
            
    public: void processInput(AllBinaryLayerManager* layerManager);

    private: int32_t getSpecialHeight();

    private: int32_t getSpecialWidth();

    public: bool keepOnMapMaxY(int32_t newY);

    public: bool keepOnMapMinY(int32_t newY);

    public: bool keepOnMapMaxX(int32_t newX);

    public: bool keepOnMapMinX(int32_t newX);


};

            


        #endif //ORG_ALLBINARY_GAME_INPUT_SCROLLMAPPLAYERGAMEINPUT_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GAME_INPUT_SCROLLMAPPLAYERGAMEINPUT_H_COMPLETE)
        #define ORG_ALLBINARY_GAME_INPUT_SCROLLMAPPLAYERGAMEINPUT_H_COMPLETE
        #if __has_include(<javax/microedition/lcdui/Canvas.h>)
#include <javax/microedition/lcdui/Canvas.h>
#endif
#if __has_include(<javax/microedition/lcdui/Graphics.h>)
#include <javax/microedition/lcdui/Graphics.h>
#endif
#if __has_include(<org/allbinary/util/BasicArrayList.h>)
#include <org/allbinary/util/BasicArrayList.h>
#endif
#if __has_include(<org/allbinary/game/configuration/feature/Features.h>)
#include <org/allbinary/game/configuration/feature/Features.h>
#endif
#if __has_include(<org/allbinary/game/configuration/feature/InputFeatureFactory.h>)
#include <org/allbinary/game/configuration/feature/InputFeatureFactory.h>
#endif
#if __has_include(<org/allbinary/game/input/event/GameKeyEvent.h>)
#include <org/allbinary/game/input/event/GameKeyEvent.h>
#endif
#if __has_include(<org/allbinary/game/layer/AllBinaryGameLayerManager.h>)
#include <org/allbinary/game/layer/AllBinaryGameLayerManager.h>
#endif
#if __has_include(<org/allbinary/game/layer/AllBinaryTiledLayer.h>)
#include <org/allbinary/game/layer/AllBinaryTiledLayer.h>
#endif
#if __has_include(<org/allbinary/graphics/displayable/DisplayInfoSingleton.h>)
#include <org/allbinary/graphics/displayable/DisplayInfoSingleton.h>
#endif
#if __has_include(<org/allbinary/layer/AllBinaryLayerManager.h>)
#include <org/allbinary/layer/AllBinaryLayerManager.h>
#endif
#if __has_include(<org/allbinary/layer/event/ScrollMapEvent.h>)
#include <org/allbinary/layer/event/ScrollMapEvent.h>
#endif
#if __has_include(<org/allbinary/layer/event/ScrollMapEventHandler.h>)
#include <org/allbinary/layer/event/ScrollMapEventHandler.h>
#endif
#if __has_include(<org/allbinary/media/graphics/geography/map/BasicGeographicMap.h>)
#include <org/allbinary/media/graphics/geography/map/BasicGeographicMap.h>
#endif
#if __has_include(<org/allbinary/util/BasicArrayListD.h>)
#include <org/allbinary/util/BasicArrayListD.h>
#endif
#if __has_include("org/allbinary/game/input/PlayerGameInput.h")
#include "org/allbinary/game/input/PlayerGameInput.h"
#endif
#if __has_include("org/allbinary/game/input/InputFactory.h")
#include "org/allbinary/game/input/InputFactory.h"
#endif
#if __has_include("org/allbinary/game/input/GameInputProcessor.h")
#include "org/allbinary/game/input/GameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/ScrollMapUpGameInputProcessor.h")
#include "org/allbinary/game/input/ScrollMapUpGameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/ScrollMapDownGameInputProcessor.h")
#include "org/allbinary/game/input/ScrollMapDownGameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/ScrollMapRightGameInputProcessor.h")
#include "org/allbinary/game/input/ScrollMapRightGameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/ScrollMapLeftGameInputProcessor.h")
#include "org/allbinary/game/input/ScrollMapLeftGameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/GameInputProcessorUtil.h")
#include "org/allbinary/game/input/GameInputProcessorUtil.h"
#endif

        #endif
    
