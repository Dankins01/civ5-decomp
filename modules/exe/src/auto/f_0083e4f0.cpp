// c5d-cflags: -/EHsc
// Constructor of an object that shares ownership of another one.
// src: GUESS (confidence: low)
struct Shared_0083e4f0
{
    int m_i00;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iRefs;
};

// src: GUESS (confidence: low)
class Base_0083e4f0
{
public:
    // src: GUESS (confidence: low) [0x00859ce0]
    Base_0083e4f0();
    virtual ~Base_0083e4f0();

    int m_i04;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_0083e4f0 : public Base_0083e4f0
{
public:
    // src: GUESS (confidence: low) [0x0083e4f0]
    Object_0083e4f0(float fValue, Shared_0083e4f0* pShared, int iA, int iB);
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

Object_0083e4f0::Object_0083e4f0(float fValue, Shared_0083e4f0* pShared, int iA, int iB)
    : m_fValue(fValue), m_iA(iA), m_pShared(pShared)
{
    if (m_pShared)
        ++m_pShared->m_iRefs;
    m_iB = iB;
}
