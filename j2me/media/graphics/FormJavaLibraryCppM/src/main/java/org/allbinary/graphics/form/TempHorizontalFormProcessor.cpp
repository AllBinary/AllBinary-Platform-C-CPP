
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
        



        #ifndef ORG_ALLBINARY_GRAPHICS_FORM_TEMPHORIZONTALFORMPROCESSOR_CPP
        #define ORG_ALLBINARY_GRAPHICS_FORM_TEMPHORIZONTALFORMPROCESSOR_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/graphics/form/TempHorizontalFormProcessor.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Exception.h"
        
#include <org/allbinary/canvas/Processor.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/graphics/form/ScrollCurrentSelectionForm.h")
#include "org/allbinary/graphics/form/ScrollCurrentSelectionForm.h"
#elif __has_include("ScrollCurrentSelectionForm.h")
#include "ScrollCurrentSelectionForm.h"
#endif


TempHorizontalFormProcessor::TempHorizontalFormProcessor(ScrollCurrentSelectionForm* scrollCurrentSelectionForm){
this->scrollCurrentSelectionForm= scrollCurrentSelectionForm;
    
}


                //@Throws(Exception.constructor)
            
    auto TempHorizontalFormProcessor::process() -> void{
this->scrollCurrentSelectionForm->processTempHorizontalForm();
    
this->scrollCurrentSelectionForm->processor= Processor::getInstance();
    
}




        #endif //ORG_ALLBINARY_GRAPHICS_FORM_TEMPHORIZONTALFORMPROCESSOR_CPP
