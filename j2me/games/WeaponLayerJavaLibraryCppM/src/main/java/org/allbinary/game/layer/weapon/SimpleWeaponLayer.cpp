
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
        



        #ifndef ORG_ALLBINARY_GAME_LAYER_WEAPON_SIMPLEWEAPONLAYER_CPP
        #define ORG_ALLBINARY_GAME_LAYER_WEAPON_SIMPLEWEAPONLAYER_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/game/layer/weapon/SimpleWeaponLayer.h"
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Exception.h"
        
#include <org/allbinary/animation/Animation.h>

      
#include <org/allbinary/animation/FeaturedAnimationInterfaceFactoryInterfaceFactory.h>

      
#include <org/allbinary/animation/NullIndexedAnimationFactory.h>

      
#include <org/allbinary/game/combat/damage/ExplosionResources.h>

      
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
#if __has_include("org/allbinary/game/layer/weapon/CollidableWeaponBehavior.h")
#include "org/allbinary/game/layer/weapon/CollidableWeaponBehavior.h"
#elif __has_include("CollidableWeaponBehavior.h")
#include "CollidableWeaponBehavior.h"
#endif
#if __has_include("org/allbinary/game/layer/weapon/Object.h")
#include "org/allbinary/game/layer/weapon/Object.h"
#elif __has_include("Object.h")
#include "Object.h"
#endif


                //@Throws(Exception.constructor)
            
    auto SimpleWeaponLayer::createDestroyed() -> Animation*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return FeaturedAnimationInterfaceFactoryInterfaceFactory::getInstance()->getProcedural(ExplosionResources::getInstance()->THIRD_EXPLOSION_RESOURCE)->getInstanceAnimation(NullIndexedAnimationFactory::getFactoryInstance()->getInstance(int32_t(0)));;
}


SimpleWeaponLayer::SimpleWeaponLayer(std::string name, RemoteInfo* remoteInfo, int32_t multiPlayerType, Movement* movement, Animation* animationInterface, Animation* destroyedAnimationInterface, Rectangle* rectangle, ViewPositionBase* viewPosition) : WeaponLayer(name, remoteInfo, multiPlayerType, movement, animationInterface, destroyedAnimationInterface, rectangle, viewPosition){

                        //super/this constructor call is in the constructor initializer list.
                    

                            //For kotlin this is before the body of the constructor.
                    
this->setCollidableInferface(new CollidableWeaponBehavior(true));
    
}




        #endif //ORG_ALLBINARY_GAME_LAYER_WEAPON_SIMPLEWEAPONLAYER_CPP
