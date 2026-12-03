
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
        



        #ifndef ORG_ALLBINARY_GAME_LAYER_PICKUP_PICKUPLAYER_H
        #define ORG_ALLBINARY_GAME_LAYER_PICKUP_PICKUPLAYER_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Exception.h"
        
class GL;
class Graphics;
class Animation;
class NullAnimationFactory;
class CollidableAlwaysPickupNeverCollideBehaviorFactory;
class DestroyedLayerProcessor;
class BasicGroupFactory;
#include <org/allbinary/game/multiplayer/layer/MultiPlayerGameLayer.h>
class RemoteInfo;
class Rectangle;
class OpenGLSurfaceChangedInterface;
class ViewPositionBase;
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #include "org/allbinary/game/layer/pickup/PickedUpLayerInterface.h"
#include "org/allbinary/game/layer/pickup/PickupableInterface.h"
#if !__has_include("org/allbinary/game/layer/pickup/CountedPickedUpLayerInterfaceFactory.h") && __has_include("CountedPickedUpLayerInterfaceFactory.h")
#include "CountedPickedUpLayerInterfaceFactory.h"
#else
class CountedPickedUpLayerInterfaceFactory;
#endif
#if !__has_include("org/allbinary/game/layer/pickup/PickedUpLayerInterfaceFactoryInterface.h") && __has_include("PickedUpLayerInterfaceFactoryInterface.h")
#include "PickedUpLayerInterfaceFactoryInterface.h"
#else
class PickedUpLayerInterfaceFactoryInterface;
#endif
#if !__has_include("org/allbinary/game/layer/pickup/Group.h") && __has_include("Group.h")
#include "Group.h"
#else
class Group;
#endif
#if !__has_include("org/allbinary/game/layer/pickup/Object.h") && __has_include("Object.h")
#include "Object.h"
#else
class Object;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class PickupLayer: public MultiPlayerGameLayer, public virtual PickedUpLayerInterface, public virtual PickupableInterface {

    private: PickedUpLayerInterfaceFactoryInterface* pickedUpLayerInterfaceFactoryInterface;

    private: bool destroyed= false;

    private: Animation* animationInterface;

public: PickupLayer(std::string name, RemoteInfo* remoteInfo, int32_t total, PickedUpLayerInterfaceFactoryInterface* pickedUpLayerInterfaceFactoryInterface, Animation* animationInterface, Rectangle* rectangle, ViewPositionBase* viewPosition);

    public: void init(PickedUpLayerInterfaceFactoryInterface* pickedUpLayerInterfaceFactoryInterface, Animation* animationInterface);

    public: void initXYZ(int32_t x, int32_t y, int32_t z);

    public: void paint(Graphics* graphics);

    public: void paintThreed(Graphics* graphics);

    public: PickedUpLayerInterfaceFactoryInterface* getPickedUpLayerInterfaceFactoryInterface();

    public: void setPickedUp();

    public: bool isDestroyed();

    public: void setDestroyed(bool destroyed);

    public: void damage(int32_t damage, int32_t damageType);

    public: int32_t getDamage(int32_t damageType);

                //@Throws(Exception.constructor)
            
    public: void set(GL* gl);

