// c5d-cflags: -/EHsc -/GL
// Draws every group of an effect: hands each its matrices, then its particles.

// src: GUESS (confidence: low)
struct Matrix_0059fdc0
{
    float m_af[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Constants_0059fdc0
{
    Matrix_0059fdc0 m_kItem;    // src: GUESS (confidence: low)
    Matrix_0059fdc0 m_kShared;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ConstantBuffer_0059fdc0
{
public:
    // src: GUESS (confidence: low) [0x007e1320]
    Constants_0059fdc0* Map(int iArg);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Unmap(int iArg);
    char m_ac[0x1c];
};
// src: GUESS (confidence: low) [0x04daec48]
extern ConstantBuffer_0059fdc0 g_akBuffers_0059fdc0[];
// src: GUESS (confidence: low)
class Queue_005a24b0
{
public:
    // src: GUESS (confidence: low) [0x00833510]
    void Reset();
    // src: GUESS (confidence: low) [0x008334e0]
    void EnqueueAll();
};
// src: GUESS (confidence: low)
struct EffectData_005a24b0;
// src: GUESS (confidence: low)
struct Effect_005a24b0
{
    EffectData_005a24b0* m_pkData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_008f94a0
{
public:
    // src: GUESS (confidence: low) [0x0085eea0]
    bool HasNonZero(int iGroup) const;
};
// src: GUESS (confidence: low)
class ItemList_0059fdc0
{
public:
    // src: GUESS (confidence: low) [0x0085e550]
    Matrix_0059fdc0* GetItem(int iItem);
};
// src: GUESS (confidence: low)
class Particles_005a24b0
{
public:
    // src: GUESS (confidence: low) [0x005a24b0]
    void Draw(Effect_005a24b0* pkEffect, int iGroup, Queue_005a24b0* pkQueue, void* p1, void* p2, void* p3, void* p4,
              void* p5,
              unsigned int uiFlags, unsigned int uiExtra, int iLayer);
    int m_ai00[4];
    Matrix_0059fdc0 m_kShared;  // +0x10, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EffectData_005a24b0
{
    // src: GUESS (confidence: low) [0x005a3290]
    void Draw(void* pTarget, unsigned int uiFlags, int iLayer);
    int m_ai00[5];
    Queue_005a24b0* m_pQueue;        // +0x14, src: GUESS (confidence: low)
    int* m_piBuffers;                // +0x18, src: GUESS (confidence: low)
    int m_ai1c[6];
    Particles_005a24b0 m_kParticles; // +0x34, src: GUESS (confidence: low)
    int m_ai84[99];
    unsigned int m_uiGroups;         // +0x210, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Drawer_0059fdc0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Drawer_0059fdc0(EffectData_005a24b0* pScene) : m_pScene(pScene) {}
    // src: GUESS (confidence: low)
    __forceinline void SetConstants(int iItem)
    {
        Particles_005a24b0& kItems = m_pScene->m_kParticles;
        ConstantBuffer_0059fdc0& kBuffer = g_akBuffers_0059fdc0[m_pScene->m_piBuffers[iItem]];
        Constants_0059fdc0* pConstants = kBuffer.Map(0);
        pConstants->m_kItem = *((ItemList_0059fdc0&)kItems).GetItem(iItem);
        pConstants->m_kShared = kItems.m_kShared;
        kBuffer.Unmap(0);
    }
    EffectData_005a24b0* m_pScene;  // src: GUESS (confidence: low)
};

void EffectData_005a24b0::Draw(void* pTarget, unsigned int uiFlags, int iLayer)
{
    m_pQueue->Reset();
    unsigned int uiDrawn = 0;
    Drawer_0059fdc0 kDrawer(this);
    for (unsigned int ui = 0; ui < m_uiGroups; ++ui)
    {
        Particles_005a24b0& kParticles = m_kParticles;
        if (((Host_008f94a0&)kParticles).HasNonZero(ui))
        {
            ++uiDrawn;
            ConstantBuffer_0059fdc0& kBuffer = g_akBuffers_0059fdc0[m_piBuffers[ui]];
            Constants_0059fdc0* pConstants = kBuffer.Map(0);
            pConstants->m_kItem = *((ItemList_0059fdc0&)kParticles).GetItem(ui);
            pConstants->m_kShared = kParticles.m_kShared;
            kBuffer.Unmap(0);
            kParticles.Draw((Effect_005a24b0*)&kDrawer, ui, m_pQueue, pTarget, 0, 0, 0, 0, uiFlags, 0, iLayer);
        }
    }
    if (uiDrawn > 0)
        m_pQueue->EnqueueAll();
}
