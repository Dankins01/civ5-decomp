// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Lets the arrows on the map grow to their full length, after loading their textures again where that is needed.
// src: GUESS (confidence: low)
class FieldHolder_0073c070
{
public:
    // src: GUESS (confidence: low) [0x00795000]
    bool GetFlag();
};
// src: GUESS (confidence: low)
class Flag_004ee0f0
{
public:
    // src: GUESS (confidence: low) [0x00795040]
    void Reset();
};
// src: GUESS (confidence: low) [0x00a2d3f8]
extern float g_fArrowTime_00a2d3f8;
// src: GUESS (confidence: low)
struct Arrow_005c0290
{
    // src: GUESS (confidence: low) [0x005b8d00]
    void Rebuild(const float* pfFrom, const float* pfTo);
    // src: GUESS (confidence: low)
    int m_ai00[6];
    // src: GUESS (confidence: low)
    bool m_bChanged;
    // src: GUESS (confidence: low)
    bool m_bGrowing;
    // src: GUESS (confidence: low)
    bool m_bHidden;
    // src: GUESS (confidence: low)
    float m_fLength;
    // src: GUESS (confidence: low)
    float m_fSpeed;
    // src: GUESS (confidence: low)
    int m_ai24[3];
};
// src: GUESS (confidence: low)
class Arrows_005c08c0
{
public:
    // src: GUESS (confidence: low) [0x005bfed0]
    void LoadTextures();
    // src: GUESS (confidence: low) [0x005c0290]
    void Update(float fDelta);
    // src: GUESS (confidence: low)
    int m_ai000[13];
    // src: GUESS (confidence: low)
    Arrow_005c0290* m_pkArrows;
    // src: GUESS (confidence: low)
    unsigned int m_uiArrows;
    // src: GUESS (confidence: low)
    int m_ai03c[16];
    // src: GUESS (confidence: low)
    int m_i07c;
    // src: GUESS (confidence: low)
    int m_ai080[138];
    // src: GUESS (confidence: low)
    float m_afA[3];
    // src: GUESS (confidence: low)
    float m_afB[3];
};

// src: GUESS (confidence: low) [0x005c0290]
void Arrows_005c08c0::Update(float fDelta)
{
    if (((FieldHolder_0073c070&)m_i07c).GetFlag())
    {
        LoadTextures();
        ((Flag_004ee0f0&)m_i07c).Reset();
    }
    const unsigned int uiArrows = m_uiArrows;
    for (unsigned int ui = 0; ui < uiArrows; ++ui)
    {
        Arrow_005c0290& kArrow = m_pkArrows[ui];
        if (!kArrow.m_bHidden)
        {
            if (kArrow.m_bChanged)
                kArrow.Rebuild(m_afA, m_afB);
            if (kArrow.m_bGrowing)
            {
                kArrow.m_fSpeed = 1.0f / g_fArrowTime_00a2d3f8;
                if (kArrow.m_fLength < 0.9999f)
                    kArrow.m_fLength += kArrow.m_fSpeed * fDelta;
                if (kArrow.m_fLength > 0.9999f)
                    kArrow.m_fLength = 0.9999f;
                if (kArrow.m_fLength == 0.9999f)
                    kArrow.m_bGrowing = false;
                kArrow.Rebuild(m_afA, m_afB);
            }
        }
    }
}
