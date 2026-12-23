// c5d-cflags: -/EHsc -/GL
// Rebuilds a piece of terrain that is drawn with fixed textures: lets go of its old buffers, makes new
// ones from the lists of indices and vertices, and a new mesh that uses them. With an empty list it
// stays without a mesh.

// Buffers by handle, each with a count of its users (f_004e5930.cpp).
// src: GUESS (confidence: low)
class HandlePool_00580e70
{
public:
    // src: GUESS (confidence: low) [0x0045a3b0]
    int Release(int iHandle);
};
// src: GUESS (confidence: low) [0x02ea5140]
extern HandlePool_00580e70 g_kVertexBuffers_02ea5140;
// src: GUESS (confidence: low) [0x02ef9700]
extern HandlePool_00580e70 g_kIndexBuffers_02ef9700;

// What is drawn, as the renderer keeps it.
// src: GUESS (confidence: low)
struct Mesh_005e5600
{
    unsigned short m_usType;          // src: GUESS (confidence: low)
    unsigned short m_us02;
    int m_iIndexBuffer;               // src: GUESS (confidence: low)
    int m_iVertexBuffer;              // src: GUESS (confidence: low)
    unsigned int m_uiTriangles;       // src: GUESS (confidence: low)
    int m_ai10[2];
    unsigned short m_ausTextures[26]; // src: GUESS (confidence: low)
    unsigned short m_ausSamplers[24]; // src: GUESS (confidence: low)
    unsigned char m_ucBlend;          // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Renderer_005e5600
{
public:
    // src: GUESS (confidence: low) [0x0082c390]
    int CreateIndexBuffer(int bWide, unsigned int uiIndices, const void* pData, int iA, int iB);
    // src: GUESS (confidence: low) [0x0082c1e0]
    int CreateVertexBuffer(int iType, unsigned int uiVertices, const void* pData, int iA, int iB);
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseMesh(unsigned int uiHandle);
    // src: GUESS (confidence: low) [0x0082ca50]
    void CreateMesh(Mesh_005e5600** ppMesh, unsigned int* puiHandle, unsigned int uiType);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_005e5600* g_pRenderer_005e5600;

// The fixed textures, by handle.
// src: GUESS (confidence: low) [0x00bc32cc]
extern unsigned short g_usTexture_00bc32cc;
// src: GUESS (confidence: low) [0x00bc32e0]
extern unsigned short g_usTexture_00bc32e0;
// src: GUESS (confidence: low) [0x00bc32e8]
extern unsigned short g_usTexture_00bc32e8;
// src: GUESS (confidence: low) [0x00bc32e4]
extern unsigned short g_usTexture_00bc32e4;
// src: GUESS (confidence: low) [0x00bc32ec]
extern unsigned short g_usTexture_00bc32ec;
// src: GUESS (confidence: low) [0x00bc32d4]
extern unsigned short g_usTexture_00bc32d4;
// src: GUESS (confidence: low) [0x00c26864]
extern unsigned short g_usTexture_00c26864;
// src: GUESS (confidence: low) [0x00c26854]
extern unsigned short g_usTexture_00c26854;
// src: GUESS (confidence: low) [0x00c2685c]
extern unsigned short g_usTexture_00c2685c;
// src: GUESS (confidence: low) [0x00c16410]
extern unsigned short g_usTexture_00c16410;
// src: GUESS (confidence: low) [0x00c1644c]
extern unsigned short g_usTexture_00c1644c;
// src: GUESS (confidence: low) [0x00c26870]
extern unsigned short g_usTexture_00c26870;

// src: GUESS (confidence: low)
struct List_005e5600
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetSize() const { return m_uiSize; }
    // src: GUESS (confidence: low)
    __forceinline void* GetData() const { return m_pData; }

    void* m_pData;         // src: GUESS (confidence: low)
    unsigned int m_uiSize; // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class TerrainPiece_005e5600
{
public:
    // src: GUESS (confidence: low) [0x005e5600]
    void Rebuild(const List_005e5600& kIndices, const List_005e5600& kVertices);

    int m_ai00[6];
    unsigned int m_uiMesh;      // src: GUESS (confidence: low)
    int m_iVertexBuffer;        // src: GUESS (confidence: low)
    int m_iIndexBuffer;         // src: GUESS (confidence: low)
    unsigned short m_usTexture; // src: GUESS (confidence: low)
    unsigned int m_uiTriangles; // src: GUESS (confidence: low)
    bool m_bBuilt;              // src: GUESS (confidence: low)
};

void TerrainPiece_005e5600::Rebuild(const List_005e5600& kIndices, const List_005e5600& kVertices)
{
    g_kVertexBuffers_02ea5140.Release(m_iVertexBuffer);
    g_kIndexBuffers_02ef9700.Release(m_iIndexBuffer);
    m_bBuilt = false;
    unsigned int uiVertices = kVertices.GetSize();
    unsigned int uiIndices = kIndices.GetSize();
    if (uiVertices == 0 || uiIndices == 0)
        return;
    m_iVertexBuffer = g_pRenderer_005e5600->CreateVertexBuffer(10, uiVertices, kVertices.GetData(), 0, 0);
    m_iIndexBuffer = g_pRenderer_005e5600->CreateIndexBuffer(1, uiIndices, kIndices.GetData(), 0, 0);
    g_pRenderer_005e5600->ReleaseMesh(m_uiMesh);
    Mesh_005e5600* pMesh;
    g_pRenderer_005e5600->CreateMesh(&pMesh, &m_uiMesh, 0x5b);
    pMesh->m_iVertexBuffer = m_iVertexBuffer;
    pMesh->m_iIndexBuffer = m_iIndexBuffer;
    pMesh->m_uiTriangles = uiIndices / 3;
    pMesh->m_ucBlend = 14;
    pMesh->m_ausTextures[5] = g_usTexture_00bc32cc;
    pMesh->m_ausSamplers[5] = 5;
    pMesh->m_ausTextures[0] = g_usTexture_00bc32e0;
    pMesh->m_ausSamplers[0] = 0;
    pMesh->m_ausTextures[1] = g_usTexture_00bc32e8;
    pMesh->m_ausSamplers[1] = 0;
    pMesh->m_ausTextures[2] = g_usTexture_00bc32e4;
    pMesh->m_ausSamplers[2] = 0;
    pMesh->m_ausTextures[3] = g_usTexture_00bc32ec;
    pMesh->m_ausSamplers[3] = 0;
    pMesh->m_ausTextures[6] = g_usTexture_00bc32d4;
    pMesh->m_ausSamplers[6] = 3;
    pMesh->m_ausTextures[7] = m_usTexture;
    pMesh->m_ausSamplers[7] = 0;
    pMesh->m_ausTextures[8] = g_usTexture_00c26864;
    pMesh->m_ausSamplers[8] = 5;
    pMesh->m_ausTextures[9] = g_usTexture_00c26854;
    pMesh->m_ausSamplers[9] = 0;
    pMesh->m_ausTextures[10] = g_usTexture_00c2685c;
    pMesh->m_ausSamplers[10] = 0;
    pMesh->m_ausTextures[11] = g_usTexture_00c16410;
    pMesh->m_ausSamplers[11] = 5;
    pMesh->m_ausTextures[12] = g_usTexture_00c1644c;
    pMesh->m_ausSamplers[12] = 5;
    pMesh->m_ausTextures[4] = g_usTexture_00c26870;
    pMesh->m_ausSamplers[4] = 0;
    m_bBuilt = true;
    m_uiTriangles = uiIndices / 3;
}
