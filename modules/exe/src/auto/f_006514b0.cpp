// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// Scalar deleting destructor of an object that takes its message handler back out first.
// The destructor is defined out of line so this file emits the virtual table and the scalar
// deleting destructor.
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct Delegate_00711cd0;
// src: GUESS (confidence: low) [0x00651330]
void Unregister_00711cd0(const Delegate_00711cd0& kDelegate);

// The base's destructor body is its own function, which also puts the base's virtual table back, so
// the inline part here doesn't.
// src: GUESS (confidence: low)
class __declspec(novtable) Base_0085ad10
{
public:
    // src: GUESS (confidence: low)
    virtual ~Base_0085ad10() { Destroy(); }
    // src: GUESS (confidence: low) [0x0085ad10]
    void Destroy();
};

// The same object, under the name the matched code gives it.
// src: GUESS (confidence: low)
class Poster_00651490
{
public:
    // src: GUESS (confidence: low) [0x006510c0]
    void OnEvent_006510c0(int iArg);
};

// src: GUESS (confidence: low)
class Object_006514b0 : public Base_0085ad10
{
public:
    // src: GUESS (confidence: low) [0x006514b0]
    virtual ~Object_006514b0();
    // src: GUESS (confidence: low)
    static void operator delete(void* p) { FStringFree(p); }
};

// src: GUESS (confidence: low)
struct NetDelegate_006514b0
{
    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Poster_00651490* m_pTarget;
    // src: GUESS (confidence: low)
    void (Poster_00651490::*m_pfnMethod)(int iArg);
};

Object_006514b0::~Object_006514b0()
{
    NetDelegate_006514b0 kDelegate;
    kDelegate.m_pfnMethod = &Poster_00651490::OnEvent_006510c0;
    kDelegate.m_pTarget = reinterpret_cast<Poster_00651490*>(this);
    Unregister_00711cd0(reinterpret_cast<const Delegate_00711cd0&>(kDelegate));
}
