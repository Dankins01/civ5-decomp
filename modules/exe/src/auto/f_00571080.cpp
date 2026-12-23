// c5d-cflags: -/GL
// c5d-review: calls GetState_005653f0 through a member-function pointer; see the call.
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
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Game_00669660* g_game_03010570;
// src: GUESS (confidence: low)
class Lists_00564800
{
public:
    // src: GUESS (confidence: low) [0x00564ad0]
    int CreateVertexBuffer(int iList, int iFormat, int iVertices, int iUsage);
};
// src: GUESS (confidence: low) [0x00c27228]
extern Lists_00564800 g_kLists_00c27228;
// src: GUESS (confidence: low)
struct Mesh_00571080
{
    char m_pad00[0x14];
    int m_iMaterials;       // src: GUESS (confidence: low)
    void*** m_pppMaterials; // src: GUESS (confidence: low)
};
// What was put in the buffer, for whoever records it.
// src: GUESS (confidence: low)
struct Added_00571080
{
    int m_iStart;               // src: GUESS (confidence: low)
    int m_iFormat;              // src: GUESS (confidence: low)
    int m_iCount;               // src: GUESS (confidence: low)
    int m_i0c;
    int m_i10;
    Mesh_00571080* m_pMesh;     // src: GUESS (confidence: low)
    void* m_pData;              // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005653f0]
int __stdcall GetState_005653f0(void* pMaterial, Obj_009bbd90* pMesh);
// src: GUESS (confidence: low)
class Buffer_00571080
{
public:
    // src: GUESS (confidence: low) [0x00571080]
    unsigned int Add(const void* pData, int iUsage);
    // src: GUESS (confidence: low) [0x00566be0]
    void OnAdded(Added_00571080* pAdded);

    char m_pad0000[0x1418];
    int m_iList;   // +0x1418, src: GUESS (confidence: low)
    char m_pad141c[0x44];
    int m_i1460;
    int m_i1464;
};

unsigned int Buffer_00571080::Add(const void* pData, int iUsage)
{
    Mesh_00571080* pMesh = static_cast<Mesh_00571080*>(const_cast<void*>(pData));
    int iFormat = 1;
    if (pMesh->m_iMaterials > 0)
    {
        // The original calls this as a member function (it sets ecx); its own file has it as a plain stdcall
        // function, which doesn't use the object.
        typedef int (__thiscall *GetState_00571080)(Buffer_00571080*, void*, Obj_009bbd90*);
        iFormat = ((GetState_00571080)GetState_005653f0)(this, pMesh->m_pppMaterials[0], reinterpret_cast<Obj_009bbd90*>(pMesh));
    }
    Layout_008492f0* pLayout = GetLayout_008492f0(iFormat);
    int iVertices = GetCount_005588d0(pMesh);
    if (iVertices <= 0)
        return 0;
    int iBuffer = g_kLists_00c27228.CreateVertexBuffer(m_iList, iFormat, iVertices, iUsage);
    if (iBuffer == 0)
        return iBuffer;
    void* pOut = g_game_03010570->LockVertexBuffer(iBuffer, iUsage);
    Convert_00920080(pMesh, pLayout, pOut);
    Added_00571080 kAdded;
    kAdded.m_iStart = iBuffer;
    kAdded.m_iFormat = iFormat;
    kAdded.m_iCount = iVertices;
    kAdded.m_i0c = m_i1460;
    kAdded.m_i10 = m_i1464;
    kAdded.m_pData = pOut;
    kAdded.m_pMesh = pMesh;
    OnAdded(&kAdded);
    g_game_03010570->UnlockVertexBuffer(iBuffer, iUsage, 0);
    return iBuffer;
}
