// c5d-cflags: -/EHsc -/GL
// Closes a scene of loose pieces: its base, its inner scene, its two loading jobs, its shared targets, its meshes and
// all its textures.
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Owner_00514280
{
public:
    // src: GUESS (confidence: low) [0x00514280]
    void Close();

    char m_ac000[0x520];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Scene_00652060
{
public:
    // src: GUESS (confidence: low) [0x00652060]
    void Shutdown();
};
struct Task_0044d0f0;
// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x008255b0]
    void DeleteTask(Task_0044d0f0* pTask);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low)
class Cache_004b8280
{
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Release(int iTexture);
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Cache_004b8280 g_kCache_03fcf180;
// src: GUESS (confidence: low) [0x00c26868]
extern int g_iSharedTarget_00c26868;
// src: GUESS (confidence: low) [0x00c2686c]
extern int g_iSharedTarget_00c2686c;
// src: GUESS (confidence: low) [0x00c2685c]
extern int g_iTexture_00c2685c;
// src: GUESS (confidence: low) [0x00c164fc]
extern unsigned int g_uiShadows_00c164fc;
// src: GUESS (confidence: low)
class BufferOwner_0082f4f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~BufferOwner_0082f4f0() { FreeBuffer(); }
    // src: GUESS (confidence: low) [0x0082f4f0]
    void FreeBuffer();
    // src: GUESS (confidence: low)
    __forceinline void operator delete(void* pBlock) { FStringFree(pBlock); }
};
struct Delegate_004d0fd0;
// src: GUESS (confidence: low) [0x004d0fd0]
void Unregister_004d0fd0(const Delegate_004d0fd0& kDelegate);
// src: GUESS (confidence: low)
class Pieces_007a8d70 : public Owner_00514280
{
public:
    // src: GUESS (confidence: low) [0x00652730]
    void Close();
    // src: GUESS (confidence: low) [0x00652560]
    void OnEvent_00652560(int iArg);

    char m_ac520[0x644];  // src: GUESS (confidence: low)
    BufferOwner_0082f4f0* m_apkMeshes[5];  // src: GUESS (confidence: low)
    int m_aiMeshTextures[5];  // src: GUESS (confidence: low)
    char m_acb8c[0x18];  // src: GUESS (confidence: low)
    unsigned int m_uiTextures;  // src: GUESS (confidence: low)
    unsigned int m_uiDetails;  // src: GUESS (confidence: low)
    unsigned int m_uiNormals;  // src: GUESS (confidence: low)
    unsigned int m_uiMasks;  // src: GUESS (confidence: low)
    unsigned int m_uiShadows;  // src: GUESS (confidence: low)
    int m_aiTextures[0x1fa0];  // src: GUESS (confidence: low)
    int m_aiDetails[0x400];  // src: GUESS (confidence: low)
    int m_aiNormals[0x400];  // src: GUESS (confidence: low)
    int m_aiMasks[0x400];  // src: GUESS (confidence: low)
    int m_aiShadows[0x1fa0];  // src: GUESS (confidence: low)
    Task_0044d0f0* m_pTask1;  // src: GUESS (confidence: low)
    Task_0044d0f0* m_pTask2;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PiecesDelegate_00652730
{
    int m_iUnused;  // src: GUESS (confidence: low)
    Pieces_007a8d70* m_pTarget;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void (Pieces_007a8d70::*m_pfnMethod)(int);
};
// src: GUESS (confidence: low)
void Pieces_007a8d70::Close()
{
    Owner_00514280::Close();
    reinterpret_cast<Scene_00652060*>(m_ac520)->Shutdown();
    g_pkTextures_0044d0f0->DeleteTask(m_pTask1);
    g_pkTextures_0044d0f0->DeleteTask(m_pTask2);
    g_kCache_03fcf180.Release(g_iSharedTarget_00c26868);
    g_kCache_03fcf180.Release(g_iSharedTarget_00c2686c);
    g_kCache_03fcf180.Release(g_iTexture_00c2685c);
    for (int i = 0; i < 5; ++i)
    {
        g_kCache_03fcf180.Release(m_aiMeshTextures[i]);
        delete m_apkMeshes[i];
        m_apkMeshes[i] = 0;
    }
    for (unsigned int ui = 0; ui < m_uiTextures; ++ui)
        g_kCache_03fcf180.Release(m_aiTextures[ui]);
    for (unsigned int ui = 0; ui < m_uiDetails; ++ui)
        g_kCache_03fcf180.Release(m_aiDetails[ui]);
    for (unsigned int ui = 0; ui < m_uiNormals; ++ui)
        g_kCache_03fcf180.Release(m_aiNormals[ui]);
    for (unsigned int ui = 0; ui < m_uiMasks; ++ui)
        g_kCache_03fcf180.Release(m_aiMasks[ui]);
    if (g_uiShadows_00c164fc != 0)
    {
        for (unsigned int ui = 0; ui < m_uiShadows; ++ui)
            g_kCache_03fcf180.Release(m_aiShadows[ui]);
    }
    PiecesDelegate_00652730 kDelegate;
    kDelegate.m_pfnMethod = &Pieces_007a8d70::OnEvent_00652560;
    kDelegate.m_pTarget = this;
    Unregister_004d0fd0(reinterpret_cast<const Delegate_004d0fd0&>(kDelegate));
}
