// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// Scalar deleting destructor of an object holding one counted reference: drops the reference
// (deleting the target when it was the last), then the base is destroyed. The destructor is
// the compiler's; the constructor defined here makes this file emit it, and /Ob2 lets the deleting
// destructor take in its body.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// An object that deletes itself when its count drops to zero.
// src: GUESS (confidence: low)
class Counted_0083ec20
{
public:
    // src: GUESS (confidence: low)
    virtual ~Counted_0083ec20();

    // src: GUESS (confidence: low)
    int m_iRefs;
};

// src: GUESS (confidence: low)
struct CountedRef_0083ec20
{
    ~CountedRef_0083ec20()
    {
        Counted_0083ec20* pTarget = m_pTarget;
        if (pTarget)
        {
            --pTarget->m_iRefs;
            if (pTarget->m_iRefs <= 0)
                delete pTarget;
        }
    }

    // src: GUESS (confidence: low)
    Counted_0083ec20* m_pTarget;
};

// src: GUESS (confidence: low)
class Base_0083ec20
{
public:
    virtual ~Base_0083ec20() {}

    int m_ai04[3];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Holder_0083ec20 : public Base_0083ec20
{
public:
    // src: GUESS (confidence: low)
    Holder_0083ec20();

    // src: GUESS (confidence: low)
    static void operator delete(void* p) { FStringFree(p); }

    // src: GUESS (confidence: low)
    CountedRef_0083ec20 m_kRef;  // +0x10
};

Holder_0083ec20::Holder_0083ec20()
{
}