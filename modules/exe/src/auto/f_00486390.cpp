// c5d-cflags: -/EHsc
// Constructor of the base class behind the four-interface objects at 0x0084cce0 and others.
// src: GUESS (confidence: low)
class InterfaceA_00486390 { public: virtual void a0(); };
// src: GUESS (confidence: low)
class InterfaceB_00486390 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class InterfaceC_00486390 { public: virtual void c0(); };
// src: GUESS (confidence: low)
class InterfaceD_00486390 { public: virtual void d0(); };

// src: GUESS (confidence: low)
class Base_00486390 : public InterfaceA_00486390, public InterfaceB_00486390, public InterfaceC_00486390, public InterfaceD_00486390
{
public:
    // src: GUESS (confidence: low) [0x00486390]
    Base_00486390();
    virtual void a0();
    virtual void b0();
    virtual void c0();
    virtual void d0();

    float m_f10; // src: GUESS (confidence: low)
    float m_f14; // src: GUESS (confidence: low)
    int m_i18;   // src: GUESS (confidence: low)
    int m_i1c;   // src: GUESS (confidence: low)
};

Base_00486390::Base_00486390()
    : m_f10(0.0f), m_f14(0.0f), m_i18(0), m_i1c(0)
{
}
