
        /*
                *  
                *  AllBinary Open License Version 1 
                *  Copyright (c) 2025 AllBinary 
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
        



        #ifndef ORG_ALLBINARY_BUSINESS_ADVERTISEMENT_GAMEADSTATEFACTORYINTERFACE_H
        #define ORG_ALLBINARY_BUSINESS_ADVERTISEMENT_GAMEADSTATEFACTORYINTERFACE_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Exception.h"
        
class SoftwareInformation;
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/business/advertisement/GameAdStateBase.h") && __has_include("GameAdStateBase.h")
#include "GameAdStateBase.h"
#else
class GameAdStateBase;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class GameAdStateFactoryInterface
            : public virtual Object
             {

                //@Throws(Exception.constructor)
            
    public: virtual GameAdStateBase* getInstanceForApp(SoftwareInformation* softwareInformation) = 0;

};

            


        #endif //ORG_ALLBINARY_BUSINESS_ADVERTISEMENT_GAMEADSTATEFACTORYINTERFACE_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_BUSINESS_ADVERTISEMENT_GAMEADSTATEFACTORYINTERFACE_H_COMPLETE)
        #define ORG_ALLBINARY_BUSINESS_ADVERTISEMENT_GAMEADSTATEFACTORYINTERFACE_H_COMPLETE
        #if __has_include(<org/allbinary/logic/system/SoftwareInformation.h>)
#include <org/allbinary/logic/system/SoftwareInformation.h>
#endif
#if __has_include("org/allbinary/business/advertisement/GameAdStateBase.h")
#include "org/allbinary/business/advertisement/GameAdStateBase.h"
#endif

        #endif
    
