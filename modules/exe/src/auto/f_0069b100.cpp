// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A UI control passes an input event on to each of its children that isn't hidden or
// disabled (flags 0x2002), with the point moved into the control's space and the scale
// multiplied by the control's own. 0x0069ad50 and 0x0069b1b0 do the same for the
// other event slots.

// src: GUESS (confidence: low)
struct Point2_0069b100
{
    float x, y;

    Point2_0069b100() {}
    Point2_0069b100(float fX, float fY) : x(fX), y(fY) {}
    Point2_0069b100(const Point2_0069b100& o) : x(o.x), y(o.y) {}

    // Takes its operand by value and adds into that copy, as the engine's vector type does.
    Point2_0069b100 operator+(Point2_0069b100 o) const
    {
        o.x += x;
        o.y += y;
        return o;
    }
};

class Control_0069b100;

// src: GUESS (confidence: low)
struct ControlList_0069b100
{
    void* m_pVtbl;
    // src: GUESS (confidence: low)
    Control_0069b100** m_ppData; // +0x04
    // src: GUESS (confidence: low)
    unsigned int m_uiCount; // +0x08

    Control_0069b100** Begin() const { return m_ppData; }
    Control_0069b100** End() const { return m_ppData + m_uiCount; }
};

// src: GUESS (confidence: low)
class Control_0069b100
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    // src: GUESS (confidence: low)
    virtual void HandleEvent1C(int iEvent, const Point2_0069b100* pPoint, const float* pfScale, int iArg4, int iArg5);
    virtual void v08();
    virtual void v09();
    // src: GUESS (confidence: low)
    virtual void HandleEvent28(int iEvent, const Point2_0069b100* pPoint, const float* pfScale, int iArg4, int iArg5);
    // src: GUESS (confidence: low)
    virtual void HandleEvent2C(int iEvent, const Point2_0069b100* pPoint, const float* pfScale, int iArg4, int iArg5);

    void PassEvent2C(int iEvent, const Point2_0069b100* pPoint, const float* pfScale, int iArg4, int iArg5);

    char m_pad04[0x28 - 0x04];
    // src: GUESS (confidence: low)
    Point2_0069b100 m_kOffset; // +0x28
    char m_pad30[0x40 - 0x30];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags; // +0x40
    // src: GUESS (confidence: low)
    float m_fAlpha; // +0x44
    char m_pad48[0x78 - 0x48];
    // src: GUESS (confidence: low)
    ControlList_0069b100* m_pChildren; // +0x78
};

// src: GUESS (confidence: low) [0x0069b100]
void Control_0069b100::PassEvent2C(int iEvent, const Point2_0069b100* pPoint, const float* pfScale, int iArg4, int iArg5)
{
    if (m_pChildren != 0 && m_pChildren->m_uiCount > 0)
    {
        float fScale = m_fAlpha * *pfScale;
        Point2_0069b100 kPoint = *pPoint + m_kOffset;
        Control_0069b100** ppEnd = m_pChildren->End();
        for (Control_0069b100** pp = m_pChildren->Begin(); pp != ppEnd; ++pp)
        {
            Control_0069b100* pChild = *pp;
            if ((pChild->m_uiFlags & 0x2002) == 0)
                pChild->HandleEvent2C(iEvent, &kPoint, &fScale, iArg4, iArg5);
        }
    }
}
