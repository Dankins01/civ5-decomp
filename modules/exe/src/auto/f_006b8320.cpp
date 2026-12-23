// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A UI container's pass over its children (their slot 0x2c): places each child, skips the hidden and the empty ones,
// and hands the pass on with the child's position.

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
class Control_006b8320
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
    virtual void v09();
    virtual void v10();
    // src: GUESS (confidence: low)
    virtual void HandleEvent2c(int iEvent, const Vector2& kPoint, const float& fScale, int iArg4, int iArg5);

    char m_ac04[0x24];
    Vector2 m_kOffset;       // +0x28, src: GUESS (confidence: low)
    Vector2 m_kSize;         // +0x30, src: GUESS (confidence: low)
    char m_ac38[8];
    unsigned int m_uiFlags;  // +0x40, src: GUESS (confidence: low)
    float m_fAlpha;          // +0x44, src: GUESS (confidence: low)
    char m_ac48[0x30];
};
// src: GUESS (confidence: low)
struct ControlList_006b8320
{
    // src: GUESS (confidence: low)
    Control_006b8320** begin() { return m_ppControls; }
    // src: GUESS (confidence: low)
    Control_006b8320** end() { return m_ppControls + m_iCount; }

    int m_i00;
    Control_006b8320** m_ppControls;  // +0x04, src: GUESS (confidence: low)
    int m_iCount;                       // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Container_006b8320 : public Control_006b8320
{
public:
    // src: GUESS (confidence: low) [0x006b8320]
    void PassToChildren(int iEvent, const Vector2* pPoint, const float* pfScale, int iArg4, int iArg5);
    // src: GUESS (confidence: low) [0x006b6fd0]
    Vector2 PlaceChild_006b6fd0(Control_006b8320* pChild, Vector2* pNext);

    ControlList_006b8320* m_pChildren;  // +0x78, src: GUESS (confidence: low)
    char m_ac7c[0x14];
    Vector2 m_kScroll;                    // +0x90, src: GUESS (confidence: low)
};

void Container_006b8320::PassToChildren(int iEvent, const Vector2* pPoint, const float* pfScale, int iArg4, int iArg5)
{
    if (m_pChildren == 0)
        return;
    Vector2 kNext = g_kPoint_05de5d70;
    Vector2 kInner = m_kScroll + *pPoint;
    Vector2 kPoint = *pPoint + m_kOffset;
    float fScale = m_fAlpha * *pfScale;
    Control_006b8320** ppEnd = m_pChildren->end();
    for (Control_006b8320** ppChild = m_pChildren->begin(); ppChild != ppEnd; ++ppChild)
    {
        Control_006b8320* pChild = *ppChild;
        unsigned int uiFlags = pChild->m_uiFlags;
        Vector2 kPlace;
        kPlace = PlaceChild_006b6fd0(pChild, &kNext);
        if ((uiFlags & 2) != 0 || pChild->m_kSize.x == 0.0f || pChild->m_kSize.y == 0.0f)
            continue;
        if ((uiFlags & 0x240) != 0)
        {
            if ((uiFlags & 0x2000) == 0)
                pChild->HandleEvent2c(iEvent, kPoint, fScale, iArg4, iArg5);
        }
        else if ((uiFlags & 0x2000) == 0)
            pChild->HandleEvent2c(iEvent, MovePoint(kInner, kPlace), fScale, iArg4, iArg5);
    }
}
