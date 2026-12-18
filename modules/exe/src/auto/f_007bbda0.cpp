// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// The destructor is defined out of line so this file emits the virtual table and the scalar
// deleting destructor; /Ob2 lets the deleting destructor take in the destructor's body.
// Scalar deleting destructor: runs the base's cleanup, then the memory goes back through the
// plain free hook.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Base_007bbc90
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused0();
    // src: GUESS (confidence: low) [0x007bbc90]
    void Destroy();
};

// src: GUESS (confidence: low)
class Object_007bbda0 : public Base_007bbc90
{
public:
    // src: GUESS (confidence: low) [0x007bbda0]
    virtual ~Object_007bbda0();

    // The memory goes back through the plain free hook, not the global operator delete.
    // src: GUESS (confidence: low)
    static void operator delete(void* p)
    {
        FStringFree(p);
    }
};

Object_007bbda0::~Object_007bbda0()
{
    Destroy();
}
