// c5d-cflags: -/EHsc -/GL
// Chooses the level of detail of the terrain: makes its two meshes again with that level's part of the indices, and one
// more for the next level.

// src: GUESS (confidence: low)
class Renderer_00536600
{
public:
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseHandle(unsigned int uiHandle);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_00536600* g_pRenderer_00536600;
// src: GUESS (confidence: low) [0x02cdad9c]
extern int g_iShaderModel_00536600;

// src: GUESS (confidence: low)
class Terrain_00536600
{
public:
    // src: GUESS (confidence: low) [0x00536600]
    void SetLevel(unsigned int uiLevel);
    // src: GUESS (confidence: low) [0x005363d0]
    void MakeMesh(unsigned int* puiHandle, int iTexture0, int iTexture8, int iSet, bool bPart, unsigned int uiFirst, int iWidth,
        int iHeight);
    char m_ac000[0xd4];
    int m_iWidth;               // +0x0d4
    int m_iHeight;              // +0x0d8
    char m_ac0dc[0x5c];
    unsigned int m_uiSets;      // +0x138
    char m_ac13c[0x20];
    unsigned int m_uiMeshA;     // +0x15c
    unsigned int m_uiMeshB;     // +0x160
    unsigned int m_uiMeshNext;  // +0x164
    char m_ac168[0x28];
    int m_iTextureB0;           // +0x190
    int m_iTextureB8;           // +0x194
    int m_iTextureA0;           // +0x198
    int m_iTextureA8;           // +0x19c
    char m_ac1a0[0x24];
    unsigned int m_uiLevel;     // +0x1c4
    unsigned int m_uiNext;      // +0x1c8
};

void Terrain_00536600::SetLevel(unsigned int uiLevel)
{
    if (g_iShaderModel_00536600 < 10)
        return;
    g_pRenderer_00536600->ReleaseHandle(m_uiMeshA);
    g_pRenderer_00536600->ReleaseHandle(m_uiMeshB);
    g_pRenderer_00536600->ReleaseHandle(m_uiMeshNext);
    m_uiMeshA = 0;
    m_uiMeshB = 0;
    m_uiMeshNext = 0;
    int iFirst = 0;
    int iWidth = m_iWidth;
    int iHeight = m_iHeight;
    for (unsigned int i = 0; i < uiLevel; ++i)
    {
        iFirst += (iWidth - 1) * (iHeight - 1) * 16;
        iWidth = (iWidth >> 1) + 1;
        iHeight = (iHeight >> 1) + 1;
    }
    unsigned int uiSet;
    for (uiSet = 1; uiSet < 5; ++uiSet)
    {
        if (m_uiSets & (1 << uiSet))
            break;
    }
    if (uiSet == 5)
        uiSet = 0;
    MakeMesh(&m_uiMeshA, m_iTextureA0, m_iTextureA8, uiSet, true, iFirst, iWidth, iHeight);
    MakeMesh(&m_uiMeshB, m_iTextureB0, m_iTextureB8, uiSet, true, iFirst, iWidth, iHeight);
    m_uiLevel = uiLevel;
    unsigned int uiNext = uiLevel + 1;
    if (uiNext >= 4)
        uiNext = 4;
    int iNextFirst = 0;
    int iNextWidth = m_iWidth;
    int iNextHeight = m_iHeight;
    for (unsigned int j = 0; j < uiNext; ++j)
    {
        iNextFirst += (iNextWidth - 1) * (iNextHeight - 1) * 16;
        iNextWidth = (iNextWidth >> 1) + 1;
        iNextHeight = (iNextHeight >> 1) + 1;
    }
    m_uiNext = uiNext;
    MakeMesh(&m_uiMeshNext, 0, 0, 0, true, iNextFirst, iNextWidth, iNextHeight);
}
