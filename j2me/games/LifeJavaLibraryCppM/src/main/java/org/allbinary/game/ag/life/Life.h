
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
        



        #ifndef ORG_ALLBINARY_GAME_AG_LIFE_LIFE_H
        #define ORG_ALLBINARY_GAME_AG_LIFE_LIFE_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Exception.h"
        
            #include "java/lang/RuntimeException.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #include "org/allbinary/game/ag/life/LifeInterface.h"

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class Life
            : public virtual Object
            , public virtual LifeInterface {

    public: static Life* createLife();

    public: static Life* NO_LIFE;

    private: int16_t lives;

    private: int16_t startLives;

    private: int16_t maxlives;

public: Life(int16_t lives, int16_t maxlives);

    public: int16_t get();

    public: void set(int16_t lives);

    public: void reset();

    public: void add(int16_t lives);

    public: bool isAlive();

    public: int16_t getMaxlives();

    private: bool reachedLimit();

    public: void deaths(int16_t lives);

    public: int16_t getStartLives();

    public: void setStartLives(int16_t startLives);

};

            


        #endif //ORG_ALLBINARY_GAME_AG_LIFE_LIFE_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GAME_AG_LIFE_LIFE_H_COMPLETE)
        #define ORG_ALLBINARY_GAME_AG_LIFE_LIFE_H_COMPLETE
        #if __has_include("org/allbinary/game/ag/life/LifeInterface.h")
#include "org/allbinary/game/ag/life/LifeInterface.h"
#endif

        #endif
    
