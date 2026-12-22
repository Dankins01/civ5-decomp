// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A UI control's layout pass (slot 0x10): it keeps two copies of its size (+0xb4, +0x148), gives
// each of its two embedded parts (+0x84, +0x118) its own four values (+0x1ac, +0x1bc) and lets them
// lay themselves out, then runs the base layout (0x0069a930).

// src: GUESS (confidence: low)
struct Point2_0069b1b0
{
    float x, y;
};

// src: GUESS (confidence: low)
struct Quad_00690680
{
    Quad_00690680(const Quad_00690680& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    // src: GUESS (confidence: low)
    float x, y, z, w;
};

// src: GUESS (confidence: low)
struct Part_00690680
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    // src: GUESS (confidence: low)
    virtual void Layout();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    // src: GUESS (confidence: low)
    virtual void SetQuad(Quad_00690680 kQuad);
};

// src: GUESS (confidence: low)
class Control_0069b1b0
{
public:
    virtual void v00();
    // src: GUESS (confidence: low) [0x0069a930]
    void UpdateLayout();

    char m_pad04[0x30 - 0x04];
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kSize; // +0x30
    char m_pad38[0x84 - 0x38];
};

// src: GUESS (confidence: low)
class PoolObject_00b223e0 : public Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x00690680]
    void UpdateLayout();

    // src: GUESS (confidence: low)
    Part_00690680 m_kPart84; // +0x84
    char m_pad88[0xb4 - 0x88];
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kSizeB4; // +0xb4
    char m_padbc[0x118 - 0xbc];
    // src: GUESS (confidence: low)
    Part_00690680 m_kPart118; // +0x118
    char m_pad11c[0x148 - 0x11c];
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kSize148; // +0x148
    char m_pad150[0x1ac - 0x150];
    // src: GUESS (confidence: low)
    Quad_00690680 m_kQuad1ac; // +0x1ac
    // src: GUESS (confidence: low)
    Quad_00690680 m_kQuad1bc; // +0x1bc
};

void PoolObject_00b223e0::UpdateLayout()
{
    m_kSizeB4 = m_kSize;
    m_kSize148 = m_kSize;
    m_kPart84.SetQuad(m_kQuad1ac);
    m_kPart118.SetQuad(m_kQuad1bc);
    m_kPart84.Layout();
    m_kPart118.Layout();
    Control_0069b1b0::UpdateLayout();
}
