// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// The destructor is defined out of line so this file emits the virtual table and the scalar
// deleting destructor; /Ob2 lets the deleting destructor take in the destructor's body.
// Scalar deleting destructor: runs the base's cleanup, then the memory goes back through the
// plain free hook. The constructor (0x00651550) builds the base, then sets the vtable.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Base_00847410
{
public:
    // src: GUESS (confidence: low) [0x00847480]
    Base_00847410();
    // src: GUESS (confidence: low)
    virtual void Unused0();
    // src: GUESS (confidence: low) [0x00847410]
    void Destroy();
};

// src: GUESS (confidence: low)
class Object_00651580 : public Base_00847410
{
public:
    // src: GUESS (confidence: low) [0x00651550]
    Object_00651580();
    // src: GUESS (confidence: low) [0x00651580]
    virtual ~Object_00651580();

    // The memory goes back through the plain free hook, not the global operator delete.
    // src: GUESS (confidence: low)
    static void operator delete(void* p)
    {
        FStringFree(p);
    }
};

Object_00651580::Object_00651580()
{
}

Object_00651580::~Object_00651580()
{
    Destroy();
}
