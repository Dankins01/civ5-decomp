// c5d-cflags: -/EHsc
// Destructor of a class with five interfaces; only the base class has something to do.
// src: GUESS (confidence: low)
class InterfaceA_0084cd30 { public: virtual void a0(); };
// src: GUESS (confidence: low)
class InterfaceB_0084cd30 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class InterfaceC_0084cd30 { public: virtual void c0(); };
// src: GUESS (confidence: low)
class InterfaceD_0084cd30 { public: virtual void d0(); int m_aiData[4]; };
// src: GUESS (confidence: low)
class InterfaceE_0084cd30 { public: virtual void e0(); };

// src: GUESS (confidence: low)
class Base_0084cd30 : public InterfaceA_0084cd30, public InterfaceB_0084cd30, public InterfaceC_0084cd30, public InterfaceD_0084cd30, public InterfaceE_0084cd30
{
public:
    // src: GUESS (confidence: low) [0x00486430]
    ~Base_0084cd30();
};

// src: GUESS (confidence: low)
class Object_0084cd30 : public Base_0084cd30
{
public:
    // src: GUESS (confidence: low) [0x0084cd30]
    ~Object_0084cd30();
    virtual void a0();
    virtual void b0();
    virtual void c0();
    virtual void d0();
    virtual void e0();
};

Object_0084cd30::~Object_0084cd30()
{
}
