// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// Scalar deleting destructor of a class with two arrays; it and its members come from FireWorks'
// string allocator.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct Array_007cbd60
{
    void* m_pData;  // src: GUESS (confidence: medium)
    int m_iCount;   // src: GUESS (confidence: low)
    int m_iMax;     // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Array_007cbd60() : m_pData(0), m_iCount(0), m_iMax(0) {}
    // src: GUESS (confidence: low)
    ~Array_007cbd60()
    {
        if (m_pData != 0)
            FStringFree(m_pData);
        m_pData = 0;
        m_iCount = 0;
        m_iMax = 0;
    }
};

// src: GUESS (confidence: low)
class Base_007cbd60
{
public:
    // src: GUESS (confidence: low)
    virtual ~Base_007cbd60() {}
    // src: GUESS (confidence: low)
    static void operator delete(void* p) { FStringFree(p); }
    char m_pad04[0x30];
};

// src: GUESS (confidence: low)
class Object_007cbd60 : public Base_007cbd60
{
public:
    // src: GUESS (confidence: low)
    Object_007cbd60();

    Array_007cbd60 m_34;
    int m_40;
    Array_007cbd60 m_44;
};

// Emits the virtual table, and the deleting destructor with it.
// src: GUESS (confidence: low)
Object_007cbd60::Object_007cbd60()
{
}
