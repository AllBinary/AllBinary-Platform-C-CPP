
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
        



        #ifndef ORG_ALLBINARY_LOGIC_SYSTEM_OS_WINDOWS_WINDOWSOPERATINGSYSTEMFACTORY_CPP
        #define ORG_ALLBINARY_LOGIC_SYSTEM_OS_WINDOWS_WINDOWSOPERATINGSYSTEMFACTORY_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/logic/system/os/windows/WindowsOperatingSystemFactory.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Exception.h"
        
#include <org/allbinary/logic/communication/log/LogUtil.h>

      
#include <org/allbinary/logic/communication/log/config/type/LogConfigTypeFactory.h>

      
#include <org/allbinary/logic/communication/log/config/type/LogConfigTypes.h>

      
#include <org/allbinary/logic/system/os/GenericOperatingSystem.h>

      
#include <org/allbinary/logic/system/os/NoOperatingSystem.h>

      
#include <org/allbinary/logic/system/os/OperatingSystems.h>

      
#include <org/allbinary/logic/system/os/SystemProperties.h>

      
#include <org/allbinary/string/CommonStrings.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/logic/system/os/windows/WindowsOS.h")
#include "org/allbinary/logic/system/os/windows/WindowsOS.h"
#elif __has_include("WindowsOS.h")
#include "WindowsOS.h"
#endif

auto WindowsOperatingSystemFactory::instance_owner() -> WindowsOperatingSystemFactory* { static std::unique_ptr<WindowsOperatingSystemFactory> value(new WindowsOperatingSystemFactory()); return value.get(); }
WindowsOperatingSystemFactory* WindowsOperatingSystemFactory::instance = WindowsOperatingSystemFactory::instance_owner();

    auto WindowsOperatingSystemFactory::getInstance() -> WindowsOperatingSystemFactory*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return WindowsOperatingSystemFactory::instance;
}


WindowsOperatingSystemFactory::WindowsOperatingSystemFactory() : logUtil(LogUtil::getInstance()){
}


    auto WindowsOperatingSystemFactory::getOperatingSystemInstance() -> GenericOperatingSystem*{

        try {
            
    OperatingSystems* operatingSystems = OperatingSystems::getInstance();;
    

    std::string osName = SystemProperties::getInstance()->getName();;
    

    GenericOperatingSystem* operatingSystemInterface;;
    

                        if(osName.compare(operatingSystems->WINDOWS_NT) == 0)
                        
                                    {
                                    operatingSystemInterface= new WindowsOS();
    

                                    }
                                
                             else 
                        if(osName.compare(operatingSystems->WINDOWS_10) == 0)
                        
                                    {
                                    operatingSystemInterface= new WindowsOS();
    

                                    }
                                
                             else 
                        if(osName.compare(operatingSystems->WINDOWS_11) == 0)
                        
                                    {
                                    operatingSystemInterface= new WindowsOS();
    

                                    }
                                
                             else 
                        if(osName.compare(operatingSystems->WINDOWS2000) == 0)
                        
                                    {
                                    operatingSystemInterface= new WindowsOS();
    

                                    }
                                
                             else 
                        if(osName.compare(operatingSystems->WINDOWS_XP) == 0)
                        
                                    {
                                    operatingSystemInterface= new WindowsOS();
    

                                    }
                                
                             else 
                        if(osName.compare(operatingSystems->WINDOWS_VISTA) == 0)
                        
                                    {
                                    operatingSystemInterface= new WindowsOS();
    

                                    }
                                
                        else {
                            
                        if(operatingSystems->isUnknownSpecificOSAllowed())
                        
                                    {
                                    operatingSystemInterface= new WindowsOS();
    

                                    }
                                
                        else {
                            


                            throw Exception(JavaString::valueOf("Specific Windows OS Not Supported: ") +JavaString::valueOf(osName));
                    

                        }
                            

                        }
                            



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return operatingSystemInterface;

                //: 
} catch(Exception& e) 
            {

                        if(LogConfigTypes::LOGGING->contains(LogConfigTypeFactory::getInstance()->FACTORYERROR))
                        
                                    {
                                    
    CommonStrings* commonStrings = CommonStrings::getInstance();;
    
this->logUtil->put(commonStrings->EXCEPTION, this, commonStrings->GET_INSTANCE, &e);
    

                                    }
                                



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return NoOperatingSystem::NO_OPERATING_SYSTEM;
}

}




        #endif //ORG_ALLBINARY_LOGIC_SYSTEM_OS_WINDOWS_WINDOWSOPERATINGSYSTEMFACTORY_CPP
