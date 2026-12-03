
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
        



        #ifndef ORG_ALLBINARY_GAME_LAYER_WEAPON_DAMAGEWEAPONLAYER_CPP
        #define ORG_ALLBINARY_GAME_LAYER_WEAPON_DAMAGEWEAPONLAYER_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/game/layer/weapon/DamageWeaponLayer.h"
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Exception.h"
        
#include <org/allbinary/animation/Animation.h>

      
#include <org/allbinary/game/multiplayer/layer/RemoteInfo.h>

      
#include <org/allbinary/graphics/Rectangle.h>

      
#include <org/allbinary/physics/movement/Movement.h>

      
#include <org/allbinary/view/ViewPositionBase.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/game/layer/weapon/WeaponLayer.h")
#include "org/allbinary/game/layer/weapon/WeaponLayer.h"
#elif __has_include("WeaponLayer.h")
#include "WeaponLayer.h"
#endif
#if __has_include("org/allbinary/game/layer/weapon/CollidableDamageWeaponBehavior.h")
#include "org/allbinary/game/layer/weapon/CollidableDamageWeaponBehavior.h"
#elif __has_include("CollidableDamageWeaponBehavior.h")
#include "CollidableDamageWeaponBehavior.h"
#endif
#if __has_include("org/allbinary/game/layer/weapon/Object.h")
#include "org/allbinary/game/layer/weapon/Object.h"
#elif __has_include("Object.h")
#include "Object.h"
#endif


DamageWeaponLayer::DamageWeaponLayer(std::string name, RemoteInfo* remoteInfo, Movement* movement, Animation* animationInterface, Animation* destroyedAnimationInterface, Rectangle* rectangle, ViewPositionBase* viewPosition, std::string username, int32_t actorSessionId, int32_t id, int32_t multiPlayerType) : WeaponLayer(name, remoteInfo, multiPlayerType, movement, animationInterface, destroyedAnimationInterface, rectangle, viewPosition){

                        //super/this constructor call is in the constructor initializer list.
                    

                            //For kotlin this is before the body of the constructor.
                    
this->setCollidableInferface(new CollidableDamageWeaponBehavior(true));
    
}




        #endif //ORG_ALLBINARY_GAME_LAYER_WEAPON_DAMAGEWEAPONLAYER_CPP
