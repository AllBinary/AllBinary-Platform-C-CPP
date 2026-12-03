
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
        



        #ifndef ORG_ALLBINARY_GAME_INPUT_SELECTEDRTSLAYERSPLAYERDOWNGRADEGAMEINPUTPROCESSOR_CPP
        #define ORG_ALLBINARY_GAME_INPUT_SELECTEDRTSLAYERSPLAYERDOWNGRADEGAMEINPUTPROCESSOR_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/game/input/SelectedRTSLayersPlayerDowngradeGameInputProcessor.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Exception.h"
        
#include <org/allbinary/game/input/event/GameKeyEvent.h>

      
#include <org/allbinary/layer/AllBinaryLayerManager.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/game/input/SelectedRTSLayersPlayerGameInputProcessor.h")
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInputProcessor.h"
#elif __has_include("SelectedRTSLayersPlayerGameInputProcessor.h")
#include "SelectedRTSLayersPlayerGameInputProcessor.h"
#endif
#if __has_include("org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h")
#include "org/allbinary/game/input/SelectedRTSLayersPlayerGameInput.h"
#elif __has_include("SelectedRTSLayersPlayerGameInput.h")
#include "SelectedRTSLayersPlayerGameInput.h"
#endif


SelectedRTSLayersPlayerDowngradeGameInputProcessor::SelectedRTSLayersPlayerDowngradeGameInputProcessor(SelectedRTSLayersPlayerGameInput* selectedRTSLayersPlayerGameInput) : SelectedRTSLayersPlayerGameInputProcessor(selectedRTSLayersPlayerGameInput){

                        //super/this constructor call is in the constructor initializer list.
                    

                            //For kotlin this is before the body of the constructor.
                    
}


                //@Throws(Exception.constructor)
            
    auto SelectedRTSLayersPlayerDowngradeGameInputProcessor::processEvent(AllBinaryLayerManager* allbinaryLayerManager, GameKeyEvent* gameKeyEvent) -> void{
this->selectedRTSLayersPlayerGameInput->downgrade();
    
}




        #endif //ORG_ALLBINARY_GAME_INPUT_SELECTEDRTSLAYERSPLAYERDOWNGRADEGAMEINPUTPROCESSOR_CPP
