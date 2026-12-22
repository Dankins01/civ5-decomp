// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A UI control passes the event slot 0x1c to its embedded control (+0x108), then to its
// children (0x0069ad50), then to the control at +0x384 when flag 0x8000000 is set. The point
// is moved into the control's space and the scale multiplied by the control's own.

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

// Its event slot takes the point and scale by reference here, as the caller passes
// temporaries.
// src: GUESS (confidence: low)
struct ChildControl_006a4080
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
};

// src: GUESS (confidence: low)
class Control_006a4080 : public Control_0069ad50
{
public:
    // src: GUESS (confidence: low) [0x006a4080]
    void PassEvent1C(int iEvent, const Point2_0069ad50* pPoint, const float* pfScale, int iArg4, int iArg5);

    char m_pad7c[0x108 - 0x7c];
    // src: GUESS (confidence: low)
    ChildControl_006a4080 m_kPart108; // +0x108
    char m_pad10c[0x384 - 0x10c];
    // src: GUESS (confidence: low)
    ChildControl_006a4080* m_pPart384; // +0x384
};

void Control_006a4080::PassEvent1C(int iEvent, const Point2_0069ad50* pPoint, const float* pfScale, int iArg4, int iArg5)
{
    m_kPart108.HandleEvent1C(iEvent, m_kOffset + *pPoint, *pfScale * m_fAlpha, iArg4, iArg5);
    Control_0069ad50::PassEvent1C(iEvent, pPoint, pfScale, iArg4, iArg5);
    if ((m_uiFlags & 0x8000000) != 0)
        m_pPart384->HandleEvent1C(iEvent, m_kOffset + *pPoint, *pfScale * m_fAlpha, iArg4, iArg5);
}
