// c5d-cflags: -/EHsc
// Makes an object in memory that is already allocated.
#include <new>

// src: GUESS (confidence: low)
class InterfaceA_00864a20 { public: virtual void a0(); };
// src: GUESS (confidence: low)
class InterfaceB_00864a20 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class InterfaceC_00864a20 { public: virtual void c0(); };

// src: GUESS (confidence: low) [0x00b89dcc]
class Base_00864a20 : public InterfaceA_00864a20, public InterfaceB_00864a20, public InterfaceC_00864a20
{
public:
    // src: GUESS (confidence: low) [0x0048d2d0]
    Base_00864a20();

    int m_i0c;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_00864a20 : public Base_00864a20
{
public:
    Object_00864a20() {}
    virtual void a0();
    virtual void b0();
    virtual void c0();
};

// src: GUESS (confidence: low) [0x00864a20]
Object_00864a20* __stdcall Construct_00864a20(void* pMemory)
{
    return new (pMemory) Object_00864a20;
}
