// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Scales a square render target, rounding down to whole pixels, and sets the viewport to match.
#include <math.h>

// src: GUESS (confidence: low)
struct Viewport_00579670
{
    float m_fX;       // src: GUESS (confidence: medium)
    float m_fY;       // src: GUESS (confidence: medium)
    float m_fWidth;   // src: GUESS (confidence: medium)
    float m_fHeight;  // src: GUESS (confidence: medium)
    float m_fMinZ;    // src: GUESS (confidence: medium)
    float m_fMaxZ;    // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
class Renderer_00579670
{
public:
    // src: GUESS (confidence: medium) [0x00821c40]
    void SetViewport(int iTarget, const Viewport_00579670* pViewport);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_00579670* g_pRenderer_00579670;

// src: GUESS (confidence: low)
class Target_00579670
{
public:
    // src: GUESS (confidence: low) [0x00579670]
    void SetScale(float fScale);

    char m_pad0000[0x5fc8];
    int m_iTarget;          // +0x5fc8, src: GUESS (confidence: low)
    int m_iPad5fcc;
    float m_fScale;         // +0x5fd0, src: GUESS (confidence: medium)
    int m_iPad5fd4;
    unsigned int m_uiSize;  // +0x5fd8, src: GUESS (confidence: medium)
};

void Target_00579670::SetScale(float fScale)
{
    float fSize = (float)m_uiSize;
    float fPixels = (float)floor(fSize * fScale);
    m_fScale = fPixels / fSize;
    Viewport_00579670 kViewport;
    kViewport.m_fMinZ = 0.0f;
    kViewport.m_fMaxZ = 1.0f;
    kViewport.m_fX = 0.0f;
    kViewport.m_fY = 0.0f;
    kViewport.m_fWidth = fPixels;
    kViewport.m_fHeight = fPixels;
    g_pRenderer_00579670->SetViewport(m_iTarget, &kViewport);
}
