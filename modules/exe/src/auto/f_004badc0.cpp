// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// Scalar deleting destructor of an object whose members have destructors of their own. The
// destructor is defined out of line so this file emits the virtual table and the deleting one.
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Base_0067a250
{
public:
    // src: GUESS (confidence: low) [0x0067a250]
    ~Base_0067a250();

    // src: GUESS (confidence: low)
    int m_i00;
};

// src: GUESS (confidence: low)
class Base_006bd1a0
{
public:
    // src: GUESS (confidence: low)
    ~Base_006bd1a0() { Destroy(); }
    // src: GUESS (confidence: low) [0x006bd1a0]
    void Destroy();

    // src: GUESS (confidence: low)
    int m_i00;
};

// src: GUESS (confidence: low) [0x0094b6a8]
class Base_004badc0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Base_004badc0() {}
    // src: GUESS (confidence: low)
    virtual void Unused1();
    // src: GUESS (confidence: low)
    virtual void Unused2();
};

// src: GUESS (confidence: low)
class Object_004badc0 : public Base_004badc0
{
public:
    // src: GUESS (confidence: low) [0x004badc0]
    virtual ~Object_004badc0();
    // src: GUESS (confidence: low)
    static void operator delete(void* p) { FStringFree(p); }

    // src: GUESS (confidence: low)
    char m_pad04[0xc];
    // src: GUESS (confidence: low)
    Base_0067a250 m_k10;
    // src: GUESS (confidence: low)
    char m_pad14[0x590];
    // src: GUESS (confidence: low)
    Base_006bd1a0 m_k5a4;
};

Object_004badc0::~Object_004badc0()
{
}
