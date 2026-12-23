// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// Destructor of a class that owns a vector, and the matching scalar deleting destructor. The
// destructor is defined out of line so this file emits the virtual table and both functions.
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// An array with an allocator word in front, as the FireWorks vectors have.
// src: GUESS (confidence: low)
struct Array_007bae40
{
    // src: GUESS (confidence: low)
    ~Array_007bae40()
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

// src: GUESS (confidence: low)
class Base_007bae40
{
public:
    // Only puts the virtual table back; the linker folded it with the same function of other classes.
    // src: GUESS (confidence: low) [0x007ba790]
    virtual ~Base_007bae40();
};

// src: GUESS (confidence: low)
class Object_007bae40 : public Base_007bae40
{
public:
    // src: GUESS (confidence: low) [0x007badb0]
    virtual ~Object_007bae40();
    // src: GUESS (confidence: low)
    static void operator delete(void* p) { FStringFree(p); }

    // src: GUESS (confidence: low)
    char m_pad04[0x38];
    // src: GUESS (confidence: low)
    Array_007bae40 m_kArray;
};

Object_007bae40::~Object_007bae40()
{
}
