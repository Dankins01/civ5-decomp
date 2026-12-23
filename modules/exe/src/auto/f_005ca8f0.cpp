// c5d-cflags: -/EHsc -/GL
// Draws a model for one player into that player's scene, with its attached items, then lists what is drawn in the pane.

// src: GUESS (confidence: low)
struct Parts_005ca8f0;
// src: GUESS (confidence: low)
class Item_005ca8f0;
// src: GUESS (confidence: low)
class Items_005ca8f0
{
public:
    // src: GUESS (confidence: low) [0x0084d8d0]
    Item_005ca8f0* GetItem(unsigned int uiItem);
    int m_ai00[13];
    unsigned short m_usItems;    // +0x34
};
// src: GUESS (confidence: low)
struct Skeleton_005ca8f0
{
    int m_i0;
    Items_005ca8f0* m_pItems;          // +0x04
};
// src: GUESS (confidence: low)
struct Values_005ca8f0
{
    int m_i00;
    int m_iFirst;                // +0x04
    int m_ai08[2];
    int m_iCount;                // +0x10
    int m_ai14[3];
    const Parts_005ca8f0* m_pParts;    // +0x20
    int m_ai24[2];
    int m_ai2c[9];               // +0x2c
    int m_iFlags;                // +0x50
};
// src: GUESS (confidence: low)
class Model_005ca8f0
{
public:
    // src: GUESS (confidence: low) [0x005c7440]
    Skeleton_005ca8f0* GetSkeleton();
    // src: GUESS (confidence: low) [0x00680350]
    Values_005ca8f0* GetValues() const;
    int m_ai0[2];
    float m_fTime;               // +0x08
    int m_i0c;
    int m_i10;
    int m_iKind;                 // +0x14
};
// src: GUESS (confidence: low)
class Scene_005ca8f0
{
public:
    // src: GUESS (confidence: low) [0x004dd2e0]
    void SetSkeleton(Skeleton_005ca8f0* pSkeleton);
    char m_ac000[0x228];
    float m_fScale;              // +0x228
    char m_ac22c[0x23c - 0x22c];
    float m_fEnd;                // +0x23c
};
// src: GUESS (confidence: low)
class Pane_005ca8f0
{
public:
    // src: GUESS (confidence: low) [0x005c9090]
    void DrawAll(int iFirst, int iCount, const Parts_005ca8f0* pParts, int iKind, int iFlags);
    int m_ai0[2];
    int* m_piPlaces;             // +0x08
    int m_iMode;                 // +0x0c
};
// src: GUESS (confidence: low)
struct Scenes_005ca8f0
{
    int m_ai00[8];
    Pane_005ca8f0 m_aakPanes[20][2];   // +0x020
    int m_ai2a0[4];
    Scene_005ca8f0 m_akScenes[1];      // +0x2b0
};
// src: GUESS (confidence: low) [0x00c36950]
extern Scenes_005ca8f0* g_pScenes_005ca8f0;
// src: GUESS (confidence: low)
class Sampler_005ca8f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Sampler_005ca8f0(float fEnd, float fStart) : m_pItem(0), m_i0c(0), m_i10(0), m_i14(0)
    {
        m_fEnd = fEnd;
        m_fStart = fStart;
    }
    // src: GUESS (confidence: low) [0x004e1430]
    void Sample(Item_005ca8f0* pItem);
    Item_005ca8f0* m_pItem;
    float m_fEnd;
    float m_fStart;
    int m_i0c;
    int m_i10;
    int m_i14;
};

// src: GUESS (confidence: low)
class Drawer_005ca8f0
{
public:
    // src: GUESS (confidence: low) [0x005ca8f0]
    void Draw(int iPlayer);
    int m_ai00[4];
    Model_005ca8f0* m_pModel;          // +0x10
    int m_iPane;                 // +0x14
    float m_fStart;              // +0x18
    float m_fEnd;                // +0x1c
    int m_i20;
    float m_fScale;              // +0x24
    int m_iMode;                 // +0x28
};

void Drawer_005ca8f0::Draw(int iPlayer)
{
    Skeleton_005ca8f0* pSkeleton = m_pModel->GetSkeleton();
    Items_005ca8f0* pItems = pSkeleton->m_pItems;
    if (pItems && pItems->m_usItems > 0)
    {
        float fEnd = m_fEnd + m_pModel->m_fTime;
        float fStart = m_fStart + m_pModel->m_fTime;
        Scene_005ca8f0& kScene = g_pScenes_005ca8f0->m_akScenes[iPlayer];
        kScene.m_fScale = m_fScale;
        kScene.m_fEnd = fEnd;
        kScene.SetSkeleton(pSkeleton);
        unsigned int uiItems = pItems->m_usItems;
        Sampler_005ca8f0 kSampler(fEnd, fStart);
        for (unsigned int ui = 0; ui < uiItems; ++ui)
        {
            Item_005ca8f0* pItem = pItems->GetItem(ui);
            kSampler.m_pItem = pItem;
            kSampler.Sample(pItem);
        }
    }
    Pane_005ca8f0& kPane = g_pScenes_005ca8f0->m_aakPanes[iPlayer][m_iPane];
    Values_005ca8f0* pValues = m_pModel->GetValues();
    kPane.m_piPlaces = pValues->m_ai2c;
    kPane.m_iMode = m_iMode;
    kPane.DrawAll(pValues->m_iFirst, pValues->m_iCount, pValues->m_pParts, m_pModel->m_iKind, pValues->m_iFlags);
}
