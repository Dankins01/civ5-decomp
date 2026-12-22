// c5d-cflags: -/EHsc
// Constructor of an object with five interfaces, two values and four floats, all zero.
// src: GUESS (confidence: low)
class InterfaceA_008631c0 { public: virtual void a0(); };
// src: GUESS (confidence: low)
class InterfaceB_008631c0 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class InterfaceC_008631c0 { public: virtual void c0(); };
// src: GUESS (confidence: low)
class InterfaceD_008631c0 { public: virtual void d0(); };

// src: GUESS (confidence: low)
class Base_008631c0 : public InterfaceA_008631c0, public InterfaceB_008631c0, public InterfaceC_008631c0, public InterfaceD_008631c0
{
public:
    // src: GUESS (confidence: low) [0x00486390]
    Base_008631c0();

    int m_ai10[4]; // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class InterfaceE_008631c0
{
public:
    InterfaceE_008631c0() : m_ucIndex(0xff), m_i04(0) {}
    virtual void e0();

    int m_i04;               // src: GUESS (confidence: low)
    unsigned char m_ucIndex; // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Data_008631c0
{
    Data_008631c0() : m_i00(0), m_i04(0) {}

    int m_i00; // src: GUESS (confidence: low)
    int m_i04; // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_008631c0 : public Base_008631c0, public InterfaceE_008631c0, public Data_008631c0
{
public:
    // src: GUESS (confidence: low) [0x008631c0]
    Object_008631c0();
    virtual void a0();
    virtual void b0();
    virtual void c0();
    virtual void d0();
    virtual void e0();

    float m_f34; // src: GUESS (confidence: low)
    float m_f38; // src: GUESS (confidence: low)
    float m_f3c; // src: GUESS (confidence: low)
    float m_f40; // src: GUESS (confidence: low)
};

Object_008631c0::Object_008631c0()
    : m_f34(0.0f), m_f38(0.0f), m_f3c(0.0f), m_f40(0.0f)
{
}
