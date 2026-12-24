// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// Constructor of a UI control with two picture parts, each showing its own piece of a texture.
// src: GUESS (confidence: low)
struct Quad_00690680
{
    // src: GUESS (confidence: low)
    __forceinline Quad_00690680(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    // src: GUESS (confidence: low)
    __forceinline Quad_00690680(const Quad_00690680& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    float x, y, z, w;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class PoolObject_00b22b20
{
public:
    // src: GUESS (confidence: low) [0x00699990]
    PoolObject_00b22b20();
    virtual ~PoolObject_00b22b20();  // src: GUESS (confidence: low)
    int m_ai04[0x20];                // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PoolObject_00b229b0
{
public:
    // src: GUESS (confidence: low) [0x00697e20]
    PoolObject_00b229b0();
    virtual ~PoolObject_00b229b0();                 // src: GUESS (confidence: low)
    virtual void Slot01();  // src: GUESS (confidence: low)
    virtual void Slot02();  // src: GUESS (confidence: low)
    virtual void Slot03();  // src: GUESS (confidence: low)
    virtual void Slot04();  // src: GUESS (confidence: low)
    virtual void Slot05();  // src: GUESS (confidence: low)
    virtual void Slot06();  // src: GUESS (confidence: low)
    virtual void Slot07();  // src: GUESS (confidence: low)
    virtual void Slot08();  // src: GUESS (confidence: low)
    virtual void Slot09();  // src: GUESS (confidence: low)
    virtual void Slot0a();  // src: GUESS (confidence: low)
    virtual void Slot0b();  // src: GUESS (confidence: low)
    virtual void Slot0c();  // src: GUESS (confidence: low)
    virtual void Slot0d();  // src: GUESS (confidence: low)
    virtual void Slot0e();  // src: GUESS (confidence: low)
    virtual void Slot0f();  // src: GUESS (confidence: low)
    virtual void Slot10();  // src: GUESS (confidence: low)
    virtual void Slot11();  // src: GUESS (confidence: low)
    virtual void Slot12();  // src: GUESS (confidence: low)
    virtual void Slot13();  // src: GUESS (confidence: low)
    virtual void Slot14();  // src: GUESS (confidence: low)
    virtual void Slot15();  // src: GUESS (confidence: low)
    virtual void SetQuad(Quad_00690680 kQuad);  // src: GUESS (confidence: low)
    int m_ai04[0x24];                               // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PoolObject_00b223e0 : public PoolObject_00b22b20
{
public:
    // src: GUESS (confidence: low) [0x00690530]
    PoolObject_00b223e0();
    virtual ~PoolObject_00b223e0();  // src: GUESS (confidence: low)

private:
    PoolObject_00b229b0 m_kFirst;   // src: GUESS (confidence: low)
    PoolObject_00b229b0 m_kSecond;  // src: GUESS (confidence: low)
    Quad_00690680 m_kFirstQuad;     // src: GUESS (confidence: low)
    Quad_00690680 m_kSecondQuad;    // src: GUESS (confidence: low)
    int m_i1cc;                     // src: GUESS (confidence: low)
};

PoolObject_00b223e0::PoolObject_00b223e0()
    : m_kFirstQuad(0.0f, 1.0f, 0.0f, 1.0f), m_kSecondQuad(0.0f, 0.0f, 0.0f, 1.0f)
{
    m_kFirst.SetQuad(m_kFirstQuad);
    m_kSecond.SetQuad(m_kSecondQuad);
    m_i1cc = 3;
}
