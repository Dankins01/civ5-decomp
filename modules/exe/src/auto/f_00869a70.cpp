// c5d-cflags: -/EHsc
// Constructor of an object with three interfaces, two flags and two floats.
// src: GUESS (confidence: low)
class InterfaceA_00869a70 { public: virtual void a0(); };
// src: GUESS (confidence: low)
class InterfaceB_00869a70 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class InterfaceC_00869a70 { public: virtual void c0(); };

// src: GUESS (confidence: low) [0x00b89dcc]
class Base_00869a70 : public InterfaceA_00869a70, public InterfaceB_00869a70, public InterfaceC_00869a70
{
public:
    // src: GUESS (confidence: low) [0x0048d2d0]
    Base_00869a70();

    int m_i0c;   // src: GUESS (confidence: low)
    float m_f10; // src: GUESS (confidence: low)
    int m_i14;   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_00869a70 : public Base_00869a70
{
public:
    // src: GUESS (confidence: low) [0x00869a70]
    Object_00869a70();
    virtual void a0();
    virtual void b0();
    virtual void c0();

    short m_s18; // src: GUESS (confidence: low)
    float m_f1c; // src: GUESS (confidence: low)
    float m_f20; // src: GUESS (confidence: low)
};

Object_00869a70::Object_00869a70()
    : m_s18(0), m_f1c(0.98f), m_f20(0.0f)
{
}
