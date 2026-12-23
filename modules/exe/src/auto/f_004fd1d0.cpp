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
struct Game_00669660
{
    // src: GUESS (confidence: low) [0x0082c180]
    int CreateVertexBuffer(int iFormat, int iVertices, int iUnused, int bUpdatable);
    // src: GUESS (confidence: low) [0x00824d80]
    void* LockVertexBuffer(int iBuffer, int iCount);
    // src: GUESS (confidence: low) [0x00824dc0]
    void UnlockVertexBuffer(int iBuffer, int iUnused, int iCount);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Game_00669660* g_game_03010570;
// src: GUESS (confidence: low)
struct Obj_009bbd90;
// src: GUESS (confidence: low) [0x0091f170]
bool Check_009bbd90(Obj_009bbd90* pMesh);
// src: GUESS (confidence: low)
struct Mesh_004fd1d0
{
    char m_pad00[0x14];
    int m_iMaterials;       // src: GUESS (confidence: low)
    void*** m_pppMaterials; // src: GUESS (confidence: low)
};
// What was put in the buffer, for whoever records it.
// src: GUESS (confidence: low)
struct Added_004fd1d0
{
    int m_iBuffer;              // src: GUESS (confidence: low)
    int m_iFormat;              // src: GUESS (confidence: low)
    int m_iCount;               // src: GUESS (confidence: low)
    int m_i0c;
    int m_i10;
    Mesh_004fd1d0* m_pMesh;     // src: GUESS (confidence: low)
    void* m_pData;              // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_004fd1d0
{
public:
    // src: GUESS (confidence: low) [0x004fd1d0]
    unsigned int Add(const void* pData, int iUsage);
    // src: GUESS (confidence: low) [0x004fcaf0]
    void OnAdded(Added_004fd1d0* pAdded);

    char m_pad0000[0x1408];
    int m_i1408;
    int m_i140c;
};

unsigned int Buffer_004fd1d0::Add(const void* pData, int iUsage)
{
    Mesh_004fd1d0* pMesh = static_cast<Mesh_004fd1d0*>(const_cast<void*>(pData));
    int iFormat = 1;
    if (pMesh->m_iMaterials > 0)
        iFormat = Check_009bbd90(reinterpret_cast<Obj_009bbd90*>(pMesh)) ? 2 : 4;
    Layout_008492f0* pLayout = GetLayout_008492f0(iFormat);
    int iVertices = GetCount_005588d0(pMesh);
    if (iVertices <= 0)
        return 0;
    int iBuffer = g_game_03010570->CreateVertexBuffer(iFormat, iVertices, iUsage, 0);
    if (iBuffer == 0)
        return iBuffer;
    void* pOut = g_game_03010570->LockVertexBuffer(iBuffer, iUsage);
    Convert_00920080(pMesh, pLayout, pOut);
    Added_004fd1d0 kAdded;
    kAdded.m_iBuffer = iBuffer;
    kAdded.m_iFormat = iFormat;
    kAdded.m_iCount = iVertices;
    kAdded.m_i0c = m_i1408;
    kAdded.m_i10 = m_i140c;
    kAdded.m_pData = pOut;
    kAdded.m_pMesh = pMesh;
    OnAdded(&kAdded);
    g_game_03010570->UnlockVertexBuffer(iBuffer, iUsage, 0);
    return iBuffer;
}
