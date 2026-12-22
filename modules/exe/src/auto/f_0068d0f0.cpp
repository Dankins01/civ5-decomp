// c5d-cflags: -/EHsc -/GL
// Destroys a scripted control that owns a helper object, and frees it when asked to.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class LuaRef_0068d0f0
{
public:
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaRef_0068d0f0();
    int m_ai[2];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Helper_0068d0f0
{
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    // src: GUESS (confidence: low)
    virtual void Destroy();
};

// src: GUESS (confidence: low)
class Base_0068d0f0
{
public:
    // src: GUESS (confidence: low) [0x0069f5a0]
    virtual ~Base_0068d0f0();
    char m_pad04[0xa0];
};

// src: GUESS (confidence: low)
class Object_0068d0f0 : public Base_0068d0f0
{
public:
    // src: GUESS (confidence: low) [0x0068d0f0]
    virtual ~Object_0068d0f0()
    {
        if (m_pHelper)
            m_pHelper->Destroy();
    }
    // Defined here so that the class's own functions are compiled in this file.
    // src: GUESS (confidence: low)
    Object_0068d0f0();
    // src: GUESS (confidence: low)
    static void operator delete(void* pBlock) { FStringFree(pBlock); }

    LuaRef_0068d0f0 m_kRef;      // +0xa4, src: GUESS (confidence: low)
    Helper_0068d0f0* m_pHelper;  // +0xac, src: GUESS (confidence: low)
};

Object_0068d0f0::Object_0068d0f0()
    : m_pHelper(0)
{
}
