// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// Scalar deleting destructor of an object that owns a vector. The destructor is defined
// out of line so this file emits the virtual table and the deleting destructor.
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
void FireFreeAligned(void* pBlock); // src: SDK [0x0045e080]

// src: GUESS (confidence: low)
struct Item_007a0ce0
{
    // src: GUESS (confidence: low)
    int m_i00;
};

// The engine's vector (FFastVector.h), only what this needs. The element destroy loop is compiled
// away for plain elements, but keeping it is what keeps the stores in their source order.
// src: GUESS (confidence: low)
struct Vector_007a0ce0
{
    // src: GUESS (confidence: low)
    ~Vector_007a0ce0()
    {
        for (unsigned int i = 0; i < m_uiCurrSize; ++i)
            m_pData[i].~Item_007a0ce0();
        FireFreeAligned(m_pData);
    }

    // src: GUESS (confidence: low)
    Item_007a0ce0* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};

// src: GUESS (confidence: low)
class Object_007a0ce0
{
public:
    // src: GUESS (confidence: low) [0x007a0ce0]
    virtual ~Object_007a0ce0();
    // src: GUESS (confidence: low)
    static void operator delete(void* p) { FStringFree(p); }

    // src: GUESS (confidence: low)
    char m_pad04[8];
    // src: GUESS (confidence: low)
    Vector_007a0ce0 m_kItems;
};

Object_007a0ce0::~Object_007a0ce0()
{
}
