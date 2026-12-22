// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A UI control's clipped pass (slot 0x24): passes it to its embedded control at +0x118 (when flag
// 0x400000 is set) and to the one at +0x84, with the point moved into the control's space and the
// scale multiplied by the control's own, then the base pass (0x0069afb0).

// src: GUESS (confidence: low)
struct Point2_0069b1b0
{
    float x, y;

    Point2_0069b1b0() {}
    Point2_0069b1b0(float fX, float fY) : x(fX), y(fY) {}
    Point2_0069b1b0(const Point2_0069b1b0& o) : x(o.x), y(o.y) {}

    // Takes its operand by value and adds into that copy, as the engine's vector type does.
    Point2_0069b1b0 operator+(Point2_0069b1b0 o) const
    {
        o.x += x;
        o.y += y;
        return o;
    }
};

// src: GUESS (confidence: low)
struct Rect_00698f10;

// src: GUESS (confidence: low)
class Control_0069b1b0
{
public:
    virtual void v00();

    // src: GUESS (confidence: low) [0x0069afb0]
    void PassClipped24(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5, const Rect_00698f10* pClip);

    char m_pad04[0x28 - 0x04];
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kOffset; // +0x28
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
struct ChildControl_00690dc0
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    // src: GUESS (confidence: low)
    virtual void HandleEvent24(int iEvent, const Point2_0069b1b0& kPoint, const float& fScale, int iArg4, int iArg5, const Rect_00698f10* pClip);
};

// src: GUESS (confidence: low)
class Control_00690dc0 : public Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x00690e90]
    void PassClipped24(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5, const Rect_00698f10* pClip);

    char m_pad7c[0x84 - 0x7c];
    // src: GUESS (confidence: low)
    ChildControl_00690dc0 m_kPart84; // +0x84
    char m_pad88[0x118 - 0x88];
    // src: GUESS (confidence: low)
    ChildControl_00690dc0 m_kPart118; // +0x118
};

void Control_00690dc0::PassClipped24(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5, const Rect_00698f10* pClip)
{
    Point2_0069b1b0 kPoint = *pPoint + m_kOffset;
    if ((m_uiFlags & 0x400000) != 0)
        m_kPart118.HandleEvent24(iEvent, kPoint, m_fAlpha * *pfScale, iArg4, iArg5, pClip);
    m_kPart84.HandleEvent24(iEvent, kPoint, m_fAlpha * *pfScale, iArg4, iArg5, pClip);
    Control_0069b1b0::PassClipped24(iEvent, pPoint, pfScale, iArg4, iArg5, pClip);
}
