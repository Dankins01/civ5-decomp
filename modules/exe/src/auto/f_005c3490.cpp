// c5d-cflags: -/EHsc -/GL
// Makes what this drawer needs again: its buffers, the pages for its constants, a sampler and five shaders.
#include <new>

// src: GUESS (confidence: low)
struct Color_005c3490
{
    // src: GUESS (confidence: low)
    __forceinline Color_005c3490(float fR, float fG, float fB, float fA) : r(fR), g(fG), b(fB), a(fA) {}
    float r, g, b, a;
};
// src: GUESS (confidence: low)
class Renderer_005c3490
{
public:
    // src: GUESS (confidence: low) [0x00823180]
    void* CreateBuffers(int iA, int iB, int iC, int iD);
    // src: GUESS (confidence: low) [0x0082cba0]
    void* CreatePage(int iA, unsigned int uiSize);
    // src: GUESS (confidence: low) [0x00822ea0]
    int CreateSampler(int iA, int iB, int iC, int iD, int iE, int iF, int iG, int iH, const Color_005c3490& kBorder);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_005c3490* g_pRenderer_005c3490;
// src: GUESS (confidence: low)
class Constants_005c3490
{
public:
    // src: GUESS (confidence: low) [0x00835db0]
    void* Create();
};
// src: GUESS (confidence: low) [0x02c713c4]
extern Constants_005c3490* g_pConstantsA_005c3490;
// src: GUESS (confidence: low) [0x02c713ac]
extern Constants_005c3490* g_pConstantsB_005c3490;

// src: GUESS (confidence: low)
struct Shader_005c3490
{
    // src: GUESS (confidence: low)
    __forceinline Shader_005c3490() : m_iTexture(0), m_iOther(0) {}
    // src: GUESS (confidence: low) [0x0082a120]
    ~Shader_005c3490();
    int m_0;
    int m_iTexture;
    int m_iOther;
    int m_aiRest[9];
};
// src: GUESS (confidence: low)
struct Shader0_005c3490
{
    // src: GUESS (confidence: low) [0x007e5c20]
    Shader0_005c3490();
    char m_ac00[0x30];
};
// src: GUESS (confidence: low)
struct Shader1_005c3490
{
    // src: GUESS (confidence: low) [0x007e5cf0]
    Shader1_005c3490();
    char m_ac00[0x30];
};
// src: GUESS (confidence: low)
struct Shader2_005c3490
{
    // src: GUESS (confidence: low) [0x007e48f0]
    Shader2_005c3490();
    char m_ac00[0x30];
};
// src: GUESS (confidence: low)
struct Shader3_005c3490
{
    // src: GUESS (confidence: low) [0x007e49c0]
    Shader3_005c3490();
    char m_ac00[0x30];
};
// src: GUESS (confidence: low)
struct Shader4_005c3490
{
    // src: GUESS (confidence: low) [0x007e3e00]
    Shader4_005c3490();
    char m_ac00[0x30];
};
// src: GUESS (confidence: low)
class List_005c3490
{
public:
    // src: GUESS (confidence: low) [0x004e5320]
    void SetSize(const Shader_005c3490& kFill, unsigned int uiCount);
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        Destroy(m_pItems, m_uiCount);
        m_uiCount = 0;
    }
    // src: GUESS (confidence: low)
    static __forceinline void Destroy(Shader_005c3490* pItems, unsigned int uiCount)
    {
        for (unsigned int i = 0; i < uiCount; ++i)
            pItems[i].~Shader_005c3490();
    }
    Shader_005c3490* m_pItems;
    unsigned int m_uiCount;
};
// src: GUESS (confidence: low)
class Drawer_005c3490
{
public:
    // src: GUESS (confidence: low) [0x005c3490]
    void Create();
    // src: GUESS (confidence: low) [0x005c2ec0]
    void Release();
    // src: GUESS (confidence: low) [0x005c2f30]
    void Reset();

    char m_ac00[0x48];
    void* m_pBuffers;            // +0x48
    void* m_apPages[2];          // +0x4c
    void* m_apConstants[2];      // +0x54
    void* m_pPage;               // +0x5c
    void* m_pConstants;          // +0x60
    char m_ac64[0x5e94 - 0x64];
    bool m_bReady;               // +0x5e94
    char m_ac5e95[0x5f2c - 0x5e95];
    int m_iSampler;              // +0x5f2c
    List_005c3490 m_kShaders;        // +0x5f30
};

void Drawer_005c3490::Create()
{
    Release();
    m_pBuffers = g_pRenderer_005c3490->CreateBuffers(4, 4, 0, 0);
    m_pPage = g_pRenderer_005c3490->CreatePage(0x20, 0x400);
    m_pConstants = g_pConstantsA_005c3490->Create();
    for (int i = 0; i < 2; ++i)
    {
        m_apPages[i] = g_pRenderer_005c3490->CreatePage(0x1000, 0x80000);
        m_apConstants[i] = g_pConstantsB_005c3490->Create();
    }
    m_iSampler = g_pRenderer_005c3490->CreateSampler(1, 2, 5, 1, 1, 5, 1, 15, Color_005c3490(0, 0, 0, 0));
    if (m_kShaders.m_uiCount != 0)
        m_kShaders.Clear();
    m_kShaders.SetSize(Shader_005c3490(), 5);
    new (&m_kShaders.m_pItems[0]) Shader0_005c3490;
    new (&m_kShaders.m_pItems[1]) Shader1_005c3490;
    new (&m_kShaders.m_pItems[2]) Shader2_005c3490;
    new (&m_kShaders.m_pItems[3]) Shader3_005c3490;
    new (&m_kShaders.m_pItems[4]) Shader4_005c3490;
    Reset();
    m_bReady = true;
}
