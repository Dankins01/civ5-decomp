// c5d-cflags: -/EHsc -/GL
// Sets the textures a building's material uses.

// src: GUESS (confidence: low)
struct Material_005c3770
{
    int m_i00;
    unsigned short m_usTexture0;  // src: GUESS (confidence: low)
    unsigned short m_usTexture1;  // src: GUESS (confidence: low)
    unsigned short m_usTexture2;  // src: GUESS (confidence: low)
    unsigned short m_usTexture3;  // src: GUESS (confidence: low)
    unsigned short m_usTexture4;  // src: GUESS (confidence: low)
    unsigned short m_usTexture5;  // src: GUESS (confidence: low)
    unsigned short m_usTexture6;  // src: GUESS (confidence: low)
    unsigned short m_usTexture7;  // src: GUESS (confidence: low)
    unsigned short m_usTexture8;  // src: GUESS (confidence: low)
    unsigned short m_usTexture9;  // src: GUESS (confidence: low)
    unsigned short m_ausRest[16];
    unsigned short m_usFlags0;  // src: GUESS (confidence: low)
    unsigned short m_usFlags1;  // src: GUESS (confidence: low)
    unsigned short m_usFlags2;  // src: GUESS (confidence: low)
    unsigned short m_usFlags3;  // src: GUESS (confidence: low)
    unsigned short m_usFlags4;  // src: GUESS (confidence: low)
    unsigned short m_usFlags5;  // src: GUESS (confidence: low)
    unsigned short m_usFlags6;  // src: GUESS (confidence: low)
    unsigned short m_usFlags7;  // src: GUESS (confidence: low)
    unsigned short m_usFlags8;  // src: GUESS (confidence: low)
    unsigned short m_usFlags9;  // src: GUESS (confidence: low)
    unsigned short m_ausRest2[24];
    unsigned char m_ucTextures;        // +0x7c, src: GUESS (confidence: low)
    unsigned char m_uc7d;              // +0x7d, src: GUESS (confidence: low)
};
// These texts are in the EXE more than once, so they are named here.
// src: EXE [0x00962f3c]
extern const char g_szCubelight_00962f3c[];  // "Assets/Shared/Improvements_Cubelight.dds"
// src: EXE [0x00962f68]
extern const char g_szSharp_00962f68[];  // "Assets/Buildings/City/HiConReflMap_sharp.dds"
// src: EXE [0x00962f98]
extern const char g_szSoft_00962f98[];  // "Assets/Buildings/City/HiConReflMap_soft.dds"
// src: EXE [0x00962f18]
extern const char g_szBlack_00962f18[];  // "Assets/Buildings/Shared/black.dds"
// src: GUESS (confidence: low) [0x008477c0]
unsigned short LoadTexture_008477c0(const char* szFile, int iFlags, int iOptions);
// src: GUESS (confidence: low)
class Building_005c3770
{
public:
    // src: GUESS (confidence: low) [0x005c3770]
    void SetTextures();
    int m_ai00[9];
    Material_005c3770 m_kMaterial;  // +0x24, src: GUESS (confidence: low)
};

void Building_005c3770::SetTextures()
{
    m_kMaterial.m_usTexture0 = 0;
    m_kMaterial.m_usFlags0 = 2;
    m_kMaterial.m_usTexture1 = LoadTexture_008477c0(g_szBlack_00962f18, 0x20000, 0);
    m_kMaterial.m_usFlags1 = 2;
    m_kMaterial.m_usTexture2 = LoadTexture_008477c0(g_szCubelight_00962f3c, 0x20000, 0);
    m_kMaterial.m_usFlags2 = 2;
    m_kMaterial.m_usTexture3 = LoadTexture_008477c0(g_szSharp_00962f68, 0x20000, 0);
    m_kMaterial.m_usFlags3 = 2;
    m_kMaterial.m_usTexture4 = LoadTexture_008477c0(g_szSoft_00962f98, 0x20000, 0);
    m_kMaterial.m_usFlags4 = 2;
    m_kMaterial.m_usTexture5 = 0;
    m_kMaterial.m_usFlags5 = 0;
    m_kMaterial.m_usTexture6 = 0;
    m_kMaterial.m_usFlags6 = 5;
    m_kMaterial.m_usTexture7 = 0;
    m_kMaterial.m_usFlags7 = 0;
    m_kMaterial.m_usTexture8 = 0;
    m_kMaterial.m_usFlags8 = 0;
    m_kMaterial.m_usTexture9 = 0;
    m_kMaterial.m_usFlags9 = 5;
    m_kMaterial.m_ucTextures = 10;
    m_kMaterial.m_uc7d = 0;
}
