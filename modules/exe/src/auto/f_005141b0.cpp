// c5d-cflags: -/EHsc -/GL
// Gets the terrain's decals ready: their empty texture, shader and list of files, and a buffer that numbers the corners of
// as many as fit.
// src: GUESS (confidence: low) [0x0045e0a0]

// src: EXE [0x00955a70]
extern const char g_szAppGraphicsTerraindecalsystem_00955a70[];
void* FireMalloc_0084bf80(unsigned int uiSize, int iAlignment, const char* szFile, int iLine, int iPool, int iTag);
inline void* operator new(unsigned int uiSize, const char* szFile, int iLine, unsigned int uiPool,
                          unsigned int uiTag) { return FireMalloc_0084bf80(uiSize, 1, szFile, iLine, uiPool, uiTag); }
inline void* operator new[](unsigned int uiSize, const char* szFile, int iLine, unsigned int uiPool,
                            unsigned int uiTag) { return FireMalloc_0084bf80(uiSize, 1, szFile, iLine, uiPool, uiTag); }
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class Renderer_005e5600
{
public:
    // src: GUESS (confidence: low) [0x0082c5e0]
    int FindTexture(const char* szName);
    // src: GUESS (confidence: low) [0x0082c390]
    int CreateIndexBuffer(int bWide, unsigned int uiIndices, const void* pData, int iA, int iB);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_005e5600* g_pRenderer_005e5600;
// src: GUESS (confidence: low)
class Grid_005133c0
{
public:
    // src: GUESS (confidence: low) [0x005133c0]
    void Clear();
    char m_ac00[0x24];  // src: GUESS (confidence: low)
    __forceinline void SetOwner(int* piOwner) { m_piOwner = piOwner; }
    int* m_piOwner;  // src: GUESS (confidence: low)
    char m_ac28[0x4dc - 0x6c - 0x28];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FBin2D
{
public:
    // src: GUESS (confidence: low) [0x00512990]
    void Init_00512990();
};
// src: GUESS (confidence: low)
class Shader_007e5a00
{
public:
    // src: GUESS (confidence: low) [0x007e5a00]
    Shader_007e5a00();
    int m_ai00[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Decals_005141b0
{
public:
    // src: GUESS (confidence: low) [0x005141b0]
    void Init();
    // src: GUESS (confidence: low) [0x00513ac0]
    void LoadNames(const char* szFile);
    int m_iBuffer;  // src: GUESS (confidence: low)
    char m_ac004[0x14];  // src: GUESS (confidence: low)
    Shader_007e5a00* m_pkShader;  // src: GUESS (confidence: low)
    char m_ac01c[0x50];  // src: GUESS (confidence: low)
    Grid_005133c0 m_kGrid;  // src: GUESS (confidence: low)
    int m_ai4dc[5];  // src: GUESS (confidence: low)
    int m_iTexture;  // src: GUESS (confidence: low)
};

void Decals_005141b0::Init()
{
    m_iTexture = g_pRenderer_005e5600->FindTexture("blank_texture_spec_decal.dds");
    Grid_005133c0& kGrid = m_kGrid;
    kGrid.Clear();
    kGrid.SetOwner(m_ai4dc);
    ((FBin2D*)&kGrid)->Init_00512990();
    m_pkShader = new (".\\App\\Graphics\\TerrainDecalSystem.cpp", 0x11, 0x2b, 0x104) Shader_007e5a00();
    LoadNames("assets/Decals/decal_filenames.xml");
    unsigned short* pusCorners = new (g_szAppGraphicsTerraindecalsystem_00955a70, 0x15, 0x2b,
                                      0x104) unsigned short[0xffff];
    for (unsigned int i = 0; i < 0xffff; ++i)
        pusCorners[i] = (unsigned short)i;
    m_iBuffer = g_pRenderer_005e5600->CreateIndexBuffer(0, 0xffff, pusCorners, 0, 0);
    FStringFree(pusCorners);
}
