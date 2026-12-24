// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A UI container's pass over its children (their slot 0x14): places each child, skips the hidden and the empty ones,
// and hands the pass on with the child's position until one of them takes it.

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
    // src: GUESS (confidence: low)
    virtual bool HandleEvent14(int iEvent, int iArg2, int iArg3, const Vector2& kPoint);

    char m_ac04[0x24];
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
    // src: GUESS (confidence: low) [0x006b7830]
    bool PassToChildren14(int iEvent, int iArg2, int iArg3, const Vector2* pPoint);
    // src: GUESS (confidence: low) [0x006b6fd0]
    Vector2 PlaceChild_006b6fd0(Control_006b79d0* pChild, Vector2* pNext);

    ControlList_006b79d0* m_pChildren;  // +0x78, src: GUESS (confidence: low)
    char m_ac7c[0x14];
    Vector2 m_kScroll;                    // +0x90, src: GUESS (confidence: low)
};

bool Container_006b79d0::PassToChildren14(int iEvent, int iArg2, int iArg3, const Vector2* pPoint)
{
    if (m_pChildren == 0)
        return false;
    Vector2 kNext = g_kPoint_05de5d70;
    Vector2 kInner = m_kScroll + *pPoint;
    Vector2 kPoint = *pPoint + m_kOffset;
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
            {
                if (pChild->HandleEvent14(iEvent, iArg2, iArg3, kPoint))
                    return true;
            }
        }
        else if ((uiFlags & 0x2000) == 0)
        {
            if (pChild->HandleEvent14(iEvent, iArg2, iArg3, MovePoint(kInner, kPlace)))
                return true;
        }
    }
    return false;
}
