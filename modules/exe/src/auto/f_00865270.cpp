// c5d-cflags: -/EHsc
// Makes an object in memory that is already allocated.
#include <new>

// src: GUESS (confidence: low)
class InterfaceA_00865270 { public: virtual void a0(); };
// src: GUESS (confidence: low)
class InterfaceB_00865270 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class InterfaceC_00865270 { public: virtual void c0(); };

// src: GUESS (confidence: low) [0x00b89dcc]
class Base_00865270 : public InterfaceA_00865270, public InterfaceB_00865270, public InterfaceC_00865270
{
public:
    // src: GUESS (confidence: low) [0x0048d2d0]
    Base_00865270();

    int m_i0c;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class __declspec(novtable) Middle_00865270 : public Base_00865270
{
public:
    Middle_00865270() : m_fValue(0.0f), m_bFlag(false) {}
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
class Object_00865270 : public Middle_00865270
{
public:
    Object_00865270() {}
    virtual void a0();
    virtual void b0();
    virtual void c0();
};

// src: GUESS (confidence: low) [0x00865270]
Object_00865270* __stdcall Construct_00865270(void* pMemory)
{
    return new (pMemory) Object_00865270;
}
