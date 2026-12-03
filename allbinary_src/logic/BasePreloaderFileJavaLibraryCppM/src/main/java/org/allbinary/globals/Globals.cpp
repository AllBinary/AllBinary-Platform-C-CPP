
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
        



        #ifndef ORG_ALLBINARY_GLOBALS_GLOBALS_CPP
        #define ORG_ALLBINARY_GLOBALS_GLOBALS_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/globals/Globals.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/ClassLoader.h"
        
            #include "java/lang/Class.h"
        
#include <org/allbinary/logic/communication/log/LogUtil.h>

      
#include <org/allbinary/logic/string/StringMaker.h>

      
#include <org/allbinary/logic/string/StringValidationUtil.h>

      
#include <org/allbinary/logic/system/loader/WebappClassLoaderInfo.h>

      
#include <org/allbinary/string/CommonSeps.h>

      
#include <org/allbinary/string/CommonStrings.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/globals/AppUrlGlobals.h")
#include "org/allbinary/globals/AppUrlGlobals.h"
#elif __has_include("AppUrlGlobals.h")
#include "AppUrlGlobals.h"
#endif
#if __has_include("org/allbinary/globals/URLGLOBALS.h")
#include "org/allbinary/globals/URLGLOBALS.h"
#elif __has_include("URLGLOBALS.h")
#include "URLGLOBALS.h"
#endif

auto Globals::instance_owner() -> Globals* { static std::unique_ptr<Globals> value(new Globals()); return value.get(); }
Globals* Globals::instance = Globals::instance_owner();

    auto Globals::getInstance() -> Globals*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return Globals::instance;
}


Globals::Globals() : logUtil(LogUtil::getInstance()){
}


    auto Globals::init(ClassLoader* classLoader, std::string pathString) -> void{

    CommonStrings* commonStrings = CommonStrings::getInstance();;
    

    AppUrlGlobals* appUrlGlobals = new AppUrlGlobals();;
    
appUrlGlobals->setWebappPath(pathString);
    
URLGLOBALS::init(appUrlGlobals);
    
WebappClassLoaderInfo::setLoader(classLoader);
    

    StringMaker* stringBuffer = new StringMaker();;
    
stringBuffer->append("Setting Up AllBinary System Configuration Args: ");
    
stringBuffer->append(pathString);
    
stringBuffer->append(" ClassLoader: ");
    
stringBuffer->append(classLoader->getClass()->getName());
    
this->logUtil->putF(JavaString::valueOf(stringBuffer), this, commonStrings->INIT);
    

    StringValidationUtil* stringValidationUtil = StringValidationUtil::getInstance();;
    

                        if(JavaString::isEmpty(stringValidationUtil, pathString))
                        
                                    {
                                    stringBuffer->delete_(int32_t(0), stringBuffer->length());
    
stringBuffer->append("No Path Provided. Using Process Path: ");
    
stringBuffer->append(pathString);
    
stringBuffer->append(CommonSeps::getInstance()->SPACE);
    
stringBuffer->append(CommonSeps::getInstance()->EQUALS);
    
stringBuffer->append(CommonSeps::getInstance()->SPACE);
    
stringBuffer->append(URLGLOBALS::getWebappPath());
    
this->logUtil->putF(JavaString::valueOf(stringBuffer), this, commonStrings->INIT);
    

                                    }
                                
stringBuffer->delete_(int32_t(0), stringBuffer->length());
    
stringBuffer->append("Webapp Path Set To: ");
    
stringBuffer->append(URLGLOBALS::getWebappPath());
    
this->logUtil->putF(JavaString::valueOf(stringBuffer), this, commonStrings->INIT);
    
}




        #endif //ORG_ALLBINARY_GLOBALS_GLOBALS_CPP
