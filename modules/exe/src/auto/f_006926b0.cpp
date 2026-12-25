// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A UI control's clipped pass (slot 0x20): passes it to its own part (+0x118), unless flag 0x10000000 is set, does the base
// pass (0x0069ae00) and, with flag 0x8000000, passes it on to the control it keeps at +0x178.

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

    // src: GUESS (confidence: low) [0x0069ae00]
    void PassClipped20(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5, const Rect_00698f10* pClip);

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
struct ControlPart_006926b0
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    // src: GUESS (confidence: low)
    virtual void HandleEvent(int iEvent, const Point2_0069b1b0& kPoint, const float& fScale, int iArg4, int iArg5, const Rect_00698f10* pClip);
};

// src: GUESS (confidence: low)
struct ChildControl_006927c0
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    // src: GUESS (confidence: low)
    virtual void HandleEvent(int iEvent, const Point2_0069b1b0& kPoint, const float& fScale, int iArg4, int iArg5, const Rect_00698f10* pClip);
};

// src: GUESS (confidence: low)
class Control_006927c0 : public Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x006926b0]
    void PassClipped20(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5, const Rect_00698f10* pClip);

    char m_pad7c[0x118 - 0x7c];
    // src: GUESS (confidence: low)
    ControlPart_006926b0 m_kPart118; // +0x118
    char m_pad11c[0x178 - 0x11c];
    // src: GUESS (confidence: low)
    ChildControl_006927c0* m_pPart178; // +0x178
};

void Control_006927c0::PassClipped20(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5, const Rect_00698f10* pClip)
{
    if ((m_uiFlags & 0x10000000) == 0)
        m_kPart118.HandleEvent(iEvent, m_kOffset + *pPoint, m_fAlpha * *pfScale, iArg4, iArg5, pClip);
    Control_0069b1b0::PassClipped20(iEvent, pPoint, pfScale, iArg4, iArg5, pClip);
    if ((m_uiFlags & 0x8000000) != 0)
        m_pPart178->HandleEvent(iEvent, m_kOffset + Point2_0069b1b0(pPoint->x, pPoint->y), m_fAlpha * *pfScale, iArg4, iArg5, pClip);
}
