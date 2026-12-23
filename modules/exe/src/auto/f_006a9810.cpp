// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A UI control passes an input event on to a part of its own, with the point moved into the
// control's space and the scale multiplied by the control's own, and then to its children.
// src: GUESS (confidence: low)
struct Point2_0069b100
{
    // src: GUESS (confidence: low)
    float x, y;

    // src: GUESS (confidence: low)
    Point2_0069b100() {}
    // src: GUESS (confidence: low)
    Point2_0069b100(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    Point2_0069b100(const Point2_0069b100& o) : x(o.x), y(o.y) {}

    // Takes its operand by value and adds into that copy, as the engine's vector type does.
    // src: GUESS (confidence: low)
    Point2_0069b100 operator+(Point2_0069b100 o) const
    {
        o.x += x;
        o.y += y;
        return o;
    }
};

// src: GUESS (confidence: low)
class Part_006a9810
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
    virtual void HandleEvent(int iEvent, const Point2_0069b100& kPoint, const float& fScale, int iArg4, int iArg5);
};

// src: GUESS (confidence: low)
class Control_0069b100
{
public:
    // src: GUESS (confidence: low) [0x0069b100]
    void PassEvent2C(int iEvent, const Point2_0069b100* pPoint, const float* pfScale, int iArg4, int iArg5);
    // src: GUESS (confidence: low) [0x006a9810]
    void HandleEvent_006a9810(int iEvent, const Point2_0069b100* pPoint, const float* pfScale, int iArg4, int iArg5);

    // src: GUESS (confidence: low)
    char m_pad00[0x28];
    // src: GUESS (confidence: low)
    Point2_0069b100 m_kOffset;
    // src: GUESS (confidence: low)
    char m_pad30[0x14];
    // src: GUESS (confidence: low)
    float m_fAlpha;
    // src: GUESS (confidence: low)
    char m_pad48[0x3c];
    // src: GUESS (confidence: low)
    Part_006a9810 m_kPart;
};

void Control_0069b100::HandleEvent_006a9810(int iEvent, const Point2_0069b100* pPoint, const float* pfScale, int iArg4, int iArg5)
{
    m_kPart.HandleEvent(iEvent, m_kOffset + *pPoint, m_fAlpha * *pfScale, iArg4, iArg5);
    PassEvent2C(iEvent, pPoint, pfScale, iArg4, iArg5);
}
