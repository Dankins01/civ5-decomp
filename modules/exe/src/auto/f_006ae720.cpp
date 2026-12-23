// c5d-cflags: -/arch:SSE2 +/arch:SSE -/GL
// Draws a text-like element at a position: the place, depth and size are taken from the arguments and
// remembered, or, when the element is locked, moved on from the remembered ones. The attached effect and
// the element's drawer get the resolved values before the base class draws the rest.

// src: GUESS (confidence: low)
struct Vec2_006ae720
{
    __forceinline Vec2_006ae720() {}
    __forceinline Vec2_006ae720(float fX, float fY) : m_fX(fX), m_fY(fY) {}
    __forceinline Vec2_006ae720(const Vec2_006ae720& k) : m_fX(k.m_fX), m_fY(k.m_fY) {}
    __forceinline Vec2_006ae720& operator+=(const Vec2_006ae720& k) { m_fX += k.m_fX; m_fY += k.m_fY; return *this; }
    __forceinline Vec2_006ae720 operator+(Vec2_006ae720 k) const { k += *this; return k; }
    float m_fX;
    float m_fY;
};
// src: GUESS (confidence: low)
struct Color_006ae720
{
    int m_ai[4];
};
// src: GUESS (confidence: low)
struct Target_006ae720;

// Something that draws with the resolved values: the attached effect.
// src: GUESS (confidence: low)
class Effect_006ae720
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
    virtual void v06();
    // src: GUESS (confidence: low)
    virtual void Apply(Target_006ae720* pTarget, const Vec2_006ae720& kPos, const float& fSize, const float& fWidth,
        const float& fHeight);
};
// The element's own drawer.
// src: GUESS (confidence: low)
class Drawer_006ae720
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
    virtual void v06();
    // src: GUESS (confidence: low)
    virtual void v07();
    // src: GUESS (confidence: low)
    virtual void v08();
    // src: GUESS (confidence: low)
    virtual void Draw(Target_006ae720* pTarget, const Vec2_006ae720& kPos, const float& fSize, const float& fWidth,
        const float& fHeight, const Color_006ae720& kColor);
};

// src: GUESS (confidence: low)
class Element_006ae720
{
public:
    // src: GUESS (confidence: low) [0x006ae720]
    void Draw(Target_006ae720* pTarget, const Vec2_006ae720& kPos, const float& fScale, const float& fWidth,
        const float& fHeight, const Color_006ae720& kColor);
    // src: GUESS (confidence: low) [0x0069afb0]
    void DrawBase_0069afb0(Target_006ae720* pTarget, const Vec2_006ae720& kPos, const float& fScale, const float& fWidth,
        const float& fHeight, const Color_006ae720& kColor);

    char m_pad000[0x28];
    Vec2_006ae720 m_kOffset;    // +0x28
    char m_pad030[0x10];
    unsigned int m_uiFlags;     // +0x40
    float m_fSize;              // +0x44
    char m_pad048[0x4c];
    Drawer_006ae720* m_pDrawer;  // +0x94
    Effect_006ae720 m_kEffect;  // +0x98
    char m_pad09c[0x3f8];
    Vec2_006ae720 m_kLastPos;   // +0x494
    float m_fLastWidth;         // +0x49c
    float m_fLastHeight;        // +0x4a0
    Color_006ae720 m_kLastColor;  // +0x4a4
};

void Element_006ae720::Draw(Target_006ae720* pTarget, const Vec2_006ae720& kPos, const float& fScale, const float& fWidth,
    const float& fHeight, const Color_006ae720& kColor)
{
    unsigned int& uiFlags = m_uiFlags;
    Vec2_006ae720 kAt;
    float fW;
    float fH;
    if (uiFlags & 0x400000)
    {
        kAt = (kPos + m_kOffset) + m_kLastPos;
        fW = m_fLastWidth;
        fH = m_fLastHeight;
    }
    else
    {
        kAt = kPos + m_kOffset;
        fW = fWidth;
        fH = fHeight;
        m_kLastPos = kPos;
        m_fLastWidth = fWidth;
        m_fLastHeight = fHeight;
    }
    m_kLastColor = kColor;
    uiFlags |= 0x800000;
    if (uiFlags & 0x400000)
        m_kEffect.Apply(pTarget, kAt, m_fSize * fScale, fW, fH);
    m_pDrawer->Draw(pTarget, kAt, m_fSize * fScale, fW, fH, kColor);
    DrawBase_0069afb0(pTarget, kPos, fScale, fW, fH, kColor);
}
