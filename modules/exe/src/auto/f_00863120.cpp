// c5d-cflags: -/EHsc
// Destructor of a class with six interfaces; only the base class has something to do.
// src: GUESS (confidence: low)
class InterfaceA_00863120 { public: virtual void a0(); };
// src: GUESS (confidence: low)
class InterfaceB_00863120 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class InterfaceC_00863120 { public: virtual void c0(); };
// src: GUESS (confidence: low)
class InterfaceD_00863120 { public: virtual void d0(); int m_aiData[4]; };
// src: GUESS (confidence: low)
class InterfaceE_00863120 { public: virtual void e0(); int m_aiData[2]; };
// src: GUESS (confidence: low)
class InterfaceF_00863120 { public: virtual void f0(); };

// src: GUESS (confidence: low)
class Base_00863120 : public InterfaceA_00863120, public InterfaceB_00863120, public InterfaceC_00863120, public InterfaceD_00863120, public InterfaceE_00863120, public InterfaceF_00863120
{
public:
    // src: GUESS (confidence: low) [0x0084d1e0]
    ~Base_00863120();
};

// src: GUESS (confidence: low)
class Object_00863120 : public Base_00863120
{
public:
    // src: GUESS (confidence: low) [0x00863120]
    ~Object_00863120();
    virtual void a0();
    virtual void b0();
    virtual void c0();
    virtual void d0();
    virtual void e0();
    virtual void f0();
};

Object_00863120::~Object_00863120()
{
}