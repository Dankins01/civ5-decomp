// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A UI container's pass over its children (their slot 0x24): places each child, skips the hidden and the empty ones
// and those outside the clip area, and hands the pass on with the child's position.

// src: GUESS (confidence: low)
struct Vector2
{
    // src: GUESS (confidence: low)
    Vector2() {}
    // src: GUESS (confidence: low)
    Vector2(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    Vector2(const Vector2& o) : x(o.x), y(o.y) {}
    // Takes its operand by value and adds into that copy, as the engine's vector type does.
    // src: GUESS (confidence: low)
    Vector2 operator+(Vector2 o) const
    {
        o.x += x;
        o.y += y;
        return o;
    }

    float x, y;
};
// src: GUESS (confidence: low)
struct Rect_00698f10
{
    // src: GUESS (confidence: low)
    Rect_00698f10(float fLeft, float fTop, float fRight, float fBottom) : m_fLeft(fLeft), m_fTop(fTop), m_fRight(fRight), m_fBottom(fBottom) {}
    // src: GUESS (confidence: low)
    Rect_00698f10(const Rect_00698f10& o) : m_fLeft(o.m_fLeft), m_fTop(o.m_fTop), m_fRight(o.m_fRight), m_fBottom(o.m_fBottom) {}
    // src: GUESS (confidence: low)
    __forceinline Rect_00698f10 operator+(Vector2 v) const { return Rect_00698f10(m_fLeft + v.x, m_fTop + v.y, m_fRight + v.x, m_fBottom + v.y); }
    // src: GUESS (confidence: low) [0x00698f10]
    int Classify(const Rect_00698f10& kOther) const;

    float m_fLeft;    // +0x00, src: GUESS (confidence: low)
    float m_fTop;     // +0x04, src: GUESS (confidence: low)
    float m_fRight;   // +0x08, src: GUESS (confidence: low)
    float m_fBottom;  // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline Vector2 MovePoint(const Vector2& kOffset, Vector2 kPoint)
{
    kPoint.x += kOffset.x;
    kPoint.y += kOffset.y;
    return kPoint;
}
// src: GUESS (confidence: low) [0x05de5d70]
extern Vector2 g_kPoint_05de5d70;

// src: GUESS (confidence: low)
class Control_006b79d0
{
public:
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
    virtual void HandleEvent24(int iEvent, const Vector2& kPoint, const float& fScale, int iArg4, int iArg5, const Rect_00698f10* pkClip);

    char m_ac04[0xc];
    Rect_00698f10 m_kArea;   // +0x10, src: GUESS (confidence: low)
    char m_ac20[8];
    Vector2 m_kOffset;       // +0x28, src: GUESS (confidence: low)
    Vector2 m_kSize;         // +0x30, src: GUESS (confidence: low)
    char m_ac38[8];
    unsigned int m_uiFlags;  // +0x40, src: GUESS (confidence: low)
    float m_fAlpha;          // +0x44, src: GUESS (confidence: low)
    char m_ac48[0x30];
};
// src: GUESS (confidence: low)
struct ControlList_006b79d0
{
    // src: GUESS (confidence: low)
    Control_006b79d0** begin() { return m_ppControls; }
    // src: GUESS (confidence: low)
    Control_006b79d0** end() { return m_ppControls + m_iCount; }

    int m_i00;
    Control_006b79d0** m_ppControls;  // +0x04, src: GUESS (confidence: low)
    int m_iCount;                       // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Container_006b79d0 : public Control_006b79d0
{
public:
    // src: GUESS (confidence: low) [0x006b7f50]
    void PassToChildren24(int iEvent, const Vector2* pPoint, const float* pfScale, int iArg4, int iArg5, const Rect_00698f10* pkClip);
    // src: GUESS (confidence: low) [0x006b6fd0]
    Vector2 PlaceChild_006b6fd0(Control_006b79d0* pChild, Vector2* pNext);

    ControlList_006b79d0* m_pChildren;  // +0x78, src: GUESS (confidence: low)
    char m_ac7c[0x14];
    Vector2 m_kScroll;                    // +0x90, src: GUESS (confidence: low)
};

void Container_006b79d0::PassToChildren24(int iEvent, const Vector2* pPoint, const float* pfScale, int iArg4, int iArg5, const Rect_00698f10* pkClip)
{
    if (m_pChildren == 0)
        return;
    Vector2 kNext = g_kPoint_05de5d70;
    Vector2 kInner = m_kScroll + *pPoint;
    Vector2 kPoint = *pPoint + m_kOffset;
    float fScale = m_fAlpha * *pfScale;
    Control_006b79d0** ppEnd = m_pChildren->end();
    for (Control_006b79d0** ppChild = m_pChildren->begin(); ppChild != ppEnd; ++ppChild)
    {
        Control_006b79d0* pChild = *ppChild;
        unsigned int uiFlags = pChild->m_uiFlags;
        Vector2 kPlace;
        kPlace = PlaceChild_006b6fd0(pChild, &kNext);
        if ((uiFlags & 2) != 0 || pChild->m_kSize.x == 0.0f || pChild->m_kSize.y == 0.0f)
            continue;
        if ((uiFlags & 0x240) != 0)
        {
            if ((uiFlags & 0x2000) == 0)
                pChild->HandleEvent24(iEvent, kPoint, fScale, iArg4, iArg5, pkClip);
        }
        else if ((uiFlags & 0x2000) == 0)
        {
            Rect_00698f10 kBounds = pChild->m_kArea + kPlace + kInner;
            if (pkClip->Classify(kBounds) > 0)
                pChild->HandleEvent24(iEvent, MovePoint(kInner, kPlace), fScale, iArg4, iArg5, pkClip);
        }
    }
}
