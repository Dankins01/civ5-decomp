// c5d-cflags: -/arch:SSE2 +/arch:SSE -/GL
// Writes one texture offset for every glyph of a text into the shader constants.
// src: GUESS (confidence: low)
class Unk_008cfd50
{
public:
    // src: GUESS (confidence: low) [0x007e13b0]
    int SetAndGet600_007e13b0(int i);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void OnEvent_0084d8c0(int i);
};
// src: GUESS (confidence: low)
struct Resource_007e5870;
// src: GUESS (confidence: low) [0x02c713b4]
extern Resource_007e5870* g_pConstants0_007e5870;
// src: GUESS (confidence: low) [0x00c16588]
extern float g_fDefaultTop_0055bbf0;
// src: GUESS (confidence: low) [0x00c1657c]
extern float g_fDefaultLeft_0055bbf0;

// src: GUESS (confidence: low)
struct Vec4_00531e70
{
    // src: GUESS (confidence: low)
    Vec4_00531e70(float x, float y, float z, float w) : m_fX(x), m_fY(y), m_fZ(z), m_fW(w) {}

    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    float m_fZ;
    // src: GUESS (confidence: low)
    float m_fW;
};

// src: GUESS (confidence: low)
class Text_00531e70
{
public:
    // src: GUESS (confidence: low) [0x00531e70]
    void WriteConstants();

    // src: GUESS (confidence: low)
    char m_pad00[0xe18];
    // src: GUESS (confidence: low)
    float m_afSizes[64];
    // src: GUESS (confidence: low)
    int m_aiFont[64];
    // src: GUESS (confidence: low)
    int m_abLarge[64];
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
};

void Text_00531e70::WriteConstants()
{
    Vec4_00531e70* pOut = reinterpret_cast<Vec4_00531e70*>(
        reinterpret_cast<Unk_008cfd50*>(g_pConstants0_007e5870)->SetAndGet600_007e13b0(0));
    float fHeight = g_fDefaultTop_0055bbf0 - g_fDefaultLeft_0055bbf0;
    for (unsigned int i = 0; i < m_uiCount; ++i)
    {
        float fSize = m_afSizes[m_aiFont[i]];
        float fOffset = (float)(int)(fHeight * (fSize * 0.33f)) / fHeight / 0.33f;
        if (m_abLarge[i])
            fOffset = (float)(int)(fHeight * (fSize * 0.66f)) / fHeight / 0.66f;
        pOut[i] = Vec4_00531e70(fOffset, (float)m_abLarge[i], 0.0f, 0.0f);
    }
    reinterpret_cast<Unk_008cfd50*>(g_pConstants0_007e5870)->OnEvent_0084d8c0(0);
}
