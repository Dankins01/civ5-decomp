// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// Scalar deleting destructor of an event that owns a vector. The destructor is defined out of line
// so this file emits the virtual table and the deleting destructor.
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// An array with an allocator word in front, as the FireWorks vectors have.
// src: GUESS (confidence: low)
struct Array_007cd950
{
    // src: GUESS (confidence: low)
    ~Array_007cd950()
    {
        if (m_pFirst)
            FStringFree(m_pFirst);
        m_pFirst = 0;
        m_pLast = 0;
        m_pEnd = 0;
    }
    // src: GUESS (confidence: low)
    int m_iAllocator;
    // src: GUESS (confidence: low)
    void* m_pFirst;
    // src: GUESS (confidence: low)
    void* m_pLast;
    // src: GUESS (confidence: low)
    void* m_pEnd;
};

// src: GUESS (confidence: low) [0x00a175dc]
class Base_007cd950
{
public:
    // src: GUESS (confidence: low)
    virtual ~Base_007cd950() {}
};

// src: GUESS (confidence: low)
class Event_007cd950 : public Base_007cd950
{
public:
    // src: GUESS (confidence: low) [0x007cd950]
    virtual ~Event_007cd950();
    // src: GUESS (confidence: low)
    static void operator delete(void* p) { FStringFree(p); }

    // src: GUESS (confidence: low)
    char m_pad04[0x2c];
    // src: GUESS (confidence: low)
    Array_007cd950 m_kArray;
};

Event_007cd950::~Event_007cd950()
{
}
