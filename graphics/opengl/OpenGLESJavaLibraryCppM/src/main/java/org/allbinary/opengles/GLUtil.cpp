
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
        



        #ifndef ORG_ALLBINARY_OPENGLES_GLUTIL_CPP
        #define ORG_ALLBINARY_OPENGLES_GLUTIL_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/opengles/GLUtil.h"
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Math.h"
        
#include <java/nio/Buffer.h>

      
#include <java/nio/ByteBuffer.h>

      
#include <java/nio/ByteOrder.h>

      
#include <java/nio/FloatBuffer.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        

GLUtil::GLUtil() : NULL_FLOAT_BUFFER(ByteBuffer::allocateDirect(int32_t(0))->asFloatBuffer()) {
        }
        auto GLUtil::instance_owner() -> GLUtil* { static std::unique_ptr<GLUtil> value(new GLUtil()); return value.get(); }
GLUtil* GLUtil::instance = GLUtil::instance_owner();

    auto GLUtil::getInstance() -> GLUtil*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return GLUtil::instance;
}


    auto GLUtil::makeFloatBuffer3(float p_a, float p_b, float p_c) -> FloatBuffer*{

    ByteBuffer* b = ByteBuffer::allocateDirect(3 *this->BYTES_PER_FLOAT);;
    
b->order(ByteOrder::nativeOrder());
    

    FloatBuffer* buffer = b->asFloatBuffer();;
    
buffer->put(p_a);
    
buffer->put(p_b);
    
buffer->put(p_c);
    
this->position(buffer, int32_t(0));
    



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return buffer;
}


    auto GLUtil::makeFloatBuffer4(float p_a, float p_b, float p_c, float p_d) -> FloatBuffer*{

    ByteBuffer* b = ByteBuffer::allocateDirect(4 *this->BYTES_PER_FLOAT);;
    
b->order(ByteOrder::nativeOrder());
    

    FloatBuffer* buffer = b->asFloatBuffer();;
    
buffer->put(p_a);
    
buffer->put(p_b);
    
buffer->put(p_c);
    
buffer->put(p_d);
    
this->position(buffer, int32_t(0));
    



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return buffer;
}


    auto GLUtil::makeFloatBuffer(ByteBuffer* byteBuffer) -> FloatBuffer*{

    ByteBuffer* b = ByteBuffer::allocateDirect(byteBuffer->limit() *this->BYTES_PER_FLOAT);;
    
b->order(ByteOrder::nativeOrder());
    

    FloatBuffer* buffer = b->asFloatBuffer();;
    

    int32_t unsigned_= 0;;
    

    float v= 0.0;;
    

        while(byteBuffer->hasRemaining())
        {
unsigned_= (static_cast<int32_t>(byteBuffer->get()))&0xFF;
    
v= (static_cast<float>(unsigned_)) /255;
    
buffer->put(v);
    
}

this->position(buffer, int32_t(0));
    



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return buffer;
}


    auto GLUtil::position(Buffer* buffer, int32_t newPosition) -> Buffer*{



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return buffer->position(newPosition);;
}


    auto GLUtil::rotateUVs(std::vector<float> uvs, float angleDegrees, float pivotU, float pivotV) -> void{

    double angleRad = Math::toRadians(angleDegrees);;
    

    double cosA = Math::cos(angleRad);;
    

    double sinA = Math::sin(angleRad);;
    



        
                        for (
    int32_t i = 0;i < uvs.size(); i += 2)
        {

    float u = uvs[i];;
    

    float v = uvs[i +1];;
    

    float du = u -pivotU;;
    

    float dv = v -pivotV;;
    

    float ru = static_cast<float>((du *cosA -dv *sinA)) +pivotU;;
    

    float rv = static_cast<float>((du *sinA +dv *cosA)) +pivotV;;
    
uvs[i]= ru;
    
uvs[i +1]= rv;
    
}

}




        #endif //ORG_ALLBINARY_OPENGLES_GLUTIL_CPP
