// c5d-cflags: -/EHsc
// Constructor of an object with five interfaces and two names, all empty at first.
// src: GUESS (confidence: low)
class InterfaceA_0084cce0 { public: virtual void a0(); };
// src: GUESS (confidence: low)
class InterfaceB_0084cce0 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class InterfaceC_0084cce0 { public: virtual void c0(); };
// src: GUESS (confidence: low)
class InterfaceD_0084cce0 { public: virtual void d0(); };

// src: GUESS (confidence: low)
class Base_0084cce0 : public InterfaceA_0084cce0, public InterfaceB_0084cce0, public InterfaceC_0084cce0, public InterfaceD_0084cce0
{
public:
    // src: GUESS (confidence: low) [0x00486390]
    Base_0084cce0();

    int m_ai10[4]; // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class InterfaceE_0084cce0
{
public:
    InterfaceE_0084cce0() : m_ucIndex(0xff), m_i04(0) {}
    virtual void e0();

    int m_i04;               // src: GUESS (confidence: low)
    unsigned char m_ucIndex; // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Data_0084cce0
{
    Data_0084cce0() : m_i60(0) { m_szFirst[0] = 0; m_szSecond[0] = 0; }

    char m_szFirst[0x40];  // src: GUESS (confidence: low)
    char m_szSecond[0x20]; // src: GUESS (confidence: low)
    int m_i60;             // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_0084cce0 : public Base_0084cce0, public InterfaceE_0084cce0, public Data_0084cce0
{
public:
    // src: GUESS (confidence: low) [0x0084cce0]
    Object_0084cce0();
    virtual void a0();
    virtual void b0();
    virtual void c0();
    virtual void d0();
    virtual void e0();
};

Object_0084cce0::Object_0084cce0()
{
}
