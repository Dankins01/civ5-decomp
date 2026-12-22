// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// The destructor is defined out of line so this file emits the virtual table and the scalar
// deleting destructor; /Ob2 lets the deleting destructor take in the destructor's body.
// Scalar deleting destructor: lets the attached listener know first, then destroys the member
// at +0x108 and the base, and frees the object through the engine allocator when asked to.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Only the slot this calls is named; the others keep the vtable layout.
// src: GUESS (confidence: low)
class Listener_006a3910
{
public:
    virtual void Vf00(); virtual void Vf04(); virtual void Vf08(); virtual void Vf0c();
    virtual void Vf10(); virtual void Vf14(); virtual void Vf18(); virtual void Vf1c();
    virtual void Vf20(); virtual void Vf24(); virtual void Vf28(); virtual void Vf2c();
    virtual void Vf30(); virtual void Vf34(); virtual void Vf38(); virtual void Vf3c();
    virtual void Vf40(); virtual void Vf44(); virtual void Vf48(); virtual void Vf4c();
    virtual void Vf50(); virtual void Vf54(); virtual void Vf58(); virtual void Vf5c();
    virtual void Vf60(); virtual void Vf64(); virtual void Vf68(); virtual void Vf6c();
    virtual void Vf70(); virtual void Vf74(); virtual void Vf78(); virtual void Vf7c();
    virtual void Vf80();
    // src: GUESS (confidence: low)
    virtual void OnOwnerDestroyed();
};

// src: GUESS (confidence: low)
class Member_006a5090
{
public:
    // src: GUESS (confidence: low) [0x006a5090]
    ~Member_006a5090();

    // src: GUESS (confidence: low)
    char m_pad00[0x384 - 0x108];
};

// src: GUESS (confidence: low)
class Base_006950c0
{
public:
    // src: GUESS (confidence: low) [0x006950c0]
    virtual ~Base_006950c0();

    // src: GUESS (confidence: low)
    char m_pad04[0x108 - 4];
};

// src: GUESS (confidence: low)
class Object_006a3910 : public Base_006950c0
{
public:
    virtual ~Object_006a3910();

    // src: GUESS (confidence: low)
    static void operator delete(void* p) { FStringFree(p); }

    // src: GUESS (confidence: low)
    Member_006a5090 m_k108;
    // src: GUESS (confidence: low)
    Listener_006a3910* m_pListener;  // +0x384
};

Object_006a3910::~Object_006a3910()
{
    if (m_pListener != 0)
        m_pListener->OnOwnerDestroyed();
}
