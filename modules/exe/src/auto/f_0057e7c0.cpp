// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// Draws the groups of every scene of a list, each with a stencil value of its own.
// src: GUESS (confidence: low)
struct Vec4_0057e7c0
{
    // src: GUESS (confidence: low)
    Vec4_0057e7c0(float fX, float fY, float fZ, float fW) : m_fX(fX), m_fY(fY), m_fZ(fZ), m_fW(fW) {}
    // src: GUESS (confidence: low)
    Vec4_0057e7c0(const Vec4_0057e7c0& kOther) : m_fX(kOther.m_fX), m_fY(kOther.m_fY), m_fZ(kOther.m_fZ),
        m_fW(kOther.m_fW) {}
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
struct Scene_0057e6f0
{
    // src: GUESS (confidence: low)
    char m_ac00[0x6c];
    // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetGroups() const { return m_uiGroups; }
    unsigned int m_uiGroups;
};
// src: GUESS (confidence: low)
struct Scenes_0057e7c0
{
    // src: GUESS (confidence: low)
    int m_ai00[3];
    // src: GUESS (confidence: low)
    Scene_0057e6f0** m_ppkScenes;
    // src: GUESS (confidence: low)
    unsigned int m_uiScenes;
};
// src: GUESS (confidence: low)
class Queue_0057e7c0
{
public:
    // src: GUESS (confidence: low)
    unsigned int BeginBatch(void* pkTarget, void* pkDepth, unsigned int uiKind, unsigned int uiState, void* pkView,
                            const char* szName,
                            // src: GUESS (confidence: low) [0x008337a0]
                            Vec4_0057e7c0 kColor, float fDepth, unsigned char ucA, unsigned char ucStencil,
                                unsigned int uiB);
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
};
// src: GUESS (confidence: low)
class Uploader_0057df80
{
public:
    // src: GUESS (confidence: low) [0x0057e6f0]
    void DrawGroup(Scene_0057e6f0* pkScene, int iGroup, int iKind);
    // src: GUESS (confidence: low) [0x0057e7c0]
    void DrawStencils(void* pkTarget, void* pkDepth, Scenes_0057e7c0* pkScenes);

    // src: GUESS (confidence: low)
    int m_ai00[5];
    // src: GUESS (confidence: low)
    Queue_0057e7c0* m_pkQueue;
    // src: GUESS (confidence: low)
    int m_ai18[2];
    // src: GUESS (confidence: low)
    unsigned int m_ui20;
    // src: GUESS (confidence: low)
    int m_ai24[31];
    // src: GUESS (confidence: low)
    unsigned int m_uia0;
};

// src: GUESS (confidence: low) [0x0057e7c0]
void Uploader_0057df80::DrawStencils(void* pkTarget, void* pkDepth, Scenes_0057e7c0* pkScenes)
{
    int iStencil = 1;
    for (unsigned int ui = 0; ui < pkScenes->m_uiScenes; ++ui)
    {
        Scene_0057e6f0* pkScene = pkScenes->m_ppkScenes[ui];
        for (unsigned int uiGroup = 0; uiGroup < pkScene->GetGroups(); ++uiGroup)
        {
            m_pkQueue->BeginBatch(pkTarget, pkDepth, 3, m_uia0, 0, "PRStencil", Vec4_0057e7c0(0.0f, 0.0f, 0.0f, 0.0f),
                                  1.0f, 0,
                                  (unsigned char)iStencil, m_ui20);
            DrawGroup(pkScene, uiGroup, 11);
            ++iStencil;
            m_pkQueue->Commit();
        }
    }
}
