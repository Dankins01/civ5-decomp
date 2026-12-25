// c5d-cflags: -/EHsc -/GL
// Makes the leader shadow maps: a target (the shared one if there is one), a cube map and its depth buffer.

// src: GUESS (confidence: low)
struct RecordView_005852a0
{
    bool m_bValid;     // src: GUESS (confidence: low)
    char m_ac01[0x28b];
    int m_iWidth;      // +0x28c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_004b8280
{
public:
    // src: GUESS (confidence: low) [0x00822900]
    RecordView_005852a0* GetRecord_00822900(unsigned int uiId);
    // src: GUESS (confidence: low) [0x0082c6f0]
    int AddTarget(int iWidth, int iHeight, int iCount, int iFormat, const char* szName, int iMode, int iFlags);
    // src: GUESS (confidence: low) [0x0082c740]
    int CreateCubeTexture(int iSize, unsigned int uiLevels, int iFormat, const char* szName);
    // src: GUESS (confidence: low) [0x0082ca10]
    int AddDepthBuffer(int iWidth, int iHeight, int iFormat, int iCount, int iFlags);
    int m_i00;
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_004b8280* g_pRenderer_004b8280;
// src: GUESS (confidence: low)
class Cache_004b8280
{
public:
    // src: GUESS (confidence: low) [0x004e3000]
    int AddRef(int iHandle);
    int m_i00;
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Cache_004b8280 g_kCache_03fcf180;
// src: GUESS (confidence: low) [0x00c26868]
extern int g_iSharedTarget_00c26868;
// src: GUESS (confidence: low) [0x00c2686c]
extern int g_iSharedTarget_00c2686c;

// src: GUESS (confidence: low)
class Target_00581060
{
private:
    // src: GUESS (confidence: low) [0x0057d590]
    void Allocate(int iSize);
    int m_iTarget;  // src: GUESS (confidence: low)
    int m_iCube;    // src: GUESS (confidence: low)
    int m_iDepth;   // src: GUESS (confidence: low)
    int m_iSize;    // src: GUESS (confidence: low)
};

void Target_00581060::Allocate(int iSize)
{
    if (g_iSharedTarget_00c2686c != 0 && g_iSharedTarget_00c26868 != g_iSharedTarget_00c2686c
        && g_pRenderer_004b8280->GetRecord_00822900(g_iSharedTarget_00c2686c)->m_bValid)
    {
        m_iTarget = g_iSharedTarget_00c2686c;
        g_kCache_03fcf180.AddRef(m_iTarget);
        m_iSize = g_pRenderer_004b8280->GetRecord_00822900(m_iTarget)->m_iWidth;
    }
    else
    {
        m_iTarget = g_pRenderer_004b8280->AddTarget(iSize, iSize, 1, 56, "Leader Shadow Map", 1, 0);
        m_iSize = iSize;
    }
    m_iCube = g_pRenderer_004b8280->CreateCubeTexture(iSize, 1, 56, "Leader Cube Map");
    m_iDepth = g_pRenderer_004b8280->AddDepthBuffer(iSize, iSize, 55, 1, 1);
}
