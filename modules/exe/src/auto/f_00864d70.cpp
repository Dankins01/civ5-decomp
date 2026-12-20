// c5d-cflags: -/EHsc
// Makes an object in memory that is already allocated.
#include <new>

// src: GUESS (confidence: low)
class InterfaceA_00864d70 { public: virtual void a0(); };
// src: GUESS (confidence: low)
class InterfaceB_00864d70 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class InterfaceC_00864d70 { public: virtual void c0(); };

// src: GUESS (confidence: low) [0x00b89dcc]
class Base_00864d70 : public InterfaceA_00864d70, public InterfaceB_00864d70, public InterfaceC_00864d70
{
public:
    // src: GUESS (confidence: low) [0x0048d2d0]
    Base_00864d70();

    int m_i0c;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_00864d70 : public Base_00864d70
{
public:
    Object_00864d70() : m_fValue(0.5f), m_bFlag(false) {}
    virtual void a0();
    virtual void b0();
    virtual void c0();

    // src: GUESS (confidence: low)
    float m_fValue;
    // src: GUESS (confidence: low)
    bool m_bFlag;
};

// src: GUESS (confidence: low) [0x00864d70]
Object_00864d70* __stdcall Construct_00864d70(void* pMemory)
{
    return new (pMemory) Object_00864d70;
}
