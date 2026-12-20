// Passes the default argument to a virtual of an object, if there is one.
struct Context_00845ca0;  // src: GUESS (confidence: low)

// src: GUESS (confidence: low) [0x00486270]
Context_00845ca0* GetContext_00845ca0();

// src: GUESS (confidence: low)
class Object_00845ca0
{
public:
    virtual void v0();  // src: GUESS (confidence: low)
    virtual void v1();  // src: GUESS (confidence: low)
    virtual void v2();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void* Query(Context_00845ca0* pContext);
};

// src: GUESS (confidence: low) [0x00845ca0]
void* Query_00845ca0(Object_00845ca0* pObject)
{
    if (pObject)
        return pObject->Query(GetContext_00845ca0());
    return 0;
}
