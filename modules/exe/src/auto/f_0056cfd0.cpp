// c5d-cflags: -/GL
// c5d-review: calls GetState_00851140 through a member-function pointer; see the call.
// Makes a vertex buffer for a mesh, in the vertex format that suits its material, and converts the mesh's vertices
// into it. Returns the buffer, or 0 if there are no vertices.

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
// src: GUESS (confidence: low)
struct Mesh_0056cfd0
{
    char m_pad00[0x14];
    int m_iMaterials;       // src: GUESS (confidence: low)
    void*** m_pppMaterials; // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00851140]
int __stdcall GetState_00851140(void* pMaterial, Obj_009bbd90* pMesh);
// src: GUESS (confidence: low)
class Buffer_0056cfd0
{
public:
    // src: GUESS (confidence: low) [0x0056cfd0]
    unsigned int Add(const void* pData, int iUsage);
};

unsigned int Buffer_0056cfd0::Add(const void* pData, int iUsage)
{
    Mesh_0056cfd0* pMesh = static_cast<Mesh_0056cfd0*>(const_cast<void*>(pData));
    int iFormat = 1;
    if (pMesh->m_iMaterials > 0)
    {
        // The original calls this as a member function (it sets ecx); its own file has it as a plain stdcall
        // function, which doesn't use the object.
        typedef int (__thiscall *GetState_0056cfd0)(Buffer_0056cfd0*, void*, Obj_009bbd90*);
        iFormat = ((GetState_0056cfd0)GetState_00851140)(this, *pMesh->m_pppMaterials, reinterpret_cast<Obj_009bbd90*>(pMesh));
    }
    Layout_008492f0* pLayout = GetLayout_008492f0(iFormat);
    int iVertices = GetCount_005588d0(pMesh);
    if (iVertices <= 0)
        return 0;
    int iBuffer = g_game_03010570->CreateVertexBuffer(iFormat, iVertices, iUsage, 0);
    if (iBuffer == 0)
        return iBuffer;
    Convert_00920080(pMesh, pLayout, g_game_03010570->LockVertexBuffer(iBuffer, iUsage));
    g_game_03010570->UnlockVertexBuffer(iBuffer, iUsage, 0);
    return iBuffer;
}
