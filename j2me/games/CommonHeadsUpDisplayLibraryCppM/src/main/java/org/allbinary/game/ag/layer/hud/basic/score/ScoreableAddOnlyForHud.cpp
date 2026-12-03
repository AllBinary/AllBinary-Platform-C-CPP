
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
        



        #ifndef ORG_ALLBINARY_GAME_AG_LAYER_HUD_BASIC_SCORE_SCOREABLEADDONLYFORHUD_CPP
        #define ORG_ALLBINARY_GAME_AG_LAYER_HUD_BASIC_SCORE_SCOREABLEADDONLYFORHUD_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/game/ag/layer/hud/basic/score/ScoreableAddOnlyForHud.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
#include <org/allbinary/game/score/Scoreable.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/game/ag/layer/hud/basic/score/ScoreHudWidget.h")
#include "org/allbinary/game/ag/layer/hud/basic/score/ScoreHudWidget.h"
#elif __has_include("ScoreHudWidget.h")
#include "ScoreHudWidget.h"
#endif


ScoreableAddOnlyForHud::ScoreableAddOnlyForHud(ScoreHudWidget* scoreVectorGraphic) : Scoreable(int32_t(0)){

                        //super/this constructor call is in the constructor initializer list.
                    

                            //For kotlin this is before the body of the constructor.
                    
this->scoreHudWidget= scoreVectorGraphic;
    
this->getScoreHudWidget()->set(int32_t(0));
    
}


    auto ScoreableAddOnlyForHud::removePoints(int32_t points) -> void{
}


    auto ScoreableAddOnlyForHud::addPoints(int32_t points) -> void{
Scoreable::addPoints(points);
    
this->getScoreHudWidget()->add(points);
    
}


    auto ScoreableAddOnlyForHud::getScoreHudWidget() -> ScoreHudWidget*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return this->scoreHudWidget;
}




        #endif //ORG_ALLBINARY_GAME_AG_LAYER_HUD_BASIC_SCORE_SCOREABLEADDONLYFORHUD_CPP
