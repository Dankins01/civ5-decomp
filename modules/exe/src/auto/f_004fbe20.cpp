// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Makes what the map's overlays are drawn with: a renderer of their own, the textures, and the state of the device.
class Renderer_00823180;
class Renderer_004b8280
{
public:
    // src: GUESS (confidence: low) [0x00823180]
    Renderer_00823180* CreateRenderer(int iFirst, int iSecond, int iThird, int iFourth);
    // src: GUESS (confidence: low) [0x0082c6f0]
    int AddTarget(int i0, int i1, int i2, int i3, const char* szName, int i5, int i6);
};
struct Factors_00822ea0
{
    float m_af[4];  // src: GUESS (confidence: low)
};
class Renderer_00822f30
{
public:
    // src: GUESS (confidence: low) [0x00822f30]
    unsigned int AddRenderStates(bool bDepthEnable, bool bDepthWrite, int eDepthFunc, int eCullMode, float fDepthBias);
    // src: GUESS (confidence: low) [0x00822ea0]
    unsigned int AddBlendState(bool bEnable, unsigned short usSource, unsigned short usTarget, unsigned short usHow,
                               unsigned short usSourceAlpha, unsigned short usTargetAlpha, unsigned short usHowAlpha,
                               unsigned char ucWriteMask, const Factors_00822ea0& kFactors);
};
// This file's own copy of a name that exists elsewhere, too.
// src: EXE [0x0095305c]
extern const char g_szTerrain_0095305c[];
class Textures_0044d0f0;
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low) [0x00c16550]
extern int g_pending_00c16550;
// src: GUESS (confidence: low) [0x00c26854]
extern int g_iHandleA_004fc590;
// src: GUESS (confidence: low) [0x00c26858]
extern int g_iHandleB_004fc590;
// src: GUESS (confidence: low) [0x02ea1428]
extern int g_iHeight_00583610;
// src: GUESS (confidence: low) [0x02ea142c]
extern int g_iWidth_00583610;

class HexOverlay_004f0fa0
{
public:
    // src: GUESS (confidence: low) [0x004f0fa0]
    void Create();

    char m_ac00[0x264];
};
class Borders_004edef0
{
public:
    // src: GUESS (confidence: low) [0x004edef0]
    void Create();

    char m_ac00[0x112c0 - 0x268];
};
class Lines_004fbe20
{
public:
    // src: GUESS (confidence: low) [0x004fb8f0]
    void Create();

    char m_ac00[0x11688 - 0x112c0];
};
class System_004fad20
{
public:
    // src: GUESS (confidence: low) [0x004fad20]
    void Init();

    char m_ac00[0x90];
};
class Listener_005eca50
{
public:
    // src: GUESS (confidence: low) [0x005ecd10]
    void Attach();

    int m_i00;
};

class Overlays_004fbe20
{
public:
    // src: GUESS (confidence: low) [0x004fbe20]
    void Create(int iFlags);

private:
    Renderer_00823180* m_pkRenderer;  // src: GUESS (confidence: low)
    HexOverlay_004f0fa0 m_kHexes;  // src: GUESS (confidence: low)
    Borders_004edef0 m_kBorders;  // src: GUESS (confidence: low)
    Lines_004fbe20 m_kLines;  // src: GUESS (confidence: low)
    System_004fad20 m_kSystem;  // src: GUESS (confidence: low)
    Listener_005eca50 m_kListener;  // src: GUESS (confidence: low)
    unsigned int m_uiStates;  // src: GUESS (confidence: low)
    unsigned int m_uiBlend;  // src: GUESS (confidence: low)
    int m_iLevel;  // src: GUESS (confidence: low)
    bool m_bFlags;  // src: GUESS (confidence: low)
};

void Overlays_004fbe20::Create(int iFlags)
{
    m_pkRenderer = ((Renderer_004b8280*)g_pkTextures_0044d0f0)->CreateRenderer(0x2000, 0x80, 0x100000, 0);
    int iSize;
    bool bScreen;
    switch (g_pending_00c16550)
    {
    case 1:
        iSize = 0x800;
        bScreen = false;
        break;
    case 2:
        iSize = 0x800;
        bScreen = true;
        break;
    default:
        iSize = 0x400;
        bScreen = false;
        break;
    }
    g_iHandleA_004fc590 = ((Renderer_004b8280*)g_pkTextures_0044d0f0)->AddTarget(iSize, iSize, 0, 0x102,
            g_szTerrain_0095305c, 1, 0);
    if (bScreen)
        g_iHandleB_004fc590 = ((Renderer_004b8280*)g_pkTextures_0044d0f0)->AddTarget(g_iWidth_00583610,
                g_iHeight_00583610, 0, 0x102, "Screen Overlay", 1, 0);
    else
        g_iHandleB_004fc590 = 0;
    m_kLines.Create();
    m_kBorders.Create();
    m_kHexes.Create();
    m_kSystem.Init();
    m_kListener.Attach();
    m_uiStates = ((Renderer_00822f30*)g_pkTextures_0044d0f0)->AddRenderStates(true, true, 2, 1, 0.0f);
    Factors_00822ea0 kFactors;
    m_uiBlend = ((Renderer_00822f30*)g_pkTextures_0044d0f0)->AddBlendState(true, 2, 6, 1, 2, 6, 1, 0xf, kFactors);
    m_iLevel = 1;
    m_bFlags = iFlags != 0;
}
