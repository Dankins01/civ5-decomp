// c5d-cflags: -/EHsc
// Destructor of a class with five interfaces; only the base class has something to do.
// src: GUESS (confidence: low)
class InterfaceA_00862d80 { public: virtual void a0(); };
// src: GUESS (confidence: low)
class InterfaceB_00862d80 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class InterfaceC_00862d80 { public: virtual void c0(); };
// src: GUESS (confidence: low)
class InterfaceD_00862d80 { public: virtual void d0(); int m_aiData[4]; };
// src: GUESS (confidence: low)
class InterfaceE_00862d80 { public: virtual void e0(); };

// src: GUESS (confidence: low)
class Base_00862d80 : public InterfaceA_00862d80, public InterfaceB_00862d80, public InterfaceC_00862d80, public InterfaceD_00862d80, public InterfaceE_00862d80
{
public:
    // src: GUESS (confidence: low) [0x00486430]
    ~Base_00862d80();
};

// src: GUESS (confidence: low)
class Object_00862d80 : public Base_00862d80
{
public:
    // src: GUESS (confidence: low) [0x00862d80]
    ~Object_00862d80();
    virtual void a0();
    virtual void b0();
    virtual void c0();
    virtual void d0();
    virtual void e0();
};

Object_00862d80::~Object_00862d80()
{
}
