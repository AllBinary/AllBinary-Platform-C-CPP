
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
        



        #ifndef ORG_ALLBINARY_GAME_DISPLAYABLE_REPAINTBEHAVIOR_CPP
        #define ORG_ALLBINARY_GAME_DISPLAYABLE_REPAINTBEHAVIOR_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/game/displayable/RepaintBehavior.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Thread.h"
        
#include <javax/microedition/lcdui/Canvas.h>

      
#include <org/allbinary/game/configuration/feature/Features.h>

      
#include <org/allbinary/graphics/displayable/DisplayInfoSingleton.h>

      
#include <org/allbinary/graphics/opengles/OpenGLFeatureFactory.h>

      
#include <org/allbinary/logic/communication/log/LogUtil.h>

      
#include <org/allbinary/string/CommonStrings.h>

      
#include <org/allbinary/thread/NullRunnable.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/game/displayable/RepaintRunnable.h")
#include "org/allbinary/game/displayable/RepaintRunnable.h"
#elif __has_include("RepaintRunnable.h")
#include "RepaintRunnable.h"
#endif


RepaintBehavior::RepaintBehavior() : logUtil(LogUtil::getInstance()) {
        }
        auto RepaintBehavior::instance_owner() -> RepaintBehavior* { static std::unique_ptr<RepaintBehavior> value(new RepaintBehavior()); return value.get(); }
RepaintBehavior* RepaintBehavior::instance = RepaintBehavior::instance_owner();

    auto RepaintBehavior::getInstance() -> RepaintBehavior*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return RepaintBehavior::instance;
}


    auto RepaintBehavior::repaint(Canvas* canvas) -> void{
}


    auto RepaintBehavior::onChangeRepaint(Canvas* canvas) -> void{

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




        #endif //ORG_ALLBINARY_GAME_DISPLAYABLE_REPAINTBEHAVIOR_CPP
