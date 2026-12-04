
        /*
                *  
                *  AllBinary Open License Version 1 
                *  Copyright (c) 2006 AllBinary 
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
        



        #ifndef ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_UNITTECHNOLOGYSINGLETONFACTORY_H
        #define ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_UNITTECHNOLOGYSINGLETONFACTORY_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        
                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class UnitTechnologySingletonFactory
            : public virtual Object
             {

    private: static UnitTechnologySingletonFactory* instance_owner();
    private: static UnitTechnologySingletonFactory* instance;

    public: static UnitTechnologySingletonFactory* getInstance();

    private: int32_t damage= 0;

    private: int32_t health= 0;

    private: int32_t reload= 0;

    private: int32_t repair= 0;

    private: int32_t speed= 0;

private: UnitTechnologySingletonFactory();

    public: void init();

    public: int32_t getDamage();

    public: void setDamage(int32_t damage);

    public: int32_t getHealth();

    public: void setHealth(int32_t health);

    public: int32_t getReload();

    public: void setReload(int32_t reload);

    public: int32_t getRepair();

    public: void setRepair(int32_t repair);

    public: int32_t getSpeed();

    public: void setSpeed(int32_t speed);

};

            


        #endif //ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_UNITTECHNOLOGYSINGLETONFACTORY_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_UNITTECHNOLOGYSINGLETONFACTORY_H_COMPLETE)
        #define ORG_ALLBINARY_GAME_RTS_TECHNOLOGY_UNITTECHNOLOGYSINGLETONFACTORY_H_COMPLETE
        
        #endif
    
