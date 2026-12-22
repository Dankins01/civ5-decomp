// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class IA_0064e010 { public: virtual void a0(); };
// src: GUESS (confidence: low)
class IB_0064e010 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class IC_0064e010 { public: virtual void c0(); };
// src: GUESS (confidence: low)
class ID_0064e010 { public: virtual void d0(); int m_ai10[4]; };
// src: GUESS (confidence: low)
class IE_0064e010 { public: virtual void e0(); };
// src: GUESS (confidence: low)
class Base_0064e010 : public IA_0064e010, public IB_0064e010, public IC_0064e010, public ID_0064e010, public IE_0064e010
{
public:
    // src: GUESS (confidence: low) [0x008631c0]
    Base_0064e010();
};
// src: GUESS (confidence: low)
class Object_0064e010 : public Base_0064e010
{
public:
    // src: GUESS (confidence: low) [0x0064e010]
    Object_0064e010();
    virtual void a0();
    virtual void b0();
    virtual void c0();
    virtual void d0();
    virtual void e0();
};

Object_0064e010::Object_0064e010()
{
}
