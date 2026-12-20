// c5d-cflags: -/EHsc
// Makes an object in memory that is already allocated.
#include <new>

// src: GUESS (confidence: low)
class InterfaceA_00865540 { public: virtual void a0(); };
// src: GUESS (confidence: low)
class InterfaceB_00865540 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class InterfaceC_00865540 { public: virtual void c0(); };

// src: GUESS (confidence: low) [0x00b89dcc]
class Base_00865540 : public InterfaceA_00865540, public InterfaceB_00865540, public InterfaceC_00865540
{
public:
    // src: GUESS (confidence: low) [0x0048d2d0]
    Base_00865540();

    int m_i0c;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class InterfaceD_00865540 { public: virtual void d0(); };

// src: GUESS (confidence: low)
class Object_00865540 : public Base_00865540, public InterfaceD_00865540
{
public:
    Object_00865540() {}
    virtual void a0();
    virtual void b0();
    virtual void c0();
    virtual void d0();
};

// src: GUESS (confidence: low) [0x00865540]
Object_00865540* __stdcall Construct_00865540(void* pMemory)
{
    return new (pMemory) Object_00865540;
}
