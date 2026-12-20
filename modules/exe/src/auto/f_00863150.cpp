// c5d-cflags: -/EHsc
// Destructor of a class with five interfaces; only the base class has something to do.
// src: GUESS (confidence: low)
class InterfaceA_00863150 { public: virtual void a0(); };
// src: GUESS (confidence: low)
class InterfaceB_00863150 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class InterfaceC_00863150 { public: virtual void c0(); };
// src: GUESS (confidence: low)
class InterfaceD_00863150 { public: virtual void d0(); int m_aiData[4]; };
// src: GUESS (confidence: low)
class InterfaceE_00863150 { public: virtual void e0(); };

// src: GUESS (confidence: low)
class Base_00863150 : public InterfaceA_00863150, public InterfaceB_00863150, public InterfaceC_00863150, public InterfaceD_00863150, public InterfaceE_00863150
{
public:
    // src: GUESS (confidence: low) [0x00486430]
    ~Base_00863150();
};

// src: GUESS (confidence: low)
class Object_00863150 : public Base_00863150
{
public:
    // src: GUESS (confidence: low) [0x00863150]
    ~Object_00863150();
    virtual void a0();
    virtual void b0();
    virtual void c0();
    virtual void d0();
    virtual void e0();
};

Object_00863150::~Object_00863150()
{
}
