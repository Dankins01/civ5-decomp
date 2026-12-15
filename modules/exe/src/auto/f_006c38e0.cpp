// c5d-cflags: -/GL -/arch:SSE2
// Recomputes two pairs of per-pixel scales from the target's size.

// src: GUESS (confidence: low)
struct Vector2_006c38e0
{
    void Set(float fX, float fY) { x = fX; y = fY; }
    float x;
    float y;
};

// src: GUESS (confidence: low)
struct Target_006c38e0
{
    char m_pad000[0x114];
    // src: GUESS (confidence: low)
    unsigned int m_uiWidth;         // +0x114
    // src: GUESS (confidence: low)
    unsigned int m_uiHeight;        // +0x118
};

// src: GUESS (confidence: low)
class Scaler_006c38e0
{
public:
    // src: GUESS (confidence: low) [0x006c38e0]
    void UpdateScales();

    char m_pad00[0x2c];
    // src: GUESS (confidence: low)
    float m_f2C;                    // +0x2c
    // src: GUESS (confidence: low)
    float m_f30;                    // +0x30
    // src: GUESS (confidence: low)
    float m_f34;                    // +0x34
    // src: GUESS (confidence: low)
    float m_f38;                    // +0x38
    char m_pad3c[0x8];
    // src: GUESS (confidence: low)
    Target_006c38e0* m_pTarget;     // +0x44
    char m_pad48[0x8];
    // src: GUESS (confidence: low)
    Vector2_006c38e0 m_kScaleA;     // +0x50
    // src: GUESS (confidence: low)
    Vector2_006c38e0 m_kScaleB;     // +0x58
};

void Scaler_006c38e0::UpdateScales()
{
    if (m_pTarget != 0)
    {
        m_kScaleB.Set(m_f34 / (float)m_pTarget->m_uiHeight, m_f38 / (float)m_pTarget->m_uiWidth);
        m_kScaleA.Set(m_f2C / (float)m_pTarget->m_uiHeight, m_f30 / (float)m_pTarget->m_uiWidth);
    }
}
