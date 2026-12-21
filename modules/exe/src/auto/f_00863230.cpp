// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// Scalar deleting destructor of the five-interface object of f_00863150.cpp: the destructor is
// defined out of line so this file emits the deleting destructor, and /Ob2 lets that take in the
// destructor's body (only the base class has something to do).

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class InterfaceA_00863230 { public: virtual ~InterfaceA_00863230() {} };
// src: GUESS (confidence: low)
class InterfaceB_00863230 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class InterfaceC_00863230 { public: virtual void c0(); };
// src: GUESS (confidence: low)
class InterfaceD_00863230 { public: virtual void d0(); int m_aiData[4]; };
// src: GUESS (confidence: low)
class InterfaceE_00863230 { public: virtual void e0(); };

// src: GUESS (confidence: low)
class Base_00863230 : public InterfaceA_00863230, public InterfaceB_00863230, public InterfaceC_00863230, public InterfaceD_00863230, public InterfaceE_00863230
{
public:
    // src: GUESS (confidence: low) [0x00486430]
    ~Base_00863230();
};

// src: GUESS (confidence: low)
class Object_00863230 : public Base_00863230
{
public:
    virtual ~Object_00863230();
    virtual void b0();
    virtual void c0();
    virtual void d0();
    virtual void e0();

    // src: GUESS (confidence: low)
    static void operator delete(void* p) { FStringFree(p); }
};

Object_00863230::~Object_00863230()
{
}