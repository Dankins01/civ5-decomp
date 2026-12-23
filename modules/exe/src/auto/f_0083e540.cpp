// c5d-cflags: -/EHsc
// Makes an object that shares ownership of another one and returns it as a counted pointer.
void* __cdecl operator new(unsigned int nSize, int nTag, const char* szFile, int nLine, int nPoolType, int nPoolTag); // src: LIB [0x0045e0a0]
void __cdecl operator delete(void* pBlock, int nTag, const char* szFile, int nLine, int nPoolType, int nPoolTag); // src: LIB

// src: GUESS (confidence: low)
struct Shared_0083e4f0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_iRefs;
};

// src: GUESS (confidence: low)
class Base_0083e4f0
{
public:
    // src: GUESS (confidence: low) [0x00859ce0]
    Base_0083e4f0();
    // src: GUESS (confidence: low)
    virtual ~Base_0083e4f0();
    // src: GUESS (confidence: low)
    int m_iRefs;
};

// src: GUESS (confidence: low)
class Object_0083e4f0 : public Base_0083e4f0
{
public:
    // The same work as the constructor in f_0083e4f0.cpp, compiled in place here.
    // src: GUESS (confidence: low)
    Object_0083e4f0(Shared_0083e4f0* pShared, int iA, int iB, float fValue)
        : m_fValue(fValue), m_iA(iA), m_pShared(pShared)
    {
        if (m_pShared)
            ++m_pShared->m_iRefs;
        m_iB = iB;
    }
    // src: GUESS (confidence: low)
    virtual ~Object_0083e4f0();

    // src: GUESS (confidence: low)
    float m_fValue;
    // src: GUESS (confidence: low)
    int m_iA;
    // src: GUESS (confidence: low)
    Shared_0083e4f0* m_pShared;
    // src: GUESS (confidence: low)
    int m_iB;
};

// src: GUESS (confidence: low)
class ObjectPtr_0083e540
{
public:
    // src: GUESS (confidence: low)
    ObjectPtr_0083e540(Object_0083e4f0* pObject) : m_pObject(pObject)
    {
        if (m_pObject)
            ++m_pObject->m_iRefs;
    }
    // src: GUESS (confidence: low)
    ObjectPtr_0083e540(const ObjectPtr_0083e540& kOther);
    // src: GUESS (confidence: low)
    ~ObjectPtr_0083e540();
    // src: GUESS (confidence: low)
    Object_0083e4f0* m_pObject;
};

// src: GUESS (confidence: low) [0x0083e540]
ObjectPtr_0083e540 CreateObject_0083e540(float fValue, Shared_0083e4f0* pShared, int iA, int iB)
{
    return ObjectPtr_0083e540(new (1, "..\\FGrannyAssetResource.cpp", 0x4e3, 0x21, 0) Object_0083e4f0(pShared, iA, iB, fValue));
}
