
        /*
                *  
                *  AllBinary Open License Version 1 
                *  Copyright (c) 2022 AllBinary 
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
        



        #ifndef ORG_ALLBINARY_GAME_DISPLAYABLE_ALWAYSREPAINTBEHAVIOR_CPP
        #define ORG_ALLBINARY_GAME_DISPLAYABLE_ALWAYSREPAINTBEHAVIOR_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/game/displayable/AlwaysRepaintBehavior.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Thread.h"
        
#include <javax/microedition/lcdui/Canvas.h>

      
#include <org/allbinary/game/configuration/feature/Features.h>

      
#include <org/allbinary/graphics/displayable/DisplayInfoSingleton.h>

      
#include <org/allbinary/graphics/opengles/OpenGLFeatureFactory.h>

      
#include <org/allbinary/logic/communication/log/LogUtil.h>

      
#include <org/allbinary/string/CommonStrings.h>

      
#include <org/allbinary/thread/NullRunnable.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/game/displayable/RepaintBehavior.h")
#include "org/allbinary/game/displayable/RepaintBehavior.h"
#elif __has_include("RepaintBehavior.h")
#include "RepaintBehavior.h"
#endif
#if __has_include("org/allbinary/game/displayable/RepaintRunnable.h")
#include "org/allbinary/game/displayable/RepaintRunnable.h"
#elif __has_include("RepaintRunnable.h")
#include "RepaintRunnable.h"
#endif


AlwaysRepaintBehavior::AlwaysRepaintBehavior() {
        }
        auto AlwaysRepaintBehavior::instanceC_owner() -> AlwaysRepaintBehavior* { static std::unique_ptr<AlwaysRepaintBehavior> value(new AlwaysRepaintBehavior()); return value.get(); }
AlwaysRepaintBehavior* AlwaysRepaintBehavior::instanceC = AlwaysRepaintBehavior::instanceC_owner();

    auto AlwaysRepaintBehavior::getInstance() -> AlwaysRepaintBehavior*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return AlwaysRepaintBehavior::instanceC;
}


    auto AlwaysRepaintBehavior::repaint(Canvas* canvas) -> void{

    Features* features = Features::getInstance();;
    

    OpenGLFeatureFactory* openGLFeatureFactory = OpenGLFeatureFactory::getInstance();;
    

                        if(features->isFeature(openGLFeatureFactory->OPENGL))
                        
                                    {
                                    DisplayInfoSingleton::getInstance()->process();
    

                                    }
                                
                        else {
                            
    Thread* thread = new Thread(new RepaintRunnable(canvas), this->NAME);;
    
thread->start();
    

                        }
                            
}


    auto AlwaysRepaintBehavior::onChangeRepaint(Canvas* canvas) -> void{
}




        #endif //ORG_ALLBINARY_GAME_DISPLAYABLE_ALWAYSREPAINTBEHAVIOR_CPP
