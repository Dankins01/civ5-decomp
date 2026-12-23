// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Starts a UI control's clipped pass (slot 0x24): passes it to its two optional parts (+0x2c8, +0x234) and to the one at +0xc0, all
// clipped to the control's own area, then hands the event on to its children (0x0069ad50).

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
struct Rect_00698f10
{
    Rect_00698f10(const Point2_0069ad50& kPlace, Point2_0069ad50 kSize) : m_kMin(kPlace) { m_kMax = m_kMin + kSize; }

    Point2_0069ad50 m_kMin;  // src: GUESS (confidence: low)
    Point2_0069ad50 m_kMax;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Control_0069ad50
{
public:
    virtual void v00();

    // src: GUESS (confidence: low) [0x0069ad50]
    void PassEvent1C(int iEvent, const Point2_0069ad50* pPoint, const float* pfScale, int iArg4, int iArg5);

    // Moves a point into the control's space.
    // src: GUESS (confidence: low)
    Point2_0069ad50 Place(Point2_0069ad50 kPoint) const
    {
        kPoint.x += m_kOffset.x;
        kPoint.y += m_kOffset.y;
        return kPoint;
    }
    // Multiplies a scale by the control's own.
    // src: GUESS (confidence: low)
    float Scale(float fScale) const { return m_fAlpha * fScale; }

    char m_pad04[0x28 - 0x04];
    // src: GUESS (confidence: low)
    Point2_0069ad50 m_kOffset; // +0x28
    // src: GUESS (confidence: low)
    Point2_0069ad50 m_kSize; // +0x30
    char m_pad38[0x40 - 0x38];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags; // +0x40
    // src: GUESS (confidence: low)
    float m_fAlpha; // +0x44
    char m_pad48[0x7c - 0x48];
};

// Its event slot takes the point and scale by reference here, as the caller passes
// temporaries.
// src: GUESS (confidence: low)
struct ChildControl_006a17d0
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
    virtual void HandleEvent24(int iEvent, const Point2_0069ad50& kPoint, const float& fScale, int iArg4, int iArg5, const Rect_00698f10* pClip);
};

// src: GUESS (confidence: low)
class Control_006a17d0 : public Control_0069ad50
{
public:
    // src: GUESS (confidence: low) [0x006a19f0]
    void PassToParts24(int iEvent, const Point2_0069ad50* pPoint, const float* pfScale, int iArg4, int iArg5);

    char m_pad7c[0xc0 - 0x7c];
    // src: GUESS (confidence: low)
    ChildControl_006a17d0 m_kPartc0; // +0xc0
    char m_padc4[0x234 - 0xc4];
    // src: GUESS (confidence: low)
    ChildControl_006a17d0 m_kPart234; // +0x234
    char m_pad238[0x2c8 - 0x238];
    // src: GUESS (confidence: low)
    ChildControl_006a17d0 m_kPart2c8; // +0x2c8
};

void Control_006a17d0::PassToParts24(int iEvent, const Point2_0069ad50* pPoint, const float* pfScale, int iArg4, int iArg5)
{
    const Rect_00698f10 kArea(*pPoint + m_kOffset, m_kSize);
    if ((m_uiFlags & 0x10000000) != 0)
        m_kPart2c8.HandleEvent24(iEvent, Place(*pPoint), Scale(*pfScale), iArg4, iArg5, &kArea);
    if ((m_uiFlags & 0x800000) != 0)
        m_kPart234.HandleEvent24(iEvent, m_kOffset + *pPoint, Scale(*pfScale), iArg4, iArg5, &kArea);
    m_kPartc0.HandleEvent24(iEvent, m_kOffset + *pPoint, m_fAlpha * *pfScale, iArg4, iArg5, &kArea);
    Control_0069ad50::PassEvent1C(iEvent, pPoint, pfScale, iArg4, iArg5);
}
