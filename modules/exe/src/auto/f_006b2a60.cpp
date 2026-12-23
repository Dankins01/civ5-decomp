// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A scrolling UI container's pass (slot 0x1c): works out the area its children may show in (cut in both directions, or
// only up and down, or only left and right), passes the children on, with that area for those that move with the scrolling,
// then passes the three scroll parts on.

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
struct Rect_006b2a60
{
    // src: GUESS (confidence: low)
    Rect_006b2a60() : m_fLeft(0.0f), m_fTop(0.0f), m_fRight(0.0f), m_fBottom(0.0f) {}
    // src: GUESS (confidence: low)
    __forceinline void Set(float fLeft, float fTop, float fRight, float fBottom)
    {
        m_fLeft = fLeft;
        m_fTop = fTop;
        m_fRight = fRight;
        m_fBottom = fBottom;
    }

    float m_fLeft;    // +0x00, src: GUESS (confidence: low)
    float m_fTop;     // +0x04, src: GUESS (confidence: low)
    float m_fRight;   // +0x08, src: GUESS (confidence: low)
    float m_fBottom;  // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class UIManager_004d3970
{
public:
    char m_ac000[0x644];
    int m_iWidth;   // +0x644, src: GUESS (confidence: low)
    int m_iHeight;  // +0x648, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;

// src: GUESS (confidence: low)
class Control_006b2a60
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    // src: GUESS (confidence: low)
    virtual void HandleEvent1c(int iEvent, const Vector2& kPoint, const float& fScale, const float& fArg4, const float& fArg5);
    virtual void v08();
    // src: GUESS (confidence: low)
    virtual void HandleEvent24(int iEvent, const Vector2& kPoint, const float& fScale, const float& fArg4, const float& fArg5, const Rect_006b2a60* pArea);

    char m_ac04[0x24];
    Vector2 m_kOffset;       // +0x28, src: GUESS (confidence: low)
    Vector2 m_kSize;         // +0x30, src: GUESS (confidence: low)
    char m_ac38[8];
    unsigned int m_uiFlags;  // +0x40, src: GUESS (confidence: low)
    float m_fAlpha;          // +0x44, src: GUESS (confidence: low)
    char m_ac48[0x30];
};
// src: GUESS (confidence: low)
struct ControlList_006b2a60
{
    // src: GUESS (confidence: low)
    Control_006b2a60** begin() { return m_ppControls; }
    // src: GUESS (confidence: low)
    Control_006b2a60** end() { return m_ppControls + m_uiCount; }

    int m_i00;
    Control_006b2a60** m_ppControls;  // +0x04, src: GUESS (confidence: low)
    unsigned int m_uiCount;             // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ScrollPanel_006b2a60 : public Control_006b2a60
{
public:
    // src: GUESS (confidence: low) [0x006b2a60]
    void PassToAll(int iEvent, const Vector2* pPoint, const float* pfScale, const float* pfArg4, const float* pfArg5);

    ControlList_006b2a60* m_pChildren;  // +0x78, src: GUESS (confidence: low)
    char m_ac7c[0x20];
    Vector2 m_kScroll;                    // +0x9c, src: GUESS (confidence: low)
    char m_aca4[0x24];
    Control_006b2a60* m_apkParts[3];    // +0xc8, src: GUESS (confidence: low)
};

void ScrollPanel_006b2a60::PassToAll(int iEvent, const Vector2* pPoint, const float* pfScale, const float* pfArg4, const float* pfArg5)
{
    float fScale = m_fAlpha * *pfScale;
    Vector2 kPoint = *pPoint + m_kOffset;
    unsigned int uiFlags = m_uiFlags;
    Rect_006b2a60 kArea;
    if ((uiFlags & 0x4000000) != 0)
        kArea.Set(kPoint.x, kPoint.y, m_kSize.x + kPoint.x, m_kSize.y + kPoint.y);
    else if ((uiFlags & 0x400000) != 0)
        kArea.Set(0.0f, kPoint.y, (float)g_pUI_004d3970->m_iWidth, m_kSize.y + kPoint.y);
    else
        kArea.Set(kPoint.x, 0.0f, m_kSize.x + kPoint.x, (float)g_pUI_004d3970->m_iHeight);
    Vector2 kInner = *pPoint + m_kScroll + m_kOffset;
    Vector2 kFixed = *pPoint + m_kOffset;
    if (m_pChildren != 0 && m_pChildren->m_uiCount > 0)
    {
        float fChildScale = m_fAlpha * *pfScale;
        Control_006b2a60** ppEnd = m_pChildren->end();
        for (Control_006b2a60** ppChild = m_pChildren->begin(); ppChild != ppEnd; ++ppChild)
        {
            Control_006b2a60* pChild = *ppChild;
            unsigned int uiChildFlags = pChild->m_uiFlags;
            if ((uiChildFlags & 0x2002) != 0)
                continue;
            if ((uiChildFlags & 0x240) != 0)
                pChild->HandleEvent1c(iEvent, kFixed, fChildScale, *pfArg4, *pfArg5);
            else
                pChild->HandleEvent24(iEvent, kInner, fChildScale, *pfArg4, *pfArg5, &kArea);
        }
    }
    if ((m_uiFlags & 0x1000000) == 0)
    {
        if (m_apkParts[0] != 0)
            m_apkParts[0]->HandleEvent1c(iEvent, kPoint, fScale, 1.0f, 0.0f);
        if (m_apkParts[1] != 0)
            m_apkParts[1]->HandleEvent1c(iEvent, kPoint, fScale, 1.0f, 0.0f);
        if (m_apkParts[2] != 0)
            m_apkParts[2]->HandleEvent1c(iEvent, kPoint, fScale, 1.0f, 0.0f);
    }
}
