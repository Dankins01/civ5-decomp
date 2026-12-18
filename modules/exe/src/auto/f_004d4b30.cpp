// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// The destructor is defined out of line so this file emits the virtual table and the scalar
// deleting destructor; /Ob2 lets the deleting destructor take in the destructor's body.
// Scalar deleting destructor of an object that may have started COM: uninitializes COM when it
// did, then the memory goes back through the plain free hook.

#include <objbase.h>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Base_004b9ae0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Base_004b9ae0() {}
    // src: GUESS (confidence: low)
    virtual void Unused1();
    // src: GUESS (confidence: low)
    virtual void Unused2();
};

// src: GUESS (confidence: low)
class ComUser_004d4b30 : public Base_004b9ae0
{
public:
    // src: GUESS (confidence: low) [0x004d4b30]
    virtual ~ComUser_004d4b30();

    // The memory goes back through the plain free hook, not the global operator delete.
    // src: GUESS (confidence: low)
    static void operator delete(void* p)
    {
        FStringFree(p);
    }

    // src: GUESS (confidence: low)
    char m_pad04[0x2d];
    // src: GUESS (confidence: low)
    bool m_bComStarted;
};

ComUser_004d4b30::~ComUser_004d4b30()
{
    if (m_bComStarted)
        CoUninitialize();
}
