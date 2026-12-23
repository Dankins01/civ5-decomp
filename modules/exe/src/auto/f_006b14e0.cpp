// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A UI control's event pass: rebuilds its shape first if that is out of date, passes the call to its embedded part,
// then runs the base pass (0x0069b1b0).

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
class Control_0069b1b0
{
public:
    virtual void v00();

    // src: GUESS (confidence: low) [0x0069b1b0]
    void PassEvent28(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5);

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
struct ControlPart_006b14e0
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    // src: GUESS (confidence: low)
    virtual void HandleEvent(int iEvent, const Point2_0069b1b0& kPoint, const float& fScale, int iArg4, int iArg5);
};
// src: GUESS (confidence: low)
struct Shape_006b14e0
{
    // src: GUESS (confidence: low) [0x005e9280]
    void Rebuild(void* pA, void* pB, void* pC);
    int m_i00;
};
// src: GUESS (confidence: low)
class Control_006b14e0 : public Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x006b14e0]
    void PassEvent28(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5);

    char m_ac7c[8];
    // src: GUESS (confidence: low)
    ControlPart_006b14e0 m_kPart;    // +0x84
    char m_ac88[0x5c];
    bool m_bShapeChanged;                // +0xe4, src: GUESS (confidence: low)
    char m_ace5[3];
    int m_aiE8[7];                       // +0xe8, src: GUESS (confidence: low)
    int m_ai104[6];                      // +0x104, src: GUESS (confidence: low)
    int m_ai11c[8];                      // +0x11c, src: GUESS (confidence: low)
    Shape_006b14e0 m_kShape;         // +0x13c, src: GUESS (confidence: low)
};

void Control_006b14e0::PassEvent28(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5)
{
    if (m_bShapeChanged)
    {
        m_kShape.Rebuild(m_ai11c, m_ai104, m_aiE8);
        m_bShapeChanged = false;
    }
    m_kPart.HandleEvent(iEvent, m_kOffset + *pPoint, m_fAlpha * *pfScale, iArg4, iArg5);
    Control_0069b1b0::PassEvent28(iEvent, pPoint, pfScale, iArg4, iArg5);
}
