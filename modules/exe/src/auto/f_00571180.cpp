// c5d-cflags: -/GL
// Makes an index buffer for a mesh, copies its indices into it in the mesh's own index size, and tells the drawer
// about it. Returns the buffer, or 0 if there are no indices.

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
struct Game_00669660
{
    // src: GUESS (confidence: low) [0x00824f20]
    void* LockIndexBuffer(int iBuffer, int iCount);
    // src: GUESS (confidence: low) [0x00824f60]
    void UnlockIndexBuffer(int iBuffer, int iUnused, int iCount);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Game_00669660* g_game_03010570;
// src: GUESS (confidence: low)
class Lists_00564800
{
public:
    // src: GUESS (confidence: low) [0x00564b70]
    int CreateIndexBuffer(int iList, int b32Bit, int iCount, int iUsage);
};
// src: GUESS (confidence: low) [0x00c27228]
extern Lists_00564800 g_kLists_00c27228;
// What was put in the buffer, for whoever records it.
// src: GUESS (confidence: low)
struct Added_00571430
{
    int m_iStart;              // src: GUESS (confidence: low)
    int m_b32Bit;              // src: GUESS (confidence: low)
    int m_iCount;              // src: GUESS (confidence: low)
    int m_i0c;
    int m_i10;
    granny_mesh* m_pMesh;      // src: GUESS (confidence: low)
    void* m_pData;             // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MaterialFinder_00571430
{
public:
    // src: GUESS (confidence: low) [0x00566b90]
    void OnAdded(Added_00571430* pAdded);
};
// src: GUESS (confidence: low)
class MaterialFinder_00571180
{
public:
    // src: GUESS (confidence: low) [0x00571180]
    int FindMaterials(granny_mesh* pMesh, int iUsage);

    char m_pad0000[0x1418];
    int m_iList;   // +0x1418, src: GUESS (confidence: low)
    char m_pad141c[0x44];
    int m_i1460;
    int m_i1464;
};

int MaterialFinder_00571180::FindMaterials(granny_mesh* pMesh, int iUsage)
{
    int iCount = reinterpret_cast<int>(GetSubPtr_009bbd70(reinterpret_cast<const Host_009bbd70*>(pMesh)));
    if (iCount <= 0)
        return 0;
    int b32Bit = GetFlags_0091f120(reinterpret_cast<UnkOuter_0091f120*>(pMesh)) != 2;
    int iSize = b32Bit * 2 + 2;
    int iBuffer = g_kLists_00c27228.CreateIndexBuffer(m_iList, b32Bit, iCount, iUsage);
    if (iBuffer == 0)
        return iBuffer;
    void* pOut = g_game_03010570->LockIndexBuffer(iBuffer, iUsage);
    GrannyConvertIndices(iCount, GetFlags_0091f120(reinterpret_cast<UnkOuter_0091f120*>(pMesh)),
        reinterpret_cast<const void*>(GetChoiceValue_009bbd20(reinterpret_cast<UnkChoiceOwner*>(pMesh))), iSize, pOut);
    Added_00571430 kAdded;
    kAdded.m_iStart = iBuffer;
    kAdded.m_b32Bit = iSize != 2;
    kAdded.m_iCount = iCount;
    kAdded.m_i0c = m_i1460;
    kAdded.m_i10 = m_i1464;
    kAdded.m_pData = pOut;
    kAdded.m_pMesh = pMesh;
    reinterpret_cast<MaterialFinder_00571430*>(this)->OnAdded(&kAdded);
    g_game_03010570->UnlockIndexBuffer(iBuffer, iUsage, 0);
    return iBuffer;
}
