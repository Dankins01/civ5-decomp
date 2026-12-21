// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A UI control's layout pass (slot 0x10): its embedded part (+0x108) takes the control's size
// (0x006992c0) and lays itself out; the item it keeps at +0x384, when it has one, is adopted (its
// parent becomes this control, it takes the value at +0x3c and flags 0x90) and laid out; then the
// layout runs as in f_00693c40.cpp.

// A size (two floats), as in f_0069a390.cpp. Its copy constructor makes calls copy it float by
// float onto the stack.
// src: GUESS (confidence: medium)
struct Vector2
{
    float x, y;
    Vector2(const Vector2& o) : x(o.x), y(o.y) {}
};

// The control base class, as in f_0069a390.cpp.
// src: EXE
class ControlBase
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    // src: GUESS (confidence: low)
    virtual void Layout();

    // The exe's Lua binding names it "ControlBase::SetSize".
    // src: EXE [0x006992c0]
    void SetSize(Vector2 kSize);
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
    Vector2 m_kSize; // +0x30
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
class PoolObject_00b22e30 : public Base_006950c0
{
public:
    // src: GUESS (confidence: low) [0x006a3960]
    void UpdateLayout();

    char m_pad84[0x108 - 0x84];
    // src: GUESS (confidence: low)
    ControlBase m_kPart108; // +0x108
    char m_pad10c[0x384 - 0x10c];
    // src: GUESS (confidence: low)
    Control_0069b1b0* m_pItem384; // +0x384
};

void PoolObject_00b22e30::UpdateLayout()
{
    m_kPart108.SetSize(m_kSize);
    m_kPart108.Layout();
    if (m_pItem384 != 0)
    {
        m_pItem384->m_pParent = this;
        m_pItem384->m_i3c = m_i3c;
        m_pItem384->m_uiFlags |= 0x90;
        m_pItem384->Layout();
    }
    Base_006950c0::UpdateLayout();
}
