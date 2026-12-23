// c5d-cflags: -/EHsc -/GL
// Makes a mesh for a piece of terrain: its textures come from the caller, the terrain's own set (by the
// lowest level that is in use) and the shared tables.

// src: GUESS (confidence: low)
struct Mesh_005368e0
{
    unsigned short m_usType;
    unsigned short m_us02;
    int m_iIndexBuffer;               // +0x04
    int m_iVertexBuffer;              // +0x08
    int m_iPrimitives;                // +0x0c
    unsigned int m_uiFirstIndex;      // +0x10
    unsigned int m_uiFirstVertex;     // +0x14
    unsigned short m_ausTextures[26]; // +0x18
    unsigned short m_ausSamplers[16]; // +0x4c
    unsigned short m_us6c;
    unsigned short m_aus6e[3];
    unsigned short m_us74;
    unsigned short m_aus76[3];
    unsigned char m_uc7c;
    unsigned char m_uc7d;
    unsigned char m_uc7e;
    unsigned char m_uc7f;
};

// src: GUESS (confidence: low)
class Renderer_005368e0
{
public:
    // src: GUESS (confidence: low) [0x0082ca50]
    void CreateMesh(Mesh_005368e0** ppMesh, unsigned int* puiHandle, unsigned int uiType);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_005368e0* g_pRenderer_005368e0;

// src: GUESS (confidence: low)
struct Textures_005368e0
{
    char m_ac000[0x3d0];
    int m_aiA[5];  // +0x3d0
    int m_aiB[5];  // +0x3e4
    char m_ac3f8[0x134];
    int m_iVertexBuffer;  // +0x52c
    char m_ac530[0x4];
    int m_iIndexBuffer;  // +0x534
    char m_ac538[0x2c];
    int m_i564;  // +0x564
};

// Shared textures by level.
// src: GUESS (confidence: low) [0x00c163fc]
extern int g_aiShared_00c163fc[5];
// src: GUESS (confidence: low) [0x00c16410]
extern int g_aiShared_00c16410[5];
// src: GUESS (confidence: low) [0x00c2685c]
extern int g_iShared_00c2685c;

// src: GUESS (confidence: low)
class Terrain_005368e0
{
public:
    // src: GUESS (confidence: low) [0x005368e0]
    void MakeMesh(unsigned int* puiHandle, int iTexture0, int iTexture1, int iTexture3, int iTexture2, int iPrimitives);
    // The lowest level in use, 0 for none.
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetLevel() const
    {
        unsigned int uiLevel = 1;
        for (; uiLevel < 5; ++uiLevel)
        {
            if (m_uiLevels & (1 << uiLevel))
                break;
        }
        if (uiLevel == 5)
            uiLevel = 0;
        return uiLevel;
    }
    char m_ac000[0xcc];
    unsigned int m_uiFirstVertex;  // +0xcc
    unsigned int m_uiFirstIndex;   // +0xd0
    char m_ac0d4[0x18];
    unsigned short m_usEC;         // +0xec
    char m_ac0ee[0x4a];
    unsigned int m_uiLevels;       // +0x138
    Textures_005368e0* m_pTextures;      // +0x13c
};

void Terrain_005368e0::MakeMesh(unsigned int* puiHandle, int iTexture0, int iTexture1, int iTexture3, int iTexture2, int iPrimitives)
{
    Mesh_005368e0* pMesh;
    g_pRenderer_005368e0->CreateMesh(&pMesh, puiHandle, 0x4b);
    pMesh->m_uc7c = 12;
    unsigned int uiLevel = GetLevel();
    pMesh->m_ausTextures[0] = iTexture0;
    pMesh->m_ausSamplers[0] = 5;
    pMesh->m_ausTextures[1] = iTexture1;
    pMesh->m_ausSamplers[1] = 5;
    pMesh->m_ausTextures[2] = iTexture2;
    pMesh->m_ausSamplers[2] = 5;
    pMesh->m_ausTextures[3] = iTexture3;
    pMesh->m_ausSamplers[3] = 5;
    pMesh->m_ausTextures[4] = m_pTextures->m_aiA[uiLevel];
    pMesh->m_ausSamplers[4] = 2;
    pMesh->m_ausTextures[5] = m_pTextures->m_aiB[uiLevel];
    pMesh->m_ausSamplers[5] = 2;
    pMesh->m_ausTextures[6] = 0;
    pMesh->m_ausSamplers[6] = 0;
    pMesh->m_ausTextures[7] = 0;
    pMesh->m_ausSamplers[7] = 0;
    pMesh->m_ausTextures[8] = g_aiShared_00c163fc[uiLevel];
    pMesh->m_ausSamplers[8] = 5;
    pMesh->m_ausTextures[9] = g_iShared_00c2685c;
    pMesh->m_ausSamplers[9] = 5;
    pMesh->m_ausTextures[10] = g_aiShared_00c16410[uiLevel];
    pMesh->m_ausSamplers[10] = 5;
    pMesh->m_ausTextures[11] = m_pTextures->m_i564;
    pMesh->m_ausSamplers[11] = 0;
    pMesh->m_uc7d = 1;
    pMesh->m_us6c = m_usEC;
    pMesh->m_us74 = 1;
    pMesh->m_iPrimitives = iPrimitives;
    pMesh->m_iIndexBuffer = m_pTextures->m_iIndexBuffer;
    pMesh->m_iVertexBuffer = m_pTextures->m_iVertexBuffer;
    pMesh->m_uiFirstVertex = m_uiFirstVertex;
    pMesh->m_uiFirstIndex = m_uiFirstIndex;
}
