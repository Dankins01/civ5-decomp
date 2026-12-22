// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// Scalar deleting destructor of the six-interface object destroyed by 0x0084d1e0: the destructor is
// defined out of line so this file emits the deleting destructor, and /Ob2 lets that take in the
// destructor's body (only the base class has something to do).

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class InterfaceA_0084d3a0 { public: virtual ~InterfaceA_0084d3a0() {} };
// src: GUESS (confidence: low)
class InterfaceB_0084d3a0 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class InterfaceC_0084d3a0 { public: virtual void c0(); };
// src: GUESS (confidence: low)
class InterfaceD_0084d3a0 { public: virtual void d0(); int m_aiData[4]; };
// src: GUESS (confidence: low)
class InterfaceE_0084d3a0 { public: ~InterfaceE_0084d3a0() {} virtual void e0(); int m_aiData[2]; };
// src: GUESS (confidence: low)
class InterfaceF_0084d3a0 { public: virtual void f0(); };

// src: GUESS (confidence: low)
class Base_0084d3a0 : public InterfaceA_0084d3a0, public InterfaceB_0084d3a0, public InterfaceC_0084d3a0, public InterfaceD_0084d3a0
{
public:
    // src: GUESS (confidence: low) [0x00486430]
    ~Base_0084d3a0();
};

// src: GUESS (confidence: low)
class Object_0084d3a0 : public Base_0084d3a0, public InterfaceE_0084d3a0, public InterfaceF_0084d3a0
{
public:
    virtual ~Object_0084d3a0();
    virtual void b0();
    virtual void c0();
    virtual void d0();
    virtual void e0();
    virtual void f0();

    // src: GUESS (confidence: low)
    static void operator delete(void* p) { FStringFree(p); }
};

Object_0084d3a0::~Object_0084d3a0()
{
}