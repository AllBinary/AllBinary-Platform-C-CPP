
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
        



        #ifndef ORG_ALLBINARY_GAME_AG_AI_TACTICAL_BASICRANDOMAIFACTORY_CPP
        #define ORG_ALLBINARY_GAME_AG_AI_TACTICAL_BASICRANDOMAIFACTORY_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/game/ag/ai/tactical/BasicRandomAIFactory.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Exception.h"
        
#include <org/allbinary/ai/ArtificialIntelligenceInterface.h>

      
#include <org/allbinary/game/ai/ArtificialIntelligenceInterfaceFactoryInterface.h>

      
#include <org/allbinary/game/ai/BasicAI.h>

      
#include <org/allbinary/game/ag/ai/InputProbability.h>

      
#include <org/allbinary/game/input/GameInput.h>

      
#include <org/allbinary/layer/AllBinaryLayer.h>

      
#include <org/allbinary/logic/util/visitor/Visitor.h>

      
#include <org/allbinary/util/ABHashtable.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/game/ag/ai/tactical/BasicRandomAI.h")
#include "org/allbinary/game/ag/ai/tactical/BasicRandomAI.h"
#elif __has_include("BasicRandomAI.h")
#include "BasicRandomAI.h"
#endif


BasicRandomAIFactory::BasicRandomAIFactory() {
        }
        
                //@Throws(Exception.constructor)
            
    auto BasicRandomAIFactory::getInstance(ABHashtable<Object*, Object*>* hashtable, AllBinaryLayer* ownerLayerInterface, GameInput* gameInput) -> ArtificialIntelligenceInterface*{

    Visitor* visitor = dynamic_cast<Visitor*>(hashtable->get(BasicAI::AI_VISITOR));;
    

                        if(visitor == 
                                    nullptr
                                )
                        
                                    {
                                    


                            throw Exception("No Visitor Provided");
                    

                                    }
                                

    InputProbability* inputProbability = dynamic_cast<InputProbability*>(hashtable->get(InputProbability::INPUT_PROBABILITY));;
    



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return new BasicRandomAI(ownerLayerInterface, gameInput, inputProbability, visitor);
}




        #endif //ORG_ALLBINARY_GAME_AG_AI_TACTICAL_BASICRANDOMAIFACTORY_CPP
