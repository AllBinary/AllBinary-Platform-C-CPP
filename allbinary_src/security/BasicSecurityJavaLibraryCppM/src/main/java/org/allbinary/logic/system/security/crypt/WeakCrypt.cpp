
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
        



        #ifndef ORG_ALLBINARY_LOGIC_SYSTEM_SECURITY_CRYPT_WEAKCRYPT_CPP
        #define ORG_ALLBINARY_LOGIC_SYSTEM_SECURITY_CRYPT_WEAKCRYPT_CPP

        #ifndef JAVA_COMPLETE_TYPES
        #define JAVA_COMPLETE_TYPES
        #endif
        
        #include "org/allbinary/logic/system/security/crypt/WeakCrypt.h"
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
            #include "java/lang/Exception.h"
        
#include <org/allbinary/TsUtil.h>

      
#include <org/allbinary/logic/communication/log/PreLogUtil.h>

      
#include <org/allbinary/logic/string/StringUtil.h>

      
#include <org/allbinary/logic/system/security/crypt/jcehelper/AbCrypt.h>

      
#include <org/allbinary/logic/system/security/crypt/jcehelper/KeySpecFactory.h>

      
#include <org/allbinary/string/CommonStrings.h>

      
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        #if __has_include("org/allbinary/logic/system/security/crypt/DatabaseEncoder.h")
#include "org/allbinary/logic/system/security/crypt/DatabaseEncoder.h"
#elif __has_include("DatabaseEncoder.h")
#include "DatabaseEncoder.h"
#endif

decltype(WeakCrypt::keys) WeakCrypt::keys = 
                                                        {
                                                            "qwres6qewrupoi1132790jfahleavi89398","143uk32lngf8675gt1tv9214uvt924ut9u9","12kvjlvlkv11445v12951v512v9m51295v1","gampipoiupg4g43y5u238tu2485u20u0932","a93u5uu02s2d2g3259u4395u409u093u9vu","nlkxzj90je3mln9l8l89qjf0j3v50j23r9j","2lk5fn5j23nr8f0233vq35n23jn58vhy843","9q24334m598t092tkn2iv0982456n425j9g","5m9uvmt9436243m5v34g09d43i52ki35g99","n123lr1iubiu2br32lv32rbu23b32ub2rlb","va0u0iovji2ojpvj2oij22poiu4ov2uv28v","bkk80gn2v9uc902340ut209pcup0u09utc9","mn32m32neee23c42fn32nf3mf2n3fn2m3fm","zcxpozo3423voizupovsijevnv3n33o33n3","v0345324thv93h03893893vh893v8h3vhzz","v8na898v8wyef9ty39yv98yaw39yeeyf8ye","45zd36d34jg09434hfshp8uj9sy8s7cyr78","b098yy0908vdvh983b2lb327980a76s5e5e","v90y9v9p8y3r98pagsdgsagyr6y3985yhfh","vblkzhhzp8yvzi8u4t9856456zy3rv8a388","da7696023rgf28dssfa98asd879hg32hewe","afo7d6ffkjb3jr3i34gb24ytuvu3jr3uryf","4gijvqo8vq984hv984hj5j3511h832hf833"
                                                        };
decltype(WeakCrypt::KEYMAX) WeakCrypt::KEYMAX = WeakCrypt::keys.size();

WeakCrypt::WeakCrypt(int32_t key) : tsUtil(TsUtil::getInstance()), abCrypt(new AbCrypt(KeySpecFactory::getInstance()->DES)){

        try {
            this->abCrypt->init(WeakCrypt::keys[key]);
    

                //: 
} catch(Exception& e) 
            {

    CommonStrings* commonStrings = CommonStrings::getInstance();;
    
PreLogUtil::putOE(commonStrings->EXCEPTION, this, "SuperCrypt(key)", &e);
    
}

}


    auto WeakCrypt::encrypt(std::string value) -> std::string{

        try {
            
    std::vector<int8_t> crypted = this->abCrypt->encrypt(this->tsUtil->getByteArray(value));;
    



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return DatabaseEncoder::encode(crypted);;

                //: 
} catch(Exception& e) 
            {
PreLogUtil::putOE("Encrypt Failed", this, "encrypt", &e);
    



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return StringUtil::getInstance()->EMPTY_STRING;
}

}


    auto WeakCrypt::decrypt(std::string value) -> std::string{

        try {
            
    std::vector<int8_t> decrypted = this->abCrypt->decrypt(DatabaseEncoder::decode(value));;
    



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return JavaString::fromChars(decrypted);

                //: 
} catch(Exception& e) 
            {
PreLogUtil::putOE("decrypt Failed", this, "decrypt", &e);
    



                        //if statement needs to be on the same line and ternary does not work the same way.
                        
                        
                        return StringUtil::getInstance()->EMPTY_STRING;
}

}




        #endif //ORG_ALLBINARY_LOGIC_SYSTEM_SECURITY_CRYPT_WEAKCRYPT_CPP
