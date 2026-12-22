// c5d-cflags: -/EHsc
// Constructor of an object with the shared three-interface base, a fourth interface, and two
// embedded parts of the same kind (each one cleared value and flag).

// src: GUESS (confidence: low)
class InterfaceA_00865720 { public: virtual void a0(); };
// src: GUESS (confidence: low)
class InterfaceB_00865720 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class InterfaceC_00865720 { public: virtual void c0(); };
// src: GUESS (confidence: low)
class InterfaceD_00865720 { public: virtual void d0(); };

// src: GUESS (confidence: low) [0x00b89dcc]
class Base_00865720 : public InterfaceA_00865720, public InterfaceB_00865720, public InterfaceC_00865720
{
public:
    // src: GUESS (confidence: low) [0x0048d2d0]
    Base_00865720();

    int m_i0c;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class __declspec(novtable) PartBase_00865720 : public Base_00865720
{
public:
    PartBase_00865720() : m_fValue(0.0f), m_bFlag(false) {}

    int m_i18;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    float m_fValue;
    // src: GUESS (confidence: low)
    bool m_bFlag;
    char m_pad21[0xf];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Part_00865720 : public PartBase_00865720
{
public:
    Part_00865720() {}
    virtual void a0();
    virtual void b0();
    virtual void c0();
};

// src: GUESS (confidence: low)
class Object_00865720 : public Base_00865720, public InterfaceD_00865720
{
public:
    // src: GUESS (confidence: low) [0x00865720]
    Object_00865720();
    virtual void a0();
    virtual void b0();
    virtual void c0();
    virtual void d0();

    // src: GUESS (confidence: low)
    Part_00865720 m_kFirst;   // +0x1c
    // src: GUESS (confidence: low)
    Part_00865720 m_kSecond;  // +0x4c
};

Object_00865720::Object_00865720()
{
}
