// c5d-cflags: -/EHsc -/arch:SSE2
// Constructor of an object with three interfaces: two values for the base class, three of its own.
// src: GUESS (confidence: low)
class InterfaceA_00863000 { public: virtual void a0(); int m_i04; };
// src: GUESS (confidence: low)
class InterfaceB_00863000 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class InterfaceC_00863000 { public: virtual void c0(); };

// src: GUESS (confidence: low)
class Base_00863000 : public InterfaceA_00863000, public InterfaceB_00863000, public InterfaceC_00863000
{
public:
    // src: GUESS (confidence: low) [0x0048c7e0]
    Base_00863000(int iFirst, float fSecond, int iThird);

    int m_i10;   // src: GUESS (confidence: low)
    float m_f14; // src: GUESS (confidence: low)
    int m_i18;   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_00863000 : public Base_00863000
{
public:
    // src: GUESS (confidence: low) [0x00863000]
    Object_00863000(int iFirst, float fSecond, int iThird, int iFourth, int iFifth);
    virtual void a0();
    virtual void b0();
    virtual void c0();

    int m_i1c; // src: GUESS (confidence: low)
    int m_i20; // src: GUESS (confidence: low)
    int m_i24; // src: GUESS (confidence: low)
};

Object_00863000::Object_00863000(int iFirst, float fSecond, int iThird, int iFourth, int iFifth)
    : Base_00863000(iFirst, fSecond, 0), m_i1c(iThird), m_i20(iFourth), m_i24(iFifth)
{
}
