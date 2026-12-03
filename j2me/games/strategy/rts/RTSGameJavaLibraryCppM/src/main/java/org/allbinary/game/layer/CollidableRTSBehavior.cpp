
        /*
                *  
                *  AllBinary Open License Version 1 
                *  Copyright (c) 2003 AllBinary 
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
        



        #ifndef ORG_ALLBINARY_GAME_LAYER_COLLIDABLERTSBEHAVIOR_CPP
        #define ORG_ALLBINARY_GAME_LAYER_COLLIDABLERTSBEHAVIOR_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/game/layer/CollidableRTSBehavior.h"
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Exception.h"
        
#include <org/allbinary/game/collision/CollisionType.h>

      
#include <org/allbinary/game/collision/CollisionTypeFactory.h>

      
#include <org/allbinary/game/layer/special/CollidableDestroyableDamageableBehavior.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/game/layer/CollidableCompositeLayer.h")
#include "org/allbinary/game/layer/CollidableCompositeLayer.h"
#elif __has_include("CollidableCompositeLayer.h")
#include "CollidableCompositeLayer.h"
#endif


CollidableRTSBehavior::CollidableRTSBehavior(bool collidable) : CollidableDestroyableDamageableBehavior(collidable){

                        //super/this constructor call is in the constructor initializer list.
                    

                            //For kotlin this is before the body of the constructor.
                    
}


    auto CollidableRTSBehavior::isCollision(CollidableCompositeLayer* ownerLayer, CollidableCompositeLayer* collidableInterfaceCompositeInterface) -> bool{

    CollisionTypeFactory* collisionTypeFactory = CollisionTypeFactory::getInstance();;
    

    CollisionType* collisionType = collidableInterfaceCompositeInterface->getCollidableInferface()->getCollisionTypeWith(ownerLayer);;
    

                        if((dynamic_cast<const void*>(collisionType) == dynamic_cast<const void*>(collisionTypeFactory->PICKUP)))
                        
                                    {
                                    
                                    }
                                
                             else 
                        if((dynamic_cast<const void*>(collisionType) == dynamic_cast<const void*>(collisionTypeFactory->COLLISION)))
                        
                                    {
                                    


                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return CollidableDestroyableDamageableBehavior::isCollision(ownerLayer, collidableInterfaceCompositeInterface);;

                                    }
                                
                        else {
                            
                        if(collidableInterfaceCompositeInterface->getX2() <= ownerLayer->getXP() || collidableInterfaceCompositeInterface->getY2() <= ownerLayer->getYP() || collidableInterfaceCompositeInterface->getYP() >= ownerLayer->getY2() || collidableInterfaceCompositeInterface->getXP() >= ownerLayer->getX2())
                        
                                    {
                                    


                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return false;

                                    }
                                
                        else {
                            


                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return true;

                        }
                            

                        }
                            



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return false;
}


                //@Throws(Exception.constructor)
            
    auto CollidableRTSBehavior::collide(CollidableCompositeLayer* ownerLayer, CollidableCompositeLayer* collidableInterfaceCompositeInterface) -> void{

    CollisionTypeFactory* collisionTypeFactory = CollisionTypeFactory::getInstance();;
    

    CollisionType* collisionType = collidableInterfaceCompositeInterface->getCollidableInferface()->getCollisionTypeWith(ownerLayer);;
    

                        if((dynamic_cast<const void*>(collisionType) == dynamic_cast<const void*>(collisionTypeFactory->PICKUP)))
                        
                                    {
                                    
                                    }
                                
                             else 
                        if((dynamic_cast<const void*>(collisionType) == dynamic_cast<const void*>(collisionTypeFactory->COLLISION)))
                        
                                    {
                                    CollidableDestroyableDamageableBehavior::collide(ownerLayer, collidableInterfaceCompositeInterface);
    

                                    }
                                
                        else {
                            this->collideNone(ownerLayer, collidableInterfaceCompositeInterface);
    

                        }
                            
}


                //@Throws(Exception.constructor)
            
    auto CollidableRTSBehavior::collideNone(CollidableCompositeLayer* ownerLayer, CollidableCompositeLayer* collidableInterface) -> void{
}




        #endif //ORG_ALLBINARY_GAME_LAYER_COLLIDABLERTSBEHAVIOR_CPP
