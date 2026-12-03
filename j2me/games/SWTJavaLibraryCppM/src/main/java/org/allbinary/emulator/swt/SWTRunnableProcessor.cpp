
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
        



        #ifndef ORG_ALLBINARY_EMULATOR_SWT_SWTRUNNABLEPROCESSOR_CPP
        #define ORG_ALLBINARY_EMULATOR_SWT_SWTRUNNABLEPROCESSOR_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/emulator/swt/SWTRunnableProcessor.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
#include <org/eclipse/swt/widgets/EclipseDisplay.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/emulator/swt/SWTProcessor.h")
#include "org/allbinary/emulator/swt/SWTProcessor.h"
#elif __has_include("SWTProcessor.h")
#include "SWTProcessor.h"
#endif

auto SWTRunnableProcessor::instanceR_owner() -> SWTRunnableProcessor* { static std::unique_ptr<SWTRunnableProcessor> value(new SWTRunnableProcessor()); return value.get(); }
SWTRunnableProcessor* SWTRunnableProcessor::instanceR = SWTRunnableProcessor::instanceR_owner();

    auto SWTRunnableProcessor::getInstance() -> SWTRunnableProcessor*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return SWTRunnableProcessor::instanceR;
}


SWTRunnableProcessor::SWTRunnableProcessor(){
}


    auto SWTRunnableProcessor::process(EclipseDisplay* display) -> void{
this->runnable->run();
    
}




        #endif //ORG_ALLBINARY_EMULATOR_SWT_SWTRUNNABLEPROCESSOR_CPP
