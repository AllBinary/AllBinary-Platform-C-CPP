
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
        



        #ifndef ORG_ALLBINARY_MATH_ANGLEINCREMENTINFO_CPP
        #define ORG_ALLBINARY_MATH_ANGLEINCREMENTINFO_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/math/AngleIncrementInfo.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Integer.h"
        
#include <jsinterop/annotations/JsType.h>

      
#include <org/allbinary/logic/math/SmallIntegerSingletonFactory.h>

      
#include <org/allbinary/logic/string/StringMaker.h>

      
#include <jsinterop/annotations/JsProperty.h>

      
#include <jsinterop/annotations/JsMethod.h>

      
#include <jsinterop/annotations/JsConstructor.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/math/AngleFactory.h")
#include "org/allbinary/math/AngleFactory.h"
#elif __has_include("AngleFactory.h")
#include "AngleFactory.h"
#endif
#if __has_include("org/allbinary/math/FrameUtil.h")
#include "org/allbinary/math/FrameUtil.h"
#elif __has_include("FrameUtil.h")
#include "FrameUtil.h"
#endif


AngleIncrementInfo::AngleIncrementInfo(int16_t angleIncrement) : frameUtil(FrameUtil::getInstance()){
this->angleIncrement= angleIncrement;
    

    AngleFactory* angleFactory = AngleFactory::getInstance();;
    

    SmallIntegerSingletonFactory* smallIntegerSingletonFactory = SmallIntegerSingletonFactory::getInstance();;
    
this->DOWN_FRAME= smallIntegerSingletonFactory->getAt(angleFactory->DOWN->getValue() /this->angleIncrement);
    
this->UP_FRAME= smallIntegerSingletonFactory->getAt(static_cast<int32_t>(angleFactory->UP->getValue()));
    
this->LEFT_FRAME= smallIntegerSingletonFactory->getAt(angleFactory->LEFT->getValue() /this->angleIncrement);
    
this->RIGHT_FRAME= smallIntegerSingletonFactory->getAt(angleFactory->RIGHT->getValue() /this->angleIncrement);
    
}


    auto AngleIncrementInfo::getFrameAngle(int32_t frame) -> int32_t{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return this->frameUtil->getFrameAngle(frame, static_cast<int32_t>(this->angleIncrement));;
}


    auto AngleIncrementInfo::getAngleIncrement() -> int16_t{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return this->angleIncrement;
}


    auto AngleIncrementInfo::toString() -> std::string{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return JavaString::valueOf((new StringMaker())->append(AngleIncrementInfo::INCREMENT)->appendshort(this->angleIncrement));;
}


    auto AngleIncrementInfo::getClosestGeneralDirection(int16_t angle) -> int32_t{

    int32_t closestDirection = SmallIntegerSingletonFactory::getInstance()->getAt(360);;
    

                        if(this->UP_FRAME -angle < closestDirection -angle)
                        
                                    {
                                    closestDirection= this->UP_FRAME;
    

                                    }
                                

                        if(this->DOWN_FRAME -angle < closestDirection -angle)
                        
                                    {
                                    closestDirection= this->DOWN_FRAME;
    

                                    }
                                

                        if(this->LEFT_FRAME -angle < closestDirection -angle)
                        
                                    {
                                    closestDirection= this->LEFT_FRAME;
    

                                    }
                                

                        if(this->RIGHT_FRAME -angle < closestDirection -angle)
                        
                                    {
                                    closestDirection= this->RIGHT_FRAME;
    

                                    }
                                



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return closestDirection;;
}




        #endif //ORG_ALLBINARY_MATH_ANGLEINCREMENTINFO_CPP
