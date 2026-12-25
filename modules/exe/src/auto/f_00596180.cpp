// c5d-cflags: -/GL
// Makes a vertex buffer for a mesh, converts the mesh's vertices into it and tells the drawer about it. Returns the
// buffer, or 0 if there are no vertices.

// src: GUESS (confidence: low)
struct Layout_008492f0;
// src: GUESS (confidence: low) [0x008492f0]
Layout_008492f0* GetLayout_008492f0(int iFormat);
// src: GUESS (confidence: low) [0x0091f1a0]
int GetCount_005588d0(const void* pData);
// src: GUESS (confidence: low) [0x00920080]
void Convert_00920080(const void* pData, Layout_008492f0* pLayout, void* pOut);
// src: GUESS (confidence: low)
struct Obj_009bbd90;
// src: GUESS (confidence: low)
struct Game_00669660
{
    // src: GUESS (confidence: low) [0x00824d80]
    void* LockVertexBuffer(int iBuffer, int iCount);
    // src: GUESS (confidence: low) [0x00824dc0]
    void UnlockVertexBuffer(int iBuffer, int iUnused, int iCount);
    // src: GUESS (confidence: low) [0x0082c180]
    int CreateVertexBuffer(int iFormat, int iVertices, int iUsage, int iFlags);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Game_00669660* g_game_03010570;
// src: GUESS (confidence: low)
struct Mesh_00596180
{
    char m_pad00[0x14];
    int m_iMaterials;       // src: GUESS (confidence: low)
    void*** m_pppMaterials; // src: GUESS (confidence: low)
};
// What was put in the buffer, for whoever records it.
// src: GUESS (confidence: low)
struct Added_00596180
{
    int m_iStart;               // src: GUESS (confidence: low)
    int m_iFormat;              // src: GUESS (confidence: low)
    int m_iCount;               // src: GUESS (confidence: low)
    int m_i0c;
    int m_i10;
    Mesh_00596180* m_pMesh;     // src: GUESS (confidence: low)
    void* m_pData;              // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_005a7e80
{
public:
    // src: GUESS (confidence: low) [0x00851140]
    int GetFormat_00851140(void* pMaterial, Obj_009bbd90* pMesh);
    char m_ac0000[0x1420];
};

// src: GUESS (confidence: low)
class Buffer_00596180
{
public:
    // src: GUESS (confidence: low) [0x00596180]
    unsigned int Add(const void* pData, int iUsage);
    // src: GUESS (confidence: low) [0x0059c700]
    void OnAdded(Added_00596180* pAdded);

    int m_i0000;
    Buffer_005a7e80 m_kBuffer;  // +0x0004, src: GUESS (confidence: low)
    int m_i1424;
    int m_i1428;
};

unsigned int Buffer_00596180::Add(const void* pData, int iUsage)
{
    Mesh_00596180* pMesh = static_cast<Mesh_00596180*>(const_cast<void*>(pData));
    int iFormat = 1;
    if (pMesh->m_iMaterials > 0)
    {
        iFormat = m_kBuffer.GetFormat_00851140(pMesh->m_pppMaterials[0], reinterpret_cast<Obj_009bbd90*>(pMesh));
    }
    Layout_008492f0* pLayout = GetLayout_008492f0(iFormat);
    int iVertices = GetCount_005588d0(pMesh);
    if (iVertices <= 0)
        return 0;
    int iBuffer = g_game_03010570->CreateVertexBuffer(iFormat, iVertices, iUsage, 0);
    if (iBuffer == 0)
        return iBuffer;
    void* pOut = g_game_03010570->LockVertexBuffer(iBuffer, iUsage);
    Convert_00920080(pMesh, pLayout, pOut);
    Added_00596180 kAdded;
    kAdded.m_iStart = iBuffer;
    kAdded.m_iFormat = iFormat;
    kAdded.m_iCount = iVertices;
    kAdded.m_i0c = m_i1424;
    kAdded.m_i10 = m_i1428;
    kAdded.m_pData = pOut;
    kAdded.m_pMesh = pMesh;
    OnAdded(&kAdded);
    g_game_03010570->UnlockVertexBuffer(iBuffer, iUsage, 0);
    return iBuffer;
}
