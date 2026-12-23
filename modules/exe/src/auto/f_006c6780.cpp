// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// Scalar deleting destructor of an interface element that takes its message handler back out first.
// The destructor is defined out of line so this file emits the virtual table and the scalar
// deleting destructor.
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct Delegate_0059d620;
// src: GUESS (confidence: low) [0x00505db0]
void Attach0_0059d620(const Delegate_0059d620& kDelegate);

// The base's destructor body is its own function, which also puts the base's virtual table back, so
// the inline part here doesn't.
// src: GUESS (confidence: low)
class __declspec(novtable) Base_0069f5a0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Base_0069f5a0() { Destroy(); }
    // src: GUESS (confidence: low) [0x0069f5a0]
    void Destroy();
};


// src: GUESS (confidence: low)
class Object_006c6780 : public Base_0069f5a0
{
public:
    // src: GUESS (confidence: low) [0x006c6780]
    virtual ~Object_006c6780();
    // src: GUESS (confidence: low)
    static void operator delete(void* p) { FStringFree(p); }
    // src: GUESS (confidence: low) [0x006c61f0]
    void OnEvent_006c61f0(int iArg);
};

// src: GUESS (confidence: low)
struct NetDelegate_006c6780
{
    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Object_006c6780* m_pTarget;
    // src: GUESS (confidence: low)
    void (Object_006c6780::*m_pfnMethod)(int iArg);
};

Object_006c6780::~Object_006c6780()
{
    NetDelegate_006c6780 kDelegate;
    kDelegate.m_pfnMethod = &Object_006c6780::OnEvent_006c61f0;
    kDelegate.m_pTarget = this;
    Attach0_0059d620(reinterpret_cast<const Delegate_0059d620&>(kDelegate));
}
