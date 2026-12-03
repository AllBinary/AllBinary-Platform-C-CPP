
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
        



        #ifndef ORG_ALLBINARY_GAME_INPUT_GAMEKEYFACTORY_CPP
        #define ORG_ALLBINARY_GAME_INPUT_GAMEKEYFACTORY_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/game/input/GameKeyFactory.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
#include <javax/microedition/lcdui/Canvas.h>

      
#include <org/allbinary/logic/NullUtil.h>

      
#include <org/allbinary/string/CommonPhoneStrings.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/game/input/GameKey.h")
#include "org/allbinary/game/input/GameKey.h"
#elif __has_include("GameKey.h")
#include "GameKey.h"
#endif
#if __has_include("org/allbinary/game/input/InputFactory.h")
#include "org/allbinary/game/input/InputFactory.h"
#elif __has_include("InputFactory.h")
#include "InputFactory.h"
#endif


GameKeyFactory::GameKeyFactory() : NONE(new GameKey(InputFactory::getInstance()->MAX -1, "None")), UP(new GameKey(Canvas::UP, CommonPhoneStrings::getInstance()->UP)), DOWN(new GameKey(Canvas::DOWN, CommonPhoneStrings::getInstance()->DOWN)), LEFT(new GameKey(Canvas::LEFT, CommonPhoneStrings::getInstance()->LEFT)), RIGHT(new GameKey(Canvas::RIGHT, CommonPhoneStrings::getInstance()->RIGHT)), KEY_POUND(new GameKey(Canvas::KEY_POUND, "POUND")), KEY_STAR(new GameKey(Canvas::KEY_STAR, "STAR")), KEY_NUM0(new GameKey(Canvas::KEY_NUM0, CommonPhoneStrings::getInstance()->ZERO)), KEY_NUM1(new GameKey(Canvas::KEY_NUM1, CommonPhoneStrings::getInstance()->ONE)), KEY_NUM2(new GameKey(Canvas::KEY_NUM2, CommonPhoneStrings::getInstance()->TWO)), KEY_NUM3(new GameKey(Canvas::KEY_NUM3, CommonPhoneStrings::getInstance()->THREE)), KEY_NUM4(new GameKey(Canvas::KEY_NUM4, CommonPhoneStrings::getInstance()->FOUR)), KEY_NUM5(new GameKey(Canvas::KEY_NUM5, CommonPhoneStrings::getInstance()->FIVE)), KEY_NUM6(new GameKey(Canvas::KEY_NUM6, CommonPhoneStrings::getInstance()->SIX)), KEY_NUM7(new GameKey(Canvas::KEY_NUM7, CommonPhoneStrings::getInstance()->SEVEN)), KEY_NUM8(new GameKey(Canvas::KEY_NUM8, CommonPhoneStrings::getInstance()->EIGHT)), KEY_NUM9(new GameKey(Canvas::KEY_NUM9, CommonPhoneStrings::getInstance()->NINE)), GAME_A(new GameKey(Canvas::GAME_A, "Game A")), GAME_B(new GameKey(Canvas::GAME_B, "Game B")), GAME_C(new GameKey(Canvas::GAME_C, "Game C")), GAME_D(new GameKey(Canvas::GAME_D, "Game D")), FIRE(new GameKey(Canvas::FIRE, CommonPhoneStrings::getInstance()->FIRE)), LEVEL_DOWN(new GameKey(Canvas::KEY_NUM9 +1, "Cheat Level Up")), LEVEL_UP(new GameKey(Canvas::KEY_NUM9 +2, "Cheat Level Down")) {
        }
        decltype(GameKeyFactory::instance) GameKeyFactory::instance = NullUtil::getInstance()->NULL_OBJECT;

    auto GameKeyFactory::getInstance() -> GameKeyFactory*{

                        if(GameKeyFactory::instance == NullUtil::getInstance()->NULL_OBJECT)
                        
                                    {
                                    GameKeyFactory::instance= new GameKeyFactory();
    

                                    }
                                



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return dynamic_cast<GameKeyFactory*>(GameKeyFactory::instance);
}




        #endif //ORG_ALLBINARY_GAME_INPUT_GAMEKEYFACTORY_CPP
