// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A UI control's layout pass (slot 0x10): without an item at +0x15c it gets flag 0x10000000;
// unless flag 0x20000000 is set its step (+0x110) takes its height. Its scaler (+0x118) takes the
// control's size and its base point (+0x108) and is updated. The item it keeps at +0x178, when it
// has one, is adopted (parent, the value at +0x3c and, unless flag 0x40000000 is set, flags 0x90)
// and laid out. With flag 0x80000000 the scaler takes the base point again and recomputes its
// scales (0x006c38e0). Then the layout runs as in f_00693c40.cpp.

// src: GUESS (confidence: low)
struct Point2_0069b1b0
{
    float x, y;
};

// src: GUESS (confidence: low)
class Scaler_006c38e0
{
public:
    // src: GUESS (confidence: low)
    virtual void Update();

    // src: GUESS (confidence: low) [0x006c38e0]
    void UpdateScales();

    char m_pad04[0x24 - 0x04];
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kSize24; // +0x24
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kSize2c; // +0x2c
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kPoint34; // +0x34
    char m_pad3c[0x44 - 0x3c];
};

// src: GUESS (confidence: low)
class Control_0069b1b0
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    // src: GUESS (confidence: low)
    virtual void Layout();

    char m_pad04[0x30 - 0x04];
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kSize; // +0x30
    // src: GUESS (confidence: low)
    Control_0069b1b0* m_pParent; // +0x38
    // src: GUESS (confidence: low)
    int m_i3c; // +0x3c
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags; // +0x40
    char m_pad44[0x84 - 0x44];
};

// src: GUESS (confidence: low)
class Base_006950c0 : public Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x00693c40]
    void UpdateLayout();
};

// src: GUESS (confidence: low)
class PoolObject_00b22550 : public Base_006950c0
{
public:
    // src: GUESS (confidence: low) [0x00691ae0]
    void UpdateLayout();

    char m_pad84[0x108 - 0x84];
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kBase108; // +0x108
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kStep110; // +0x110
    // src: GUESS (confidence: low)
    Scaler_006c38e0 m_kScaler; // +0x118
    // src: GUESS (confidence: low)
    void* m_pItem15c; // +0x15c
    char m_pad160[0x178 - 0x160];
    // src: GUESS (confidence: low)
    Control_0069b1b0* m_pItem178; // +0x178
};

void PoolObject_00b22550::UpdateLayout()
{
    if (m_pItem15c == 0)
        m_uiFlags |= 0x10000000;
    if ((m_uiFlags & 0x20000000) == 0)
        m_kStep110.y = m_kSize.y;
    m_kScaler.m_kSize24 = m_kSize;
    m_kScaler.m_kPoint34 = m_kBase108;
    m_kScaler.m_kSize2c = m_kSize;
    m_kScaler.Update();
    if (m_pItem178 != 0)
    {
        m_pItem178->m_pParent = this;
        m_pItem178->m_i3c = m_i3c;
        if ((m_uiFlags & 0x40000000) == 0)
            m_pItem178->m_uiFlags |= 0x90;
        m_pItem178->Layout();
    }
    if ((m_uiFlags & 0x80000000) != 0)
    {
        m_kScaler.m_kPoint34 = m_kBase108;
        m_kScaler.UpdateScales();
    }
    Base_006950c0::UpdateLayout();
}
