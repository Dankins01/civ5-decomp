// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// Scalar deleting destructor of a class with six interfaces; only the base class has something to do. The destructor
// is defined out of line so this file emits the virtual tables.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class InterfaceA_0064d900
{
public:
    // src: GUESS (confidence: low)
    virtual void a0();
};
// src: GUESS (confidence: low)
class InterfaceB_0064d900
{
public:
    // src: GUESS (confidence: low)
    virtual void b0();
};
// src: GUESS (confidence: low)
class InterfaceC_0064d900
{
public:
    // src: GUESS (confidence: low)
    virtual void c0();
};
// src: GUESS (confidence: low)
class InterfaceD_0064d900
{
public:
    // src: GUESS (confidence: low)
    virtual void d0();
    int m_aiData[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class InterfaceE_0064d900
{
public:
    // src: GUESS (confidence: low)
    virtual void e0();
    int m_aiData[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class InterfaceF_0064d900
{
public:
    // src: GUESS (confidence: low)
    virtual void f0();
};

// src: GUESS (confidence: low)
class Base_0064d900 : public InterfaceA_0064d900, public InterfaceB_0064d900, public InterfaceC_0064d900,
                      public InterfaceD_0064d900, public InterfaceE_0064d900, public InterfaceF_0064d900
{
public:
    // src: GUESS (confidence: low) [0x0084d1e0]
    ~Base_0064d900();
};
// src: GUESS (confidence: low)
class Object_0064d900 : public Base_0064d900
{
public:
    // src: GUESS (confidence: low)
    virtual ~Object_0064d900();
    virtual void a0();
    virtual void b0();
    virtual void c0();
    virtual void d0();
    virtual void e0();
    virtual void f0();
    // src: GUESS (confidence: low)
    static __forceinline void operator delete(void* p) { FStringFree(p); }
};

Object_0064d900::~Object_0064d900()
{
}
