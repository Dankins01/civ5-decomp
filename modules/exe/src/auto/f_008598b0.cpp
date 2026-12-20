// c5d-cflags: -/EHsc
// Constructor from another object, whose shared data it shares.
// src: GUESS (confidence: low)
class Shared_008598b0
{
public:
    virtual ~Shared_008598b0();

    // src: GUESS (confidence: low)
    void Release()
    {
        if (--m_iRefs <= 0)
            delete this;
    }

    // src: GUESS (confidence: low)
    int m_iRefs;
};

// src: GUESS (confidence: low)
struct SharedPtr_008598b0
{
    // src: GUESS (confidence: low)
    Shared_008598b0* m_pShared;

    SharedPtr_008598b0() : m_pShared(0) {}
    // src: GUESS (confidence: low)
    SharedPtr_008598b0& operator=(const SharedPtr_008598b0& rhs)
    {
        if (m_pShared != rhs.m_pShared)
        {
            if (rhs.m_pShared)
                ++rhs.m_pShared->m_iRefs;
            if (m_pShared)
                m_pShared->Release();
            m_pShared = rhs.m_pShared;
        }
        return *this;
    }
};

// src: GUESS (confidence: low)
struct Source_008598b0
{
    int m_i00;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    SharedPtr_008598b0 m_pShared;
};

// src: GUESS (confidence: low)
class Base_008598b0
{
public:
    // src: GUESS (confidence: low) [0x004898e0]
    Base_008598b0(const Source_008598b0* pSource);
    virtual ~Base_008598b0();

    int m_aiData[3];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_008598b0 : public Base_008598b0
{
public:
    // src: GUESS (confidence: low) [0x008598b0]
    Object_008598b0(const Source_008598b0* pSource);
    virtual ~Object_008598b0();

    // src: GUESS (confidence: low)
    SharedPtr_008598b0 m_pShared;
};

Object_008598b0::Object_008598b0(const Source_008598b0* pSource)
    : Base_008598b0(pSource)
{
    m_pShared = pSource->m_pShared;
}