    public: using MultiPlayerGameLayer::getHeight;
    public: int32_t getHeight() override { return MultiPlayerGameLayer::getHeight(); } //inherited interface method
    public: using MultiPlayerGameLayer::getWidth;
    public: int32_t getWidth() override { return MultiPlayerGameLayer::getWidth(); } //inherited interface method
    public: using MultiPlayerGameLayer::getHalfHeight;
    public: int32_t getHalfHeight() override { return MultiPlayerGameLayer::getHalfHeight(); } //inherited interface method
    public: using MultiPlayerGameLayer::getHalfWidth;
    public: int32_t getHalfWidth() override { return MultiPlayerGameLayer::getHalfWidth(); } //inherited interface method
    public: using MultiPlayerGameLayer::getXP;
    public: int32_t getXP() override { return MultiPlayerGameLayer::getXP(); } //inherited interface method
    public: using MultiPlayerGameLayer::getYP;
    public: int32_t getYP() override { return MultiPlayerGameLayer::getYP(); } //inherited interface method
    public: using MultiPlayerGameLayer::getZP;
    public: int32_t getZP() override { return MultiPlayerGameLayer::getZP(); } //inherited interface method
    public: using MultiPlayerGameLayer::getX2;
    public: int32_t getX2() override { return MultiPlayerGameLayer::getX2(); } //inherited interface method
    public: using MultiPlayerGameLayer::getY2;
    public: int32_t getY2() override { return MultiPlayerGameLayer::getY2(); } //inherited interface method
    public: using MultiPlayerGameLayer::getZ2;
    public: int32_t getZ2() override { return MultiPlayerGameLayer::getZ2(); } //inherited interface method
    public: using MultiPlayerGameLayer::isVisible;
    public: bool isVisible() override { return MultiPlayerGameLayer::isVisible(); } //inherited interface method
    public: using MultiPlayerGameLayer::moveDXYZ;
    public: void moveDXYZ(int32_t dx, int32_t dy, int32_t dz) override { return MultiPlayerGameLayer::moveDXYZ(dx, dy, dz); } //inherited interface method
    public: using MultiPlayerGameLayer::setVisible;
    public: void setVisible(bool visible) override { return MultiPlayerGameLayer::setVisible(visible); } //inherited interface method
    public: using MultiPlayerGameLayer::implmentsTickableInterface;
    public: bool implmentsTickableInterface() override { return MultiPlayerGameLayer::implmentsTickableInterface(); } //inherited interface method
    public: using MultiPlayerGameLayer::implmentsCollidableInterface;
    public: bool implmentsCollidableInterface() override { return MultiPlayerGameLayer::implmentsCollidableInterface(); } //inherited interface method
    public: using MultiPlayerGameLayer::implmentsGameInputInterface;
    public: bool implmentsGameInputInterface() override { return MultiPlayerGameLayer::implmentsGameInputInterface(); } //inherited interface method
    public: using MultiPlayerGameLayer::implmentsArtificialIntelligenceCompositeInterface;
    public: bool implmentsArtificialIntelligenceCompositeInterface() override { return MultiPlayerGameLayer::implmentsArtificialIntelligenceCompositeInterface(); } //inherited interface method
    public: using MultiPlayerGameLayer::getType;
    public: int32_t getType() override { return MultiPlayerGameLayer::getType(); } //inherited interface method
    public: using MultiPlayerGameLayer::getName;
    public: std::string getName() override { return MultiPlayerGameLayer::getName(); } //inherited interface method
    public: using MultiPlayerGameLayer::getGroupInterface;
    public: std::vector<Group*> getGroupInterface() override { return MultiPlayerGameLayer::getGroupInterface(); } //inherited interface method
    public: using MultiPlayerGameLayer::setPosition;
    public: void setPosition(int32_t x, int32_t y, int32_t z) override { return MultiPlayerGameLayer::setPosition(x, y, z); } //inherited interface method

};

            


        #endif //ORG_ALLBINARY_GAME_LAYER_PICKUP_PICKUPLAYER_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GAME_LAYER_PICKUP_PICKUPLAYER_H_COMPLETE)
        #define ORG_ALLBINARY_GAME_LAYER_PICKUP_PICKUPLAYER_H_COMPLETE
        #if __has_include(<javax/microedition/khronos/opengles/GL.h>)
#include <javax/microedition/khronos/opengles/GL.h>
#endif
#if __has_include(<javax/microedition/lcdui/Graphics.h>)
#include <javax/microedition/lcdui/Graphics.h>
#endif
#if __has_include(<org/allbinary/animation/Animation.h>)
#include <org/allbinary/animation/Animation.h>
#endif
#if __has_include(<org/allbinary/animation/NullAnimationFactory.h>)
#include <org/allbinary/animation/NullAnimationFactory.h>
#endif
#if __has_include(<org/allbinary/game/collision/CollidableAlwaysPickupNeverCollideBehaviorFactory.h>)
#include <org/allbinary/game/collision/CollidableAlwaysPickupNeverCollideBehaviorFactory.h>
#endif
#if __has_include(<org/allbinary/game/combat/destroy/DestroyedLayerProcessor.h>)
#include <org/allbinary/game/combat/destroy/DestroyedLayerProcessor.h>
#endif
#if __has_include(<org/allbinary/game/identification/BasicGroupFactory.h>)
#include <org/allbinary/game/identification/BasicGroupFactory.h>
#endif
#if __has_include(<org/allbinary/game/multiplayer/layer/MultiPlayerGameLayer.h>)
#include <org/allbinary/game/multiplayer/layer/MultiPlayerGameLayer.h>
#endif
#if __has_include(<org/allbinary/game/multiplayer/layer/RemoteInfo.h>)
#include <org/allbinary/game/multiplayer/layer/RemoteInfo.h>
#endif
#if __has_include(<org/allbinary/graphics/Rectangle.h>)
#include <org/allbinary/graphics/Rectangle.h>
#endif
#if __has_include(<org/allbinary/image/opengles/OpenGLSurfaceChangedInterface.h>)
#include <org/allbinary/image/opengles/OpenGLSurfaceChangedInterface.h>
#endif
#if __has_include(<org/allbinary/view/ViewPositionBase.h>)
#include <org/allbinary/view/ViewPositionBase.h>
#endif
#if __has_include("org/allbinary/game/layer/pickup/PickedUpLayerInterface.h")
#include "org/allbinary/game/layer/pickup/PickedUpLayerInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/PickupableInterface.h")
#include "org/allbinary/game/layer/pickup/PickupableInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/CountedPickedUpLayerInterfaceFactory.h")
#include "org/allbinary/game/layer/pickup/CountedPickedUpLayerInterfaceFactory.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/PickedUpLayerInterfaceFactoryInterface.h")
#include "org/allbinary/game/layer/pickup/PickedUpLayerInterfaceFactoryInterface.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/Group.h")
#include "org/allbinary/game/layer/pickup/Group.h"
#endif
#if __has_include("org/allbinary/game/layer/pickup/Object.h")
#include "org/allbinary/game/layer/pickup/Object.h"
#endif

        #endif
    
