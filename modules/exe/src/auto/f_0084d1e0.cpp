// c5d-cflags: -/EHsc
// Destructor of the class built at 0x0084d310; only the base class has something to do.
// src: GUESS (confidence: low)
class InterfaceA_0084d1e0 { public: virtual void a0(); };
// src: GUESS (confidence: low)
class InterfaceB_0084d1e0 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class InterfaceC_0084d1e0 { public: virtual void c0(); };
// src: GUESS (confidence: low)
class InterfaceD_0084d1e0 { public: virtual void d0(); };

// src: GUESS (confidence: low)
class Base_0084d1e0 : public InterfaceA_0084d1e0, public InterfaceB_0084d1e0, public InterfaceC_0084d1e0, public InterfaceD_0084d1e0
{
public:
    // src: GUESS (confidence: low) [0x00486430]
    ~Base_0084d1e0();

    int m_ai10[4]; // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class InterfaceE_0084d1e0
{
public:
    ~InterfaceE_0084d1e0() {}
    virtual void e0();

    int m_ai04[2]; // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class InterfaceF_0084d1e0
{
public:
    ~InterfaceF_0084d1e0() {}
    virtual void f0();
};

// src: GUESS (confidence: low)
class Object_0084d1e0 : public Base_0084d1e0, public InterfaceE_0084d1e0, public InterfaceF_0084d1e0
{
public:
    // src: GUESS (confidence: low) [0x0084d1e0]
    ~Object_0084d1e0();
    virtual void a0();
    virtual void b0();
    virtual void c0();
    virtual void d0();
    virtual void e0();
    virtual void f0();
};

Object_0084d1e0::~Object_0084d1e0()
{
}
