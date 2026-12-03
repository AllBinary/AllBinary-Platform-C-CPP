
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
        



        #ifndef ORG_ALLBINARY_GRAPHICS_DISPLAYABLE_COMMAND_MYCOMMANDSFACTORY_CPP
        #define ORG_ALLBINARY_GRAPHICS_DISPLAYABLE_COMMAND_MYCOMMANDSFACTORY_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/graphics/displayable/command/MyCommandsFactory.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
#include <javax/microedition/lcdui/Command.h>

      
#include <org/allbinary/logic/string/StringUtil.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        
auto MyCommandsFactory::instance_owner() -> MyCommandsFactory* { static std::unique_ptr<MyCommandsFactory> value(new MyCommandsFactory()); return value.get(); }
MyCommandsFactory* MyCommandsFactory::instance = MyCommandsFactory::instance_owner();

    auto MyCommandsFactory::getInstance() -> MyCommandsFactory*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return MyCommandsFactory::instance;
}


MyCommandsFactory::MyCommandsFactory() : NO_COMMAND(new Command(StringUtil::getInstance()->EMPTY_STRING, StringUtil::getInstance()->EMPTY_STRING,  -1,  -1)), GAUGE_CHANGE(new Command("GAUGE_CHANGE", StringUtil::getInstance()->EMPTY_STRING, Command::ITEM, 1)), SET_DISPLAYABLE(new Command("Display", StringUtil::getInstance()->EMPTY_STRING, Command::SCREEN, 2)), PAUSE_COMMAND(new Command("Pause", StringUtil::getInstance()->EMPTY_STRING, Command::SCREEN, int32_t(0))), RESUME_COMMAND(new Command("Resume", StringUtil::getInstance()->EMPTY_STRING, Command::SCREEN, int32_t(0))){
}




        #endif //ORG_ALLBINARY_GRAPHICS_DISPLAYABLE_COMMAND_MYCOMMANDSFACTORY_CPP
