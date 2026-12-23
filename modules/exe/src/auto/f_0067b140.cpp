// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// Scalar deleting destructor of an object that owns a vector. The destructor is defined
// out of line so this file emits the virtual table and the deleting destructor.
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
void FireFreeAligned(void* pBlock); // src: SDK [0x0045e080]

// src: GUESS (confidence: low)
struct Item_0067b140
{
    // src: GUESS (confidence: low)
    int m_i00;
};

// The engine's vector (FFastVector.h), only what this needs. The element destroy loop is compiled
// away for plain elements, but keeping it is what keeps the stores in their source order.
// src: GUESS (confidence: low)
struct Vector_0067b140
{
    // src: GUESS (confidence: low)
    ~Vector_0067b140()
    {
        for (unsigned int i = 0; i < m_uiCurrSize; ++i)
            m_pData[i].~Item_0067b140();
        FireFreeAligned(m_pData);
    }

    // src: GUESS (confidence: low)
    Item_0067b140* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};

// src: GUESS (confidence: low)
class Object_0067b140
{
public:
    // src: GUESS (confidence: low) [0x0067b140]
    virtual ~Object_0067b140();
    // src: GUESS (confidence: low)
    static void operator delete(void* p) { FStringFree(p); }

    // src: GUESS (confidence: low)
    Vector_0067b140 m_kItems;
};

Object_0067b140::~Object_0067b140()
{
}
