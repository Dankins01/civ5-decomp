// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A UI control with two embedded controls (at +0x84, and at +0x118 when flag 0x400000 is set)
// passes the event slot 0x1c to them first, with the point moved into the control's space and the scale multiplied by the
// control's own, then passes it on to its children as every control does (0x0069ad50).

// src: GUESS (confidence: low)
struct Point2_0069ad50
{
    float x, y;

    Point2_0069ad50() {}
    Point2_0069ad50(float fX, float fY) : x(fX), y(fY) {}
    Point2_0069ad50(const Point2_0069ad50& o) : x(o.x), y(o.y) {}

    // Takes its operand by value and adds into that copy, as the engine's vector type does.
    Point2_0069ad50 operator+(Point2_0069ad50 o) const
    {
        o.x += x;
        o.y += y;
        return o;
    }
};

// src: GUESS (confidence: low)
class Control_0069ad50
{
public:
    virtual void v00();

    // src: GUESS (confidence: low) [0x0069ad50]
    void PassEvent1C(int iEvent, const Point2_0069ad50* pPoint, const float* pfScale, int iArg4, int iArg5);

    char m_pad04[0x28 - 0x04];
    // src: GUESS (confidence: low)
    Point2_0069ad50 m_kOffset; // +0x28
    char m_pad30[0x40 - 0x30];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags; // +0x40
    // src: GUESS (confidence: low)
    float m_fAlpha; // +0x44
    char m_pad48[0x7c - 0x48];
};

// An embedded control; its event slot takes the point and scale by reference here, as the
// caller passes temporaries.
// src: GUESS (confidence: low)
struct ChildControl_00690dc0
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    // src: GUESS (confidence: low)
    virtual void HandleEvent1C(int iEvent, const Point2_0069ad50& kPoint, const float& fScale, int iArg4, int iArg5);
    char m_pad04[0x84 - 0x04];
};

// src: GUESS (confidence: low)
class Control_00690dc0 : public Control_0069ad50
{
public:
    // src: GUESS (confidence: low) [0x00690dc0]
    void PassEvent1C(int iEvent, const Point2_0069ad50* pPoint, const float* pfScale, int iArg4, int iArg5);

    char m_pad7c[0x84 - 0x7c];
    // src: GUESS (confidence: low)
    ChildControl_00690dc0 m_kPartB; // +0x84
    char m_pad108[0x118 - 0x108];
    // src: GUESS (confidence: low)
    ChildControl_00690dc0 m_kPartA; // +0x118
};

void Control_00690dc0::PassEvent1C(int iEvent, const Point2_0069ad50* pPoint, const float* pfScale, int iArg4, int iArg5)
{
    Point2_0069ad50 kPoint = *pPoint + m_kOffset;
    if ((m_uiFlags & 0x400000) != 0)
        m_kPartA.HandleEvent1C(iEvent, kPoint, m_fAlpha * *pfScale, iArg4, iArg5);
    m_kPartB.HandleEvent1C(iEvent, kPoint, m_fAlpha * *pfScale, iArg4, iArg5);
    Control_0069ad50::PassEvent1C(iEvent, pPoint, pfScale, iArg4, iArg5);
}
