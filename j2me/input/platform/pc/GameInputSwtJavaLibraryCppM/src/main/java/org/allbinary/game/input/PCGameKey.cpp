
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
        



        #ifndef ORG_ALLBINARY_GAME_INPUT_PCGAMEKEY_CPP
        #define ORG_ALLBINARY_GAME_INPUT_PCGAMEKEY_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/game/input/PCGameKey.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
#include <org/allbinary/logic/string/StringUtil.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/game/input/Input.h")
#include "org/allbinary/game/input/Input.h"
#elif __has_include("Input.h")
#include "Input.h"
#endif
#if __has_include("org/allbinary/game/input/InputFactory.h")
#include "org/allbinary/game/input/InputFactory.h"
#elif __has_include("InputFactory.h")
#include "InputFactory.h"
#endif


PCGameKey::PCGameKey(int32_t keyCode, std::string name) : Input(keyCode, name){

                        //super/this constructor call is in the constructor initializer list.
                    

                            //For kotlin this is before the body of the constructor.
                    

    int32_t id = this->getId();;
    

                        if(id >= 0)
                        
                                    {
                                    InputFactory::getInstance()->add(id, this);
    

                                    }
                                
}


    auto PCGameKey::toString() -> std::string{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return JavaString::valueOf("PCGameKey: ") +JavaString::valueOf(Input::toString());
}


    auto PCGameKey::getString(int32_t keyCode) -> std::string{

    Input* input = InputFactory::getInstance()->getInstanceById(keyCode);;
    

                        if(input != 
                                    nullptr
                                )
                        
                                    {
                                    


                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return input->getName();;

                                    }
                                
                        else {
                            


                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return StringUtil::getInstance()->EMPTY_STRING;

                        }
                            
}




        #endif //ORG_ALLBINARY_GAME_INPUT_PCGAMEKEY_CPP
