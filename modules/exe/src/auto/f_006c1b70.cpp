// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A UI control's layout pass (slot 0x10): each of its two embedded parts (+0x8c, +0xec) takes the
// control's size and the size it keeps at +0x14c and is updated; the second part also takes the
// four values at +0x164. Then the base layout runs (0x0069a930).

// src: GUESS (confidence: low)
struct Point2_0069b1b0
{
    float x, y;
};

// src: GUESS (confidence: low)
struct Quad_006c1b70
{
    float x, y, z, w;
};

// src: GUESS (confidence: low)
struct Part_006c1b70
{
    // src: GUESS (confidence: low)
    virtual void Update();

    char m_pad04[0x14 - 0x04];
    // src: GUESS (confidence: low)
    Quad_006c1b70 m_kQuad; // +0x14
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kSize; // +0x24
    char m_pad2c[0x34 - 0x2c];
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kSize2; // +0x34
    char m_pad3c[0x60 - 0x3c];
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
class PoolObject_00b24108 : public Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x006c1b70]
    void UpdateLayout();

    char m_pad84[0x8c - 0x84];
    // src: GUESS (confidence: low)
    Part_006c1b70 m_kPart8c; // +0x8c
    // src: GUESS (confidence: low)
    Part_006c1b70 m_kPartEC; // +0xec
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kSize14c; // +0x14c
    char m_pad154[0x164 - 0x154];
    // src: GUESS (confidence: low)
    Quad_006c1b70 m_kQuad164; // +0x164
};

void PoolObject_00b24108::UpdateLayout()
{
    m_kPart8c.m_kSize = m_kSize;
    m_kPart8c.m_kSize2 = m_kSize14c;
    m_kPart8c.Update();
    m_kPartEC.m_kSize = m_kSize;
    m_kPartEC.m_kSize2 = m_kSize14c;
    m_kPartEC.Update();
    m_kPartEC.m_kQuad = m_kQuad164;
    Control_0069b1b0::UpdateLayout();
}
