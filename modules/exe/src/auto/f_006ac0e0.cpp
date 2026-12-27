// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// The layout pass of a control that is drawn as two halves, and two more when it has a second picture: the base layout
// comes first, then each half takes half the width, the colour and its mode and is updated.
#include <math.h>
// src: GUESS (confidence: low)
struct Point2_006ac0e0
{
    // src: GUESS (confidence: low)
    __forceinline Point2_006ac0e0() {}
    // src: GUESS (confidence: low)
    __forceinline Point2_006ac0e0(const float& a, const float& b) : x(a), y(b) {}
    // src: GUESS (confidence: low)
    __forceinline Point2_006ac0e0(const Point2_006ac0e0& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    __forceinline void Set(float a, float b)
    {
        x = a;
        y = b;
    }
    float x, y;
};
// src: GUESS (confidence: low)
struct Color_006ac0e0
{
    float r, g, b, a;
};
// src: GUESS (confidence: low)
class Control_006ac0e0
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low) [0x0069a930]
    void UpdateLayout();
    char m_pad04[0x2c];
    Point2_006ac0e0 m_kSize;  // +0x30
    char m_pad38[8];
    unsigned int m_uiFlags;  // +0x40
    char m_pad44[0x40];
};
// src: GUESS (confidence: low)
struct Part_006ac0e0
{
    // src: GUESS (confidence: low)
    virtual void Update();
    char m_ac04[0x10];
    Color_006ac0e0 m_kColor;
    Point2_006ac0e0 m_kA;
    Point2_006ac0e0 m_kB;
    Point2_006ac0e0 m_kC;
    char m_ac3c[4];
    int m_iMode;
    char m_ac44[0x1c];
};
// src: GUESS (confidence: low)
static __forceinline float Round_006ac0e0(float f)
{
    return f >= 0.0f ? (float)floor(f + 0.5f) : (float)ceil(f - 0.5f);
}
// src: GUESS (confidence: low)
class Frame_006ac0e0 : public Control_006ac0e0
{
public:
    // src: GUESS (confidence: low)
    void UpdateLayout();
    Color_006ac0e0 m_kColor;      // +0x84
    char m_ac94[8];
    Point2_006ac0e0 m_kHalf;          // +0x9c
    float m_fA4;
    char m_aca8[0x10];
    Part_006ac0e0 m_akParts[4];   // +0xb8
};

// src: GUESS (confidence: low) [0x006ac0e0]
void Frame_006ac0e0::UpdateLayout()
{
    Control_006ac0e0::UpdateLayout();
    m_kHalf.Set(Round_006ac0e0(m_kSize.x * 0.5f), 0.0f);
    m_akParts[0].m_kA.Set(Round_006ac0e0(m_kSize.x * 0.5f), m_kSize.y);
    m_akParts[1].m_kB = m_akParts[0].m_kB = m_akParts[1].m_kA = m_akParts[0].m_kA;
    m_akParts[1].m_kC.Set(Round_006ac0e0(m_kSize.x * 0.5f), 0.0f);
    m_akParts[0].m_kColor = m_kColor;
    m_akParts[1].m_kColor = m_kColor;
    m_akParts[0].m_iMode = 3;
    m_akParts[1].m_iMode = 3;
    m_akParts[0].Update();
    m_akParts[1].Update();
    if (m_uiFlags & 0x400000)
    {
        m_akParts[2].m_kA.Set(Round_006ac0e0(m_kSize.x * 0.5f), m_kSize.y);
        m_akParts[3].m_kB = m_akParts[2].m_kB = m_akParts[3].m_kA = m_akParts[2].m_kA;
        m_akParts[3].m_kC.Set(m_kSize.x * 0.5f, 0.0f);
        m_akParts[2].m_kColor = m_kColor;
        m_akParts[2].m_kColor.a = m_fA4;
        m_akParts[3].m_kColor = m_kColor;
        m_akParts[3].m_kColor.a = m_fA4;
        m_akParts[2].m_iMode = 3;
        m_akParts[3].m_iMode = 3;
        m_akParts[2].Update();
        m_akParts[3].Update();
    }
}
