// c5d-cflags: -/GL
// Makes an index buffer for a mesh, copies its indices into it as 16-bit numbers, and tells the owner about it.
// Returns the buffer, or 0 if there are no indices.
// src: GUESS (confidence: low)
struct granny_mesh;
// Granny's own function, recognized by what it does.
// src: GUESS (confidence: high) [0x0091f7a0]
extern "C" void GrannyConvertIndices(int IndexCount, int SourceIndexSize, const void* SourceIndices, int DestIndexSize, void* DestIndices);
// The mesh's number of indices, their size and where they are; these are known under other names.
// src: GUESS (confidence: low)
struct Host_009bbd70;
// src: GUESS (confidence: low) [0x0091f150]
void* GetSubPtr_009bbd70(const Host_009bbd70* pMesh);
// src: GUESS (confidence: low)
struct UnkOuter_0091f120;
// src: GUESS (confidence: low) [0x0091f120]
int GetFlags_0091f120(UnkOuter_0091f120* pMesh);
// src: GUESS (confidence: low)
struct UnkChoiceOwner;
// src: GUESS (confidence: low) [0x0091f100]
int GetChoiceValue_009bbd20(UnkChoiceOwner* pMesh);

// src: GUESS (confidence: low)
struct Renderer_00596280
{
    // src: GUESS (confidence: low) [0x0082c320]
    int CreateIndexBuffer(int iKind, unsigned int uiCount, int iUsage, int iFlags);
    // src: GUESS (confidence: low) [0x00824f20]
    void* LockIndexBuffer(int iBuffer, int iUsage);
    // src: GUESS (confidence: low) [0x00824f60]
    void UnlockIndexBuffer(int iBuffer, int iUsage, int iUnused);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_00596280* g_pRenderer_00596280;

// What was put in the buffer, for whoever records it.
// src: GUESS (confidence: low)
struct Added_00596280
{
    int m_iBuffer;         // src: GUESS (confidence: low)
    int m_iStart;          // src: GUESS (confidence: low)
    int m_iCount;          // src: GUESS (confidence: low)
    int m_i0c;             // src: GUESS (confidence: low)
    int m_i10;             // src: GUESS (confidence: low)
    granny_mesh* m_pMesh;  // src: GUESS (confidence: low)
    void* m_pData;         // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class MeshBuilder_00596280
{
public:
    // src: GUESS (confidence: low) [0x00596280]
    int AddIndices(granny_mesh* pMesh, int iUsage);

private:
    // src: GUESS (confidence: low) [0x0059c7b0]
    void OnAdded(Added_00596280* pAdded);

    char m_ac0000[0x1424];  // src: GUESS (confidence: low)
    int m_i1424;            // src: GUESS (confidence: low)
    int m_i1428;            // src: GUESS (confidence: low)
};

int MeshBuilder_00596280::AddIndices(granny_mesh* pMesh, int iUsage)
{
    int iCount = reinterpret_cast<int>(GetSubPtr_009bbd70(reinterpret_cast<const Host_009bbd70*>(pMesh)));
    if (iCount <= 0)
        return 0;
    int iBuffer = g_pRenderer_00596280->CreateIndexBuffer(0, iCount, iUsage, 0);
    if (iBuffer == 0)
        return iBuffer;
    void* pOut = g_pRenderer_00596280->LockIndexBuffer(iBuffer, iUsage);
    GrannyConvertIndices(iCount, GetFlags_0091f120(reinterpret_cast<UnkOuter_0091f120*>(pMesh)),
        reinterpret_cast<const void*>(GetChoiceValue_009bbd20(reinterpret_cast<UnkChoiceOwner*>(pMesh))), 2, pOut);
    Added_00596280 kAdded;
    kAdded.m_iBuffer = iBuffer;
    kAdded.m_iStart = 0;
    kAdded.m_iCount = iCount;
    kAdded.m_i0c = m_i1424;
    kAdded.m_i10 = m_i1428;
    kAdded.m_pData = pOut;
    kAdded.m_pMesh = pMesh;
    OnAdded(&kAdded);
    g_pRenderer_00596280->UnlockIndexBuffer(iBuffer, iUsage, 0);
    return iBuffer;
}
