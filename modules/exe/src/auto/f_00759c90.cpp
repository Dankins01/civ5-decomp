// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// The destructor is defined out of line so this file emits the virtual table and the scalar
// deleting destructor; /Ob2 lets the deleting destructor take in the destructor's body.
// Scalar deleting destructor of a buffer: frees its tagged block, then the memory goes back
// through the plain free hook.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x00401a40]
void FreeTagged_00401a40(void* p);

// src: GUESS (confidence: low)
class Base_00407db0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Base_00407db0() {}
    // src: GUESS (confidence: low)
    virtual void Unused1() = 0;
    // src: GUESS (confidence: low)
    virtual void Unused2() = 0;
};

// src: GUESS (confidence: low)
class Buffer_00759c90 : public Base_00407db0
{
public:
    // src: GUESS (confidence: low) [0x00759c90]
    virtual ~Buffer_00759c90();
    // src: GUESS (confidence: low)
    virtual void Unused1();
    // src: GUESS (confidence: low)
    virtual void Unused2();

    // The memory goes back through the plain free hook, not the global operator delete.
    // src: GUESS (confidence: low)
    static void operator delete(void* p)
    {
        FStringFree(p);
    }

    // src: GUESS (confidence: low)
    void* m_pData;
};

Buffer_00759c90::~Buffer_00759c90()
{
    FreeTagged_00401a40(m_pData);
}
