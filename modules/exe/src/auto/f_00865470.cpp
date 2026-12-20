// c5d-cflags: -/EHsc
// Makes an object in memory that is already allocated.
#include <new>

// src: GUESS (confidence: low)
class InterfaceA_00865470 { public: virtual void a0(); };
// src: GUESS (confidence: low)
class InterfaceB_00865470 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class InterfaceC_00865470 { public: virtual void c0(); };

// src: GUESS (confidence: low) [0x00b89dcc]
class Base_00865470 : public InterfaceA_00865470, public InterfaceB_00865470, public InterfaceC_00865470
{
public:
    // src: GUESS (confidence: low) [0x0048d2d0]
    Base_00865470();

    int m_i0c;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class __declspec(novtable) Middle_00865470 : public Base_00865470
{
public:
    Middle_00865470() : m_fValue(0.0f), m_bFlag(false) {}
    virtual void a0();
    virtual void b0();
    virtual void c0();

    int m_i18;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    float m_fValue;
    // src: GUESS (confidence: low)
    bool m_bFlag;
    char m_pad21[0xf];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class InterfaceD_00865470 { public: virtual void d0(); };

// src: GUESS (confidence: low)
class Object_00865470 : public Middle_00865470, public InterfaceD_00865470
{
public:
    Object_00865470() {}
    virtual void a0();
    virtual void b0();
    virtual void c0();
    virtual void d0();
};

// src: GUESS (confidence: low) [0x00865470]
Object_00865470* __stdcall Construct_00865470(void* pMemory)
{
    return new (pMemory) Object_00865470;
}
