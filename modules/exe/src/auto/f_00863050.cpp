// c5d-cflags: -/EHsc
// Destructor of a class with three interfaces; only the base class has something to do.
// src: GUESS (confidence: low)
class InterfaceA_00863050 { public: virtual void a0(); int m_i04; };
// src: GUESS (confidence: low)
class InterfaceB_00863050 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class InterfaceC_00863050 { public: virtual void c0(); };

// src: GUESS (confidence: low)
class Base_00863050 : public InterfaceA_00863050, public InterfaceB_00863050, public InterfaceC_00863050
{
public:
    // src: GUESS (confidence: low) [0x0048c870]
    ~Base_00863050();
};

// src: GUESS (confidence: low)
class Object_00863050 : public Base_00863050
{
public:
    // src: GUESS (confidence: low) [0x00863050]
    ~Object_00863050();
    virtual void a0();
    virtual void b0();
    virtual void c0();
};

Object_00863050::~Object_00863050()
{
}
