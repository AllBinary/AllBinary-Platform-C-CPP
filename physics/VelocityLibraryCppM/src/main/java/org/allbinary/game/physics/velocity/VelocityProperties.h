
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
        



        #ifndef ORG_ALLBINARY_GAME_PHYSICS_VELOCITY_VELOCITYPROPERTIES_H
        #define ORG_ALLBINARY_GAME_PHYSICS_VELOCITY_VELOCITYPROPERTIES_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #include "org/allbinary/game/physics/velocity/BasicVelocityProperties.h"
#include "org/allbinary/game/physics/velocity/VelocityInterface.h"
#if !__has_include("org/allbinary/game/physics/velocity/BasicDecimal.h") && __has_include("BasicDecimal.h")
#include "BasicDecimal.h"
#else
class BasicDecimal;
#endif
#if !__has_include("org/allbinary/game/physics/velocity/Direction.h") && __has_include("Direction.h")
#include "Direction.h"
#else
class Direction;
#endif
#if !__has_include("org/allbinary/game/physics/velocity/Angle.h") && __has_include("Angle.h")
#include "Angle.h"
#else
class Angle;
#endif

                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class VelocityProperties: public BasicVelocityProperties, public virtual VelocityInterface {

    private: static VelocityProperties* NULL_VELOCITY_PROPERTIES_owner();
    public: static VelocityProperties* NULL_VELOCITY_PROPERTIES;

    private: int32_t maxForwardVelocity= 0;

    private: int32_t maxReverseVelocity= 0;

public: VelocityProperties(int32_t maxForwardVelocity, int32_t maxReverseVelocity);

    public: int32_t getMaxForwardVelocity();

    public: void setMaxForwardVelocity(int32_t maxForwardVelocity);

    public: int32_t getMaxReverseVelocity();

    public: void setMaxReverseVelocity(int32_t maxReverseVelocity);

    public: void limitMaxXYForwardVelocity();

    public: void limitMaxXYReverseVelocity();

    public: void limitMaxYForwardVelocity();

    public: void limitMaxYReverseVelocity();

    public: void limitMaxXForwardVelocity();

    public: void limitMaxXReverseVelocity();

    public: bool isOverXYMaxForwardVelocity();

    public: bool isOverXYMaxReverseVelocity();

    public: void limitXYToForwardAndReverseMaxVelocity();

    public: void limitMaxXYVelocity(int32_t maxVelocity);

    public: void limitMaxPositiveYVelocity(int32_t maxVelocity);

    public: void limitMaxNegativeYVelocity(int32_t maxVelocity);

    public: void limitMaxYVelocity(int32_t maxVelocity);

    public: void limitMaxXVelocity(int32_t maxVelocity);

    public: bool isOverXYMaxVelocity(int32_t maxVelocity);

    public: void setVelocityi(int64_t magnitude, int32_t angle, int32_t otherAngle);

    public: void addVelocityi(int64_t magnitude, int32_t angle, int32_t otherAngle);

    public: using BasicVelocityProperties::getVelocityXBasicDecimalP;
    public: BasicDecimal* getVelocityXBasicDecimalP() override { return BasicVelocityProperties::getVelocityXBasicDecimalP(); } //inherited interface method
    public: using BasicVelocityProperties::getVelocityYBasicDecimalP;
    public: BasicDecimal* getVelocityYBasicDecimalP() override { return BasicVelocityProperties::getVelocityYBasicDecimalP(); } //inherited interface method
    public: using BasicVelocityProperties::zero;
    public: void zero() override { return BasicVelocityProperties::zero(); } //inherited interface method
    public: using BasicVelocityProperties::setVelocityWithBigDecimalAndDirection;
    public: void setVelocityWithBigDecimalAndDirection(BasicDecimal* magnitudeBasicDecimal, Direction* direction, Direction* otherDirection) override { return BasicVelocityProperties::setVelocityWithBigDecimalAndDirection(magnitudeBasicDecimal, direction, otherDirection); } //inherited interface method
    public: using BasicVelocityProperties::addVelocityWithBigDecimalAndDirection;
    public: void addVelocityWithBigDecimalAndDirection(BasicDecimal* magnitudeBasicDecimal, Direction* direction, Direction* otherDirection) override { return BasicVelocityProperties::addVelocityWithBigDecimalAndDirection(magnitudeBasicDecimal, direction, otherDirection); } //inherited interface method
    public: using BasicVelocityProperties::setVelocityWithDirection;
    public: void setVelocityWithDirection(int64_t magnitude, Direction* direction, Direction* otherDirection) override { return BasicVelocityProperties::setVelocityWithDirection(magnitude, direction, otherDirection); } //inherited interface method
    public: using BasicVelocityProperties::addVelocityWithDirection;
    public: void addVelocityWithDirection(int64_t magnitude, Direction* direction, Direction* otherDirection) override { return BasicVelocityProperties::addVelocityWithDirection(magnitude, direction, otherDirection); } //inherited interface method
    public: using BasicVelocityProperties::setVelocityWithBigDecimal;
    public: void setVelocityWithBigDecimal(BasicDecimal* magnitudeBasicDecimal, Angle* angle, Angle* otherAngle) override { return BasicVelocityProperties::setVelocityWithBigDecimal(magnitudeBasicDecimal, angle, otherAngle); } //inherited interface method
    public: using BasicVelocityProperties::addVelocityWithBigDecimal;
    public: void addVelocityWithBigDecimal(BasicDecimal* magnitudeBasicDecimal, Angle* angle, Angle* otherAngle) override { return BasicVelocityProperties::addVelocityWithBigDecimal(magnitudeBasicDecimal, angle, otherAngle); } //inherited interface method
    public: using BasicVelocityProperties::setVelocity;
    public: void setVelocity(int64_t magnitude, Angle* angle, Angle* otherAngle) override { return BasicVelocityProperties::setVelocity(magnitude, angle, otherAngle); } //inherited interface method
    public: using BasicVelocityProperties::addVelocity;
    public: void addVelocity(int64_t magnitude, Angle* angle, Angle* otherAngle) override { return BasicVelocityProperties::addVelocity(magnitude, angle, otherAngle); } //inherited interface method

};

            


        #endif //ORG_ALLBINARY_GAME_PHYSICS_VELOCITY_VELOCITYPROPERTIES_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_GAME_PHYSICS_VELOCITY_VELOCITYPROPERTIES_H_COMPLETE)
        #define ORG_ALLBINARY_GAME_PHYSICS_VELOCITY_VELOCITYPROPERTIES_H_COMPLETE
        #if __has_include("org/allbinary/game/physics/velocity/BasicVelocityProperties.h")
#include "org/allbinary/game/physics/velocity/BasicVelocityProperties.h"
#endif
#if __has_include("org/allbinary/game/physics/velocity/VelocityInterface.h")
#include "org/allbinary/game/physics/velocity/VelocityInterface.h"
#endif
#if __has_include("org/allbinary/game/physics/velocity/BasicDecimal.h")
#include "org/allbinary/game/physics/velocity/BasicDecimal.h"
#endif
#if __has_include("org/allbinary/game/physics/velocity/Direction.h")
#include "org/allbinary/game/physics/velocity/Direction.h"
#endif
#if __has_include("org/allbinary/game/physics/velocity/Angle.h")
#include "org/allbinary/game/physics/velocity/Angle.h"
#endif

        #endif
    
