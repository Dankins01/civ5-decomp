// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A UI control with a part (pointer at +0xac) passes the event slot 0x1c to that part, if it
// has one, first, with the point moved into the control's space and the scale multiplied by the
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
    char m_pad30[0x44 - 0x30];
    // src: GUESS (confidence: low)
    float m_fAlpha; // +0x44
    char m_pad48[0x7c - 0x48];
};

// src: GUESS (confidence: low)
struct ControlPart_0068d3b0
{
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void HandleEvent1C(int iEvent, const Point2_0069ad50& kPoint, const float& fScale, int iArg4, int iArg5);
};

// src: GUESS (confidence: low)
class Control_0068d3b0 : public Control_0069ad50
{
public:
    // src: GUESS (confidence: low) [0x0068d3b0]
    void PassEvent1C(int iEvent, const Point2_0069ad50* pPoint, const float* pfScale, int iArg4, int iArg5);

    char m_pad7c[0xac - 0x7c];
    // src: GUESS (confidence: low)
    ControlPart_0068d3b0* m_pPart; // +0xac
};

void Control_0068d3b0::PassEvent1C(int iEvent, const Point2_0069ad50* pPoint, const float* pfScale, int iArg4, int iArg5)
{
    if (m_pPart != 0)
        m_pPart->HandleEvent1C(iEvent, m_kOffset + *pPoint, m_fAlpha * *pfScale, iArg4, iArg5);
    Control_0069ad50::PassEvent1C(iEvent, pPoint, pfScale, iArg4, iArg5);
}
