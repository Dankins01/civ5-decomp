// c5d-cflags: -/EHsc
// Makes an object in memory that is already allocated.
#include <new>

// src: GUESS (confidence: low)
class InterfaceA_008653c0 { public: virtual void a0(); };
// src: GUESS (confidence: low)
class InterfaceB_008653c0 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class InterfaceC_008653c0 { public: virtual void c0(); };

// src: GUESS (confidence: low) [0x00b89dcc]
class Base_008653c0 : public InterfaceA_008653c0, public InterfaceB_008653c0, public InterfaceC_008653c0
{
public:
    // src: GUESS (confidence: low) [0x0048d2d0]
    Base_008653c0();

    int m_i0c;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class __declspec(novtable) Middle_008653c0 : public Base_008653c0
{
public:
    Middle_008653c0() : m_fValue(0.0f), m_bFlag(false) {}
    virtual void a0();
    virtual void b0();
    virtual void c0();

    int m_i18;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    float m_fValue;
    // src: GUESS (confidence: low)
    bool m_bFlag;
};

// src: GUESS (confidence: low)
class Object_008653c0 : public Middle_008653c0
{
public:
    Object_008653c0() {}
    virtual void a0();
    virtual void b0();
    virtual void c0();
};

// src: GUESS (confidence: low) [0x008653c0]
Object_008653c0* __stdcall Construct_008653c0(void* pMemory)
{
    return new (pMemory) Object_008653c0;
}
