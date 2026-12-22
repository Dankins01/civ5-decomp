// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// Scalar deleting destructor of an object with three parts and a base that owns one aligned block. The destructor is
// defined out of line so this file emits the virtual table.

// src: GUESS (confidence: low) [0x0045e080]
void FireFreeAligned(void* p);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct PartA_0079e350
{
    // src: GUESS (confidence: low) [0x0064b420]
    ~PartA_0079e350();
    int m_ai[0x44];
};
// src: GUESS (confidence: low)
struct PartB_0079e350
{
    // src: GUESS (confidence: low) [0x0059d590]
    ~PartB_0079e350();
    int m_ai[0x4f];
};
// src: GUESS (confidence: low)
struct PartC_0079e350
{
    // src: GUESS (confidence: low) [0x0079c320]
    ~PartC_0079e350();
    int m_i0;
};
// src: GUESS (confidence: low)
class Base_0079e350
{
public:
    // src: GUESS (confidence: low)
    virtual void V0();
    // src: GUESS (confidence: low)
    __forceinline ~Base_0079e350() { void** ppData = &m_pData; FireFreeAligned(*ppData); }
    int m_i04;
    int m_i08;
    void* m_pData;  // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0079e350 : public Base_0079e350
{
public:
    // src: GUESS (confidence: low) [0x0079e350]
    virtual ~Object_0079e350();
    // src: GUESS (confidence: low)
    static __forceinline void operator delete(void* p) { FStringFree(p); }
    int m_ai10[8];
    PartA_0079e350 m_kA;  // +0x030, src: GUESS (confidence: low)
    PartB_0079e350 m_kB;  // +0x140, src: GUESS (confidence: low)
    PartC_0079e350 m_kC;  // +0x27c, src: GUESS (confidence: low)
};

Object_0079e350::~Object_0079e350()
{
}
