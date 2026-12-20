// c5d-cflags: -/EHsc
// Makes an object in memory that is already allocated.
#include <new>

// src: GUESS (confidence: low)
class InterfaceA_00864e90 { public: virtual void a0(); };
// src: GUESS (confidence: low)
class InterfaceB_00864e90 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class InterfaceC_00864e90 { public: virtual void c0(); };

// src: GUESS (confidence: low) [0x00b89dcc]
class Base_00864e90 : public InterfaceA_00864e90, public InterfaceB_00864e90, public InterfaceC_00864e90
{
public:
    // src: GUESS (confidence: low) [0x0048d2d0]
    Base_00864e90();

    int m_i0c;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_00864e90 : public Base_00864e90
{
public:
    Object_00864e90() : m_fValue(0.0f), m_i1c(0), m_i20(1) {}
    virtual void a0();
    virtual void b0();
    virtual void c0();

    // src: GUESS (confidence: low)
    float m_fValue;
    // src: GUESS (confidence: low)
    int m_i1c;
    // src: GUESS (confidence: low)
    int m_i20;
};

// src: GUESS (confidence: low) [0x00864e90]
Object_00864e90* __stdcall Construct_00864e90(void* pMemory)
{
    return new (pMemory) Object_00864e90;
}
