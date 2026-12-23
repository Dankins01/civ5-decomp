// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A UI control's clipped pass (slot 0x24): passes it to its two optional parts (+0x2c8, +0x234), then to the one at +0xc0 with the
// clip area cut down to the control's own, then the base pass (0x0069afb0).
#include <algorithm>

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
struct Rect_00698f10
{
    Rect_00698f10(float fLeft, float fTop, float fRight, float fBottom) : m_fLeft(fLeft), m_fTop(fTop), m_fRight(fRight), m_fBottom(fBottom) {}

    float m_fLeft;    // src: GUESS (confidence: low)
    float m_fTop;     // src: GUESS (confidence: low)
    float m_fRight;   // src: GUESS (confidence: low)
    float m_fBottom;  // src: GUESS (confidence: low)
};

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
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kSize; // +0x30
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
    virtual void HandleEvent24(int iEvent, const Point2_0069b1b0& kPoint, const float& fScale, int iArg4, int iArg5, const Rect_00698f10* pClip);
};

// src: GUESS (confidence: low)
class Control_006a17d0 : public Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x006a1ba0]
    void PassClipped24(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5, const Rect_00698f10* pClip);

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

void Control_006a17d0::PassClipped24(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5, const Rect_00698f10* pClip)
{
    if ((m_uiFlags & 0x10000000) != 0)
        m_kPart2c8.HandleEvent24(iEvent, m_kOffset + *pPoint, m_fAlpha * *pfScale, iArg4, iArg5, pClip);
    if ((m_uiFlags & 0x800000) != 0)
        m_kPart234.HandleEvent24(iEvent, m_kOffset + *pPoint, m_fAlpha * *pfScale, iArg4, iArg5, pClip);
    const Point2_0069b1b0 kMin = *pPoint + m_kOffset;
    const Rect_00698f10 kArea(std::max(kMin.x, pClip->m_fLeft), std::max(kMin.y, pClip->m_fTop),
                              std::min(kMin.x + m_kSize.x, pClip->m_fRight), std::min(kMin.y + m_kSize.y, pClip->m_fBottom));
    m_kPartc0.HandleEvent24(iEvent, m_kOffset + *pPoint, m_fAlpha * *pfScale, iArg4, iArg5, &kArea);
    Control_0069b1b0::PassClipped24(iEvent, pPoint, pfScale, iArg4, iArg5, pClip);
}
