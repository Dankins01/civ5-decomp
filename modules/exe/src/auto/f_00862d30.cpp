// c5d-cflags: -/EHsc
// Constructor of an object with five interfaces, a name and two values, all empty at first.
// src: GUESS (confidence: low)
class InterfaceA_00862d30 { public: virtual void a0(); };
// src: GUESS (confidence: low)
class InterfaceB_00862d30 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class InterfaceC_00862d30 { public: virtual void c0(); };
// src: GUESS (confidence: low)
class InterfaceD_00862d30 { public: virtual void d0(); };

// src: GUESS (confidence: low)
class Base_00862d30 : public InterfaceA_00862d30, public InterfaceB_00862d30, public InterfaceC_00862d30, public InterfaceD_00862d30
{
public:
    // src: GUESS (confidence: low) [0x00486390]
    Base_00862d30();

    int m_ai10[4]; // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class InterfaceE_00862d30
{
public:
    InterfaceE_00862d30() : m_ucIndex(0xff), m_i04(0) {}
    virtual void e0();

    int m_i04;               // src: GUESS (confidence: low)
    unsigned char m_ucIndex; // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Data_00862d30
{
    Data_00862d30() : m_i20(0), m_i24(0) { m_szName[0] = 0; }

    char m_szName[0x20]; // src: GUESS (confidence: low)
    int m_i20;           // src: GUESS (confidence: low)
    int m_i24;           // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_00862d30 : public Base_00862d30, public InterfaceE_00862d30, public Data_00862d30
{
public:
    // src: GUESS (confidence: low) [0x00862d30]
    Object_00862d30();
    virtual void a0();
    virtual void b0();
    virtual void c0();
    virtual void d0();
    virtual void e0();
};

Object_00862d30::Object_00862d30()
{
}
