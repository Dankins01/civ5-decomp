// c5d-cflags: -/EHsc -/GL
// Makes a mesh for a piece of terrain, either the whole grid or a rectangle of it.

// src: GUESS (confidence: low)
struct Mesh_005363d0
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
class Renderer_005363d0
{
public:
    // src: GUESS (confidence: low) [0x0082ca50]
    void CreateMesh(Mesh_005363d0** ppMesh, unsigned int* puiHandle, unsigned int uiType);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_005363d0* g_pRenderer_005363d0;

// src: GUESS (confidence: low)
struct Textures_005363d0
{
    char m_ac000[0x540];
    int m_i540;  // +0x540
    char m_ac544[0x4];
    int m_i548;  // +0x548
    int m_i54c;  // +0x54c
    int m_i550;  // +0x550
    char m_ac554[0x4];
    int m_i558;  // +0x558
    char m_ac55c[0x8];
    int m_i564;  // +0x564
};

// Shared textures by level.
// src: GUESS (confidence: low) [0x00c16410]
extern int g_aiShared_00c16410[5];
// src: GUESS (confidence: low) [0x00c16424]
extern int g_aiShared_00c16424[5];
// src: GUESS (confidence: low) [0x00c16520]
extern int g_pending_00c16520;

// src: GUESS (confidence: low)
class Terrain_005363d0
{
public:
    // src: GUESS (confidence: low) [0x005363d0]
    void MakeMesh(unsigned int* puiHandle, int iTexture0, int iTexture8, int iLevel, bool bPart, unsigned int uiFirst,
        int iWidth, int iHeight);
    char m_ac000[0xec];
    unsigned short m_usEC;         // +0xec
    char m_ac0ee[6];
    int m_iIndexBuffer;            // +0xf4
    int m_iPartIndexBuffer;        // +0xf8
    char m_ac0fc[0x40];
    Textures_005363d0* m_pTextures;      // +0x13c
    char m_ac140[0x28];
    int m_iVertexBuffer;           // +0x168
    int m_i16c;
    int m_iPrimitives;             // +0x170
};

void Terrain_005363d0::MakeMesh(unsigned int* puiHandle, int iTexture0, int iTexture8, int iLevel, bool bPart, unsigned int uiFirst,
    int iWidth, int iHeight)
{
    Mesh_005363d0* pMesh;
    g_pRenderer_005363d0->CreateMesh(&pMesh, puiHandle, 0x49);
    if (!bPart)
    {
        pMesh->m_iPrimitives = m_iPrimitives;
        pMesh->m_iIndexBuffer = m_iIndexBuffer;
        pMesh->m_iVertexBuffer = m_iVertexBuffer;
    }
    else
    {
        pMesh->m_iPrimitives = (iWidth - 1) * (iHeight - 1);
        pMesh->m_uiFirstIndex = uiFirst;
        pMesh->m_iIndexBuffer = m_iPartIndexBuffer;
        pMesh->m_iVertexBuffer = 0;
        pMesh->m_us02 = 1;
    }
    pMesh->m_uc7c = 10;
    pMesh->m_ausTextures[0] = iTexture0;
    pMesh->m_ausSamplers[0] = 5;
    pMesh->m_ausTextures[1] = m_pTextures->m_i540;
    pMesh->m_ausSamplers[1] = 5;
    pMesh->m_ausTextures[2] = m_pTextures->m_i550;
    pMesh->m_ausSamplers[2] = 5;
    pMesh->m_ausTextures[3] = m_pTextures->m_i558;
    pMesh->m_ausSamplers[3] = 0;
    pMesh->m_ausTextures[4] = m_pTextures->m_i548;
    pMesh->m_ausSamplers[4] = 0;
    pMesh->m_ausTextures[5] = m_pTextures->m_i54c;
    pMesh->m_ausSamplers[5] = 0;
    pMesh->m_ausTextures[6] = g_aiShared_00c16410[iLevel];
    pMesh->m_ausSamplers[6] = 5;
    pMesh->m_ausTextures[7] = g_aiShared_00c16424[iLevel];
    pMesh->m_ausSamplers[7] = 5;
    pMesh->m_ausTextures[8] = iTexture8;
    pMesh->m_ausSamplers[8] = 5;
    pMesh->m_ausTextures[9] = m_pTextures->m_i564;
    pMesh->m_ausSamplers[9] = 5;
    if (bPart)
    {
        pMesh->m_uc7d = 1;
        pMesh->m_us6c = m_usEC;
        pMesh->m_us74 = 0;
    }
    else if (g_pending_00c16520 != 0)
    {
        pMesh->m_uc7d = 1;
        pMesh->m_us6c = m_usEC;
        pMesh->m_us74 = 9;
    }
}
