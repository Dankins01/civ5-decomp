// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class IA_0064d440 { public: virtual ~IA_0064d440(); };
// src: GUESS (confidence: low)
class IB_0064d440 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class IC_0064d440 { public: virtual void c0(); };
// src: GUESS (confidence: low)
class ID_0064d440 { public: virtual void d0(); int m_ai10[4]; };
// src: GUESS (confidence: low)
class IE_0064d440 { public: virtual void e0(); };
// src: GUESS (confidence: low)
class Base_0064d440 : public IA_0064d440, public IB_0064d440, public IC_0064d440, public ID_0064d440, public IE_0064d440 {
public:
    // src: GUESS (confidence: low) [0x0084cce0]
    Base_0064d440();
    virtual ~Base_0064d440();
private:
    int m_ai24[27];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0064d440 : public Base_0064d440 {
public:
    // src: GUESS (confidence: low) [0x0064d440]
    Object_0064d440();
    virtual ~Object_0064d440();
    virtual void b0();
    virtual void c0();
    virtual void d0();
    virtual void e0();
private:
    int m_i90;  // src: GUESS (confidence: low)
    int m_i94;  // src: GUESS (confidence: low)
};

Object_0064d440::Object_0064d440() : m_i90(0), m_i94(-1)
{
}
