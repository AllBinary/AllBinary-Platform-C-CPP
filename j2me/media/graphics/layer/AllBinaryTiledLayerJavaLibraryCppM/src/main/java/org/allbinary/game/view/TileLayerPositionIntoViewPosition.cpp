
        /*
                *  
                *  AllBinary Open License Version 1 
                *  Copyright (c) 2006 AllBinary 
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
        



        #ifndef ORG_ALLBINARY_GAME_VIEW_TILELAYERPOSITIONINTOVIEWPOSITION_CPP
        #define ORG_ALLBINARY_GAME_VIEW_TILELAYERPOSITIONINTOVIEWPOSITION_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/game/view/TileLayerPositionIntoViewPosition.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
#include <org/allbinary/game/layer/AllBinaryTiledLayer.h>

      
#include <org/allbinary/layer/Layer.h>

      
#include <org/allbinary/layer/NullLayer.h>

      
#include <org/allbinary/view/ViewPosition.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        

TileLayerPositionIntoViewPosition::TileLayerPositionIntoViewPosition() : ViewPosition(int32_t(0), int32_t(0), int32_t(0)), tiledLayer(NullLayer::getInstance()){

                        //super/this constructor call is in the constructor initializer list.
                    

                            //For kotlin this is before the body of the constructor.
                    
}


    auto TileLayerPositionIntoViewPosition::getX() -> int32_t{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return ViewPosition::getX() -this->tiledLayer->getXP();
}


    auto TileLayerPositionIntoViewPosition::getY() -> int32_t{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return ViewPosition::getY() -this->tiledLayer->getYP();
}


    auto TileLayerPositionIntoViewPosition::getZ() -> int32_t{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return ViewPosition::getZ() -this->tiledLayer->getZP();
}


    auto TileLayerPositionIntoViewPosition::setTiledLayer(AllBinaryTiledLayer* tiledLayer) -> void{
this->tiledLayer= tiledLayer;
    
}




        #endif //ORG_ALLBINARY_GAME_VIEW_TILELAYERPOSITIONINTOVIEWPOSITION_CPP
