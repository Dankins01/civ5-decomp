// c5d-cflags: -/EHsc -/GL
// Makes the pictures that a leader's scene is drawn into: the light, the depth, and those for the glow afterwards.

// src: GUESS (confidence: low)
class Renderer_0057d810
{
public:
    // src: GUESS (confidence: low) [0x0082c6f0]
    int CreateTarget(unsigned int uiWidth, unsigned int uiHeight, int iLevels, int eFormat, const char* szName, int iSamples, int iUnknown);
    // src: GUESS (confidence: low) [0x0082ca10]
    int CreateDepth(unsigned int uiWidth, unsigned int uiHeight, int eFormat, int iSamples, int iUnknown);
    // src: GUESS (confidence: low) [0x00823b90]
    void GetBackBuffer(unsigned int* puiFormat, unsigned int* puiSamples);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_0057d810* g_pRenderer_0057d810;
// src: GUESS (confidence: low)
class References_0057d810
{
public:
    // src: GUESS (confidence: low) [0x004e3000]
    int Add(int iItem);
};
// src: GUESS (confidence: low) [0x03fcf180]
extern References_0057d810 g_kTextures_0057d810;
// src: GUESS (confidence: low) [0x04ac9a40]
extern References_0057d810 g_kDepths_0057d810;
// src: GUESS (confidence: low) [0x00c26868]
extern int g_iSharedLight_0057d810;
// src: GUESS (confidence: low) [0x00c16532]
extern bool g_bCanDirect_0057d810;
// src: GUESS (confidence: low) [0x00c16534]
extern unsigned int g_uiQuality_0057d810;
// src: GUESS (confidence: low)
__forceinline bool CanDirect_0057d810(bool bDirect) { return bDirect && g_bCanDirect_0057d810 && g_uiQuality_0057d810 > 1; }
// src: GUESS (confidence: low)
class Scene_0057d810
{
public:
    // src: GUESS (confidence: low) [0x0057d810]
    void CreateTargets(bool bA, bool bGlow, bool bC, bool bDirect, int iDepth);
    // src: GUESS (confidence: low) [0x0057aa70]
    void MakeCorners();
    char m_ac0000[0x3c];
    unsigned int m_uiWidth;   // +0x3c
    unsigned int m_uiHeight;
    int m_ai0044[2];
    int m_iCorners;           // +0x4c
    char m_ac0050[0x24];
    int m_iLight;             // +0x74
    int m_iDepth;
    int m_iPost;
    int m_iPing;              // +0x80
    int m_iPong;
    char m_ac0088[0x5f54];
    bool m_bDirect;           // +0x5fdc
    char m_ac5fdd[11];
    bool m_bA;                // +0x5fe8
    bool m_bGlow;
    bool m_bC;
};

void Scene_0057d810::CreateTargets(bool bA, bool bGlow, bool bC, bool bDirect, int iDepth)
{
    bool bUse = CanDirect_0057d810(bDirect);
    unsigned int uiWidth = m_uiWidth;
    unsigned int uiHeight = m_uiHeight;
    m_bA = bA;
    m_bGlow = bGlow;
    m_bC = bC;
    m_bDirect = bUse;
    if (m_iLight == 0)
    {
        if (g_iSharedLight_0057d810 != 0)
        {
            m_iLight = g_iSharedLight_0057d810;
            g_kTextures_0057d810.Add(g_iSharedLight_0057d810);
        }
        else
            m_iLight = g_pRenderer_0057d810->CreateTarget(uiWidth, uiHeight, 1, 10, "Leader Light RT", 1, iDepth);
    }
    if (!m_bDirect)
    {
        unsigned int uiFormat;
        unsigned int uiSamples;
        g_pRenderer_0057d810->GetBackBuffer(&uiFormat, &uiSamples);
        if (uiSamples != 1)
        {
            if (m_iDepth == 0)
                m_iDepth = g_pRenderer_0057d810->CreateDepth(uiWidth, uiHeight, 0x2d, 1, 0);
        }
        else if (m_iDepth == 0)
        {
            m_iDepth = iDepth;
            g_kDepths_0057d810.Add(iDepth);
        }
        if ((m_bA && m_bGlow) || m_bC)
        {
            if (m_iPost == 0)
                m_iPost = g_pRenderer_0057d810->CreateTarget(uiWidth, uiHeight, 1, 10, "Leader Post Temp", 1, iDepth);
        }
    }
    if (m_bGlow)
    {
        if (m_iCorners == 0)
            MakeCorners();
        if (m_iPing == 0)
            m_iPing = g_pRenderer_0057d810->CreateTarget(uiWidth / 2, uiHeight / 2, 1, 10, "Leader Bloom Ping", 1, iDepth);
        if (m_iPong == 0)
            m_iPong = g_pRenderer_0057d810->CreateTarget(uiWidth / 2, uiHeight / 2, 1, 10, "Leader Bloom Pong", 1, iDepth);
    }
}
