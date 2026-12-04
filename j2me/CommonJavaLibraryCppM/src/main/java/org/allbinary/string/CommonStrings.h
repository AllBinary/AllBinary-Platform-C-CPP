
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
        



        #ifndef ORG_ALLBINARY_STRING_COMMONSTRINGS_H
        #define ORG_ALLBINARY_STRING_COMMONSTRINGS_H

        
        #pragma push_macro("JAVA_COMPLETE_TYPES")
        #undef JAVA_COMPLETE_TYPES
        

            #include <vector>
        
            #include <cstdint>
            #include <memory>
            #include <string>
            #include "java/lang/String.h"

        
            #include "java/lang/Object.h"
        
class JsType;
class JsMethod;
class JsProperty;
















                                        
        //Current folder imports from return types, extended types, and scope (deduplicated)
        
                                
        #pragma pop_macro("JAVA_COMPLETE_TYPES")

        
class CommonStrings
            : public virtual Object
             {

    private: static CommonStrings* instance_owner();
    private: static CommonStrings* instance;

    public: static CommonStrings* getInstance();


            
    public: CommonStrings();
        
    public: const std::string EMPTY = "Empty";

    public: const std::string CREATE_IMAGE = "createImage";

    public: const std::string PLEASE_WAIT = "Please Wait";

    public: const std::string PLEASE_WAIT_FOR_SERVER = "Please Wait Getting Data From Server...";

    public: const std::string PERIODS = "...";

    public: const std::string LOADING = "Loading...";

    public: const std::string CONSTRUCTOR = "Constructor";

    public: const std::string START = "Start";

    public: const std::string END = "End";

    public: const std::string EXCEPTION = "Exception";

    public: const std::string EXCEPTION_LABEL = "Exception: ";

    public: const std::string CLEANUP = "cleanup";

    public: const std::string INIT = "init";

    public: const std::string CLOSE = "close";

    public: const std::string UP = "up";

    public: const std::string DOWN = "down";

    public: const std::string LEFT = "left";

    public: const std::string RIGHT = "right";

    public: std::vector<std::string> DIRECTION_NAME;

    public: const std::string CREATE = "Create";

    public: const std::string REMOVE = "Remove";

    public: const std::string UPDATE = "Update";

    public: const std::string DELETE = "Delete";

    public: const std::string delete_ = "delete";

    public: const std::string LOAD = "load";

    public: const std::string SAVE = "save";

    public: const std::string ADD = "Add";

    public: const std::string DROP = "Drop";

    public: const std::string INSERT = "Insert";

    public: const std::string VISIT = "visit";

    public: const std::string START_METHOD_NAME;

    public: const std::string END_METHOD_NAME = "end";

    public: const std::string GET = "get";

    public: const std::string PROCESS = "process";

    public: const std::string GET_INSTANCE = "getInstance";

    public: const std::string GET_LIST = "getList";

    public: const std::string RUN = "run";

    public: const std::string START_RUNNABLE = "Start Runnable";

    public: const std::string RUNNING = "Running";

    public: const std::string END_RUNNABLE = "End Runnable";

    public: const std::string DISABLE = "disable";

    public: const std::string ENABLE = "enable";

    public: const std::string SUCCESS = "Command Success";

    public: const std::string FAILURE = "Command Failed";

    public: const std::string NOT_IMPLEMENTED = "Not Implemented";

    public: const std::string UNKNOWN = "Unknown";

    public: const std::string ON_EVENT = "onEvent";

    public: const std::string IS_VALID = "isValid";

    public: const std::string TOSTRING = "toString";

    public: const std::string ADD_LISTENER = "addListener";

    public: const std::string REMOVE_LISTENER = "removeListener";

    public: const std::string SIZE = "size";

};

            


        #endif //ORG_ALLBINARY_STRING_COMMONSTRINGS_H

        
        #if defined(JAVA_COMPLETE_TYPES) && !defined(ORG_ALLBINARY_STRING_COMMONSTRINGS_H_COMPLETE)
        #define ORG_ALLBINARY_STRING_COMMONSTRINGS_H_COMPLETE
        #if __has_include(<jsinterop/annotations/JsType.h>)
#include <jsinterop/annotations/JsType.h>
#endif
#if __has_include(<jsinterop/annotations/JsMethod.h>)
#include <jsinterop/annotations/JsMethod.h>
#endif
#if __has_include(<jsinterop/annotations/JsProperty.h>)
#include <jsinterop/annotations/JsProperty.h>
#endif

        #endif
    
