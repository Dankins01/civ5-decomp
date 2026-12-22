// c5d-cflags: -/EHsc
// Constructor of the base class behind the three-interface objects at 0x00863000 and others.
// src: GUESS (confidence: low)
class InterfaceA_0048c7e0
{
public:
    InterfaceA_0048c7e0() : m_i04(0) {}
    virtual void a0();

    int m_i04; // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class InterfaceB_0048c7e0 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class InterfaceC_0048c7e0 { public: virtual void c0(); };

// src: GUESS (confidence: low)
class Base_0048c7e0 : public InterfaceA_0048c7e0, public InterfaceB_0048c7e0, public InterfaceC_0048c7e0
{
public:
    // src: GUESS (confidence: low) [0x0048c7e0]
    Base_0048c7e0(int iFirst, float fSecond, int iThird);
    virtual void a0();
    virtual void b0();
    virtual void c0();

    int m_i10;   // src: GUESS (confidence: low)
    float m_f14; // src: GUESS (confidence: low)
    int m_i18;   // src: GUESS (confidence: low)
};

Base_0048c7e0::Base_0048c7e0(int iFirst, float fSecond, int iThird)
    : m_i10(iFirst), m_f14(fSecond), m_i18(iThird)
{
}
