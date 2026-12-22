// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low)
struct IA_0064d840 { virtual void vA(); };
// src: GUESS (confidence: low)
struct IB_0064d840 { virtual void vB(); };
// src: GUESS (confidence: low)
struct IC_0064d840 { virtual void vC(); };
// src: GUESS (confidence: low)
struct ID_0064d840 { virtual void vD(); int m_ai04[4]; };
// src: GUESS (confidence: low)
struct IE_0064d840 { virtual void vE(); int m_ai04[2]; };
// src: GUESS (confidence: low)
struct IF_0064d840 { virtual void vF(); int m_ai04[28]; };
// src: GUESS (confidence: low)
class Base_0064d840 : public IA_0064d840, public IB_0064d840, public IC_0064d840, public ID_0064d840, public IE_0064d840, public IF_0064d840 {
public:
    // src: GUESS (confidence: low) [0x0084d310]
    Base_0064d840();
};
// src: GUESS (confidence: low)
class Ready_0064d840 : public Base_0064d840 {
public:
    Ready_0064d840() : m_iFirst(-1), m_iSecond(-1) {}
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0064d840 : public Ready_0064d840 {
public:
    // src: GUESS (confidence: low) [0x0064d840]
    Object_0064d840();
    virtual void vA();
    virtual void vB();
    virtual void vC();
    virtual void vD();
    virtual void vE();
    virtual void vF();
};
Object_0064d840::Object_0064d840()
{
}
