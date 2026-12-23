// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A UI control passes an input event on to a part of its own, with the point moved into the
// control's space and the scale multiplied by the control's own, and then to its children.
// src: GUESS (confidence: low)
struct Point2_0069b1b0
{
    // src: GUESS (confidence: low)
    float x, y;

    // src: GUESS (confidence: low)
    Point2_0069b1b0() {}
    // src: GUESS (confidence: low)
    Point2_0069b1b0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    Point2_0069b1b0(const Point2_0069b1b0& o) : x(o.x), y(o.y) {}

    // Takes its operand by value and adds into that copy, as the engine's vector type does.
    // src: GUESS (confidence: low)
    Point2_0069b1b0 operator+(Point2_0069b1b0 o) const
    {
        o.x += x;
        o.y += y;
        return o;
    }
};

// src: GUESS (confidence: low)
class Part_006a9650
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual void v02();
    // src: GUESS (confidence: low)
    virtual void v03();
    // src: GUESS (confidence: low)
    virtual void v04();
    // src: GUESS (confidence: low)
    virtual void v05();
    // src: GUESS (confidence: low)
    virtual void HandleEvent(int iEvent, const Point2_0069b1b0& kPoint, const float& fScale, int iArg4, int iArg5);
};

// src: GUESS (confidence: low)
class Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x0069b1b0]
    void PassEvent28(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5);
    // src: GUESS (confidence: low) [0x006a9650]
    void HandleEvent_006a9650(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5);

    // src: GUESS (confidence: low)
    char m_pad00[0x28];
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kOffset;
    // src: GUESS (confidence: low)
    char m_pad30[0x14];
    // src: GUESS (confidence: low)
    float m_fAlpha;
    // src: GUESS (confidence: low)
    char m_pad48[0x3c];
    // src: GUESS (confidence: low)
    Part_006a9650 m_kPart;
};

void Control_0069b1b0::HandleEvent_006a9650(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5)
{
    m_kPart.HandleEvent(iEvent, m_kOffset + *pPoint, m_fAlpha * *pfScale, iArg4, iArg5);
    PassEvent28(iEvent, pPoint, pfScale, iArg4, iArg5);
}
