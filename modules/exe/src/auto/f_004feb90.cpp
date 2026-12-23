// c5d-cflags: -/EHsc -/GL
// Destructor of an object that holds a renderer and a FireWorks vector with room in the object
// itself.
void FireFreeAligned(void* pBlock); // src: SDK [0x0045e080]

// src: GUESS (confidence: low)
class Counted_004feb90
{
public:
    // src: GUESS (confidence: low)
    virtual ~Counted_004feb90();
    // src: GUESS (confidence: low)
    void Unref()
    {
        --m_iRefs;
        if (m_iRefs <= 0)
            delete this;
    }

    // src: GUESS (confidence: low)
    int m_iRefs;
};

// A counted pointer.
// src: GUESS (confidence: low)
struct RefPtr_004feb90
{
    // src: GUESS (confidence: low)
    ~RefPtr_004feb90()
    {
        if (m_pObject)
            m_pObject->Unref();
    }

    // src: GUESS (confidence: low)
    Counted_004feb90* m_pObject;
};

// src: GUESS (confidence: low)
class Base_008519c0
{
public:
    // src: GUESS (confidence: low) [0x008519c0]
    ~Base_008519c0();

    // src: GUESS (confidence: low)
    char m_pad00[0x13c4];
};

// src: GUESS (confidence: low)
class Object_004fde50 : public Base_008519c0
{
public:
    // src: GUESS (confidence: low)
    ~Object_004fde50() { Reset(); }
    // src: GUESS (confidence: low) [0x004fde50]
    void Reset();

    // src: GUESS (confidence: low)
    RefPtr_004feb90 m_kFirst;
    // src: GUESS (confidence: low)
    RefPtr_004feb90 m_kSecond;
    // src: GUESS (confidence: low)
    char m_pad[0x50];
};

// The vector's own storage follows its three fields.
// src: GUESS (confidence: low)
struct Array_004feb90
{
    // src: GUESS (confidence: low)
    ~Array_004feb90()
    {
        if (m_pData != m_acBuffer)
            FireFreeAligned(m_pData);
    }

    // src: GUESS (confidence: low)
    void* m_pData;
    // src: GUESS (confidence: low)
    int m_iSize;
    // src: GUESS (confidence: low)
    int m_iMaxSize;
    // src: GUESS (confidence: low)
    char m_acBuffer[4];
};

// src: GUESS (confidence: low)
class Object_004feb90
{
public:
    // src: GUESS (confidence: low) [0x004feb90]
    ~Object_004feb90();

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Object_004fde50 m_kRenderer;
    // src: GUESS (confidence: low)
    Array_004feb90 m_kArray;
};

Object_004feb90::~Object_004feb90()
{
}
