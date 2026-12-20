// c5d-cflags: -/EHsc
// Makes an object in memory that is already allocated.
#include <new>

// src: GUESS (confidence: low)
class InterfaceA_008651d0 { public: virtual void a0(); };
// src: GUESS (confidence: low)
class InterfaceB_008651d0 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class InterfaceC_008651d0 { public: virtual void c0(); };

// src: GUESS (confidence: low) [0x00b89dcc]
class Base_008651d0 : public InterfaceA_008651d0, public InterfaceB_008651d0, public InterfaceC_008651d0
{
public:
    // src: GUESS (confidence: low) [0x0048d2d0]
    Base_008651d0();

    int m_i0c;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class __declspec(novtable) Middle_008651d0 : public Base_008651d0
{
public:
    Middle_008651d0() : m_fValue(0.0f), m_bFlag(false) {}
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
class Object_008651d0 : public Middle_008651d0
{
public:
    Object_008651d0() {}
    virtual void a0();
    virtual void b0();
    virtual void c0();
};

// src: GUESS (confidence: low) [0x008651d0]
Object_008651d0* __stdcall Construct_008651d0(void* pMemory)
{
    return new (pMemory) Object_008651d0;
}
