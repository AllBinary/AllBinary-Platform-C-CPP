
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
        



        #ifndef ORG_ALLBINARY_PHYSICS_MOVEMENT_NOMOVEMENTFACTORY_H
        #define ORG_ALLBINARY_PHYSICS_MOVEMENT_NOMOVEMENTFACTORY_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if !__has_include("org/allbinary/physics/movement/Movement.h") && __has_include("Movement.h")
#include "Movement.h"
#else
class Movement;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class NoMovementFactory
            : public virtual Object
             {

    private: static NoMovementFactory* instance_owner();
    private: static NoMovementFactory* instance;

    public: static NoMovementFactory* getInstance();


            
    public: NoMovementFactory();
        
    private: Movement* movement;

    public: Movement* getMovmentInstance();

};

            


        #endif //ORG_ALLBINARY_PHYSICS_MOVEMENT_NOMOVEMENTFACTORY_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_PHYSICS_MOVEMENT_NOMOVEMENTFACTORY_H_COMPLETE)
        #define ORG_ALLBINARY_PHYSICS_MOVEMENT_NOMOVEMENTFACTORY_H_COMPLETE
        #if __has_include("org/allbinary/physics/movement/Movement.h")
#include "org/allbinary/physics/movement/Movement.h"
#endif

        #endif
    
