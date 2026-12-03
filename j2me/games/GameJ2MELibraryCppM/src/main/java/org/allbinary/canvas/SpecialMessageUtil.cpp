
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
        



        #ifndef ORG_ALLBINARY_CANVAS_SPECIALMESSAGEUTIL_CPP
        #define ORG_ALLBINARY_CANVAS_SPECIALMESSAGEUTIL_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/canvas/SpecialMessageUtil.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
#include <org/allbinary/game/configuration/feature/Features.h>

      
#include <org/allbinary/graphics/opengles/OpenGLFeatureFactory.h>

      
#include <org/allbinary/logic/string/StringMaker.h>

      
#include <org/allbinary/string/CommonSeps.h>

      
#include <org/allbinary/system/Memory.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/canvas/GameStatisticsFactory.h")
#include "org/allbinary/canvas/GameStatisticsFactory.h"
#elif __has_include("GameStatisticsFactory.h")
#include "GameStatisticsFactory.h"
#endif


SpecialMessageUtil::SpecialMessageUtil() {
        }
        auto SpecialMessageUtil::SINGLETON_owner() -> SpecialMessageUtil* { static std::unique_ptr<SpecialMessageUtil> value(new SpecialMessageUtil()); return value.get(); }
SpecialMessageUtil* SpecialMessageUtil::SINGLETON = SpecialMessageUtil::SINGLETON_owner();

    auto SpecialMessageUtil::getInstance() -> SpecialMessageUtil*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return SpecialMessageUtil::SINGLETON;
}


    auto SpecialMessageUtil::get() -> std::string{

    StringMaker* stringBuffer = new StringMaker();;
    
stringBuffer->append(Memory::getInfo());
    
stringBuffer->append(CommonSeps::getInstance()->SPACE);
    
stringBuffer->append(JavaString::valueOf(GameStatisticsFactory::getInstance()));
    
stringBuffer->append(CommonSeps::getInstance()->SPACE);
    
stringBuffer->append(" Option: ");
    

                        if(Features::getInstance()->isDefault(OpenGLFeatureFactory::getInstance()->OPENGL_AUTO_SELECT))
                        
                                    {
                                    stringBuffer->append(OpenGLFeatureFactory::getInstance()->OPENGL_AUTO_SELECT->getName());
    

                                    }
                                
                        else {
                            stringBuffer->append(OpenGLFeatureFactory::getInstance()->OPENGL_MINIMUM->getName());
    

                        }
                            



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return JavaString::valueOf(stringBuffer);;
}




        #endif //ORG_ALLBINARY_CANVAS_SPECIALMESSAGEUTIL_CPP
