// c5d-cflags: -/GL
// Takes room for a mesh's indices from the drawer's index buffer and copies them there in the buffer's index size.
// Returns where they start, or 0 if there are none or they don't fit.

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

// The part of the buffer that is still free.
// src: GUESS (confidence: low)
struct Range_00571430
{
    int m_iSize;               // src: GUESS (confidence: low)
    unsigned int m_uiEnd;      // src: GUESS (confidence: low)
    unsigned int m_uiCurrent;  // src: GUESS (confidence: low)
};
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
    // src: GUESS (confidence: low) [0x00571430]
    int FindMaterials(granny_mesh* pMesh, int iUnused);
    // src: GUESS (confidence: low) [0x00566b90]
    void OnAdded(Added_00571430* pAdded);
    char m_pad0000[0x1420];
    char* m_pMemory;           // +0x1420, src: GUESS (confidence: low)
    char m_pad1424[0x1d0];
    Range_00571430 m_kRange;  // +0x15f4, src: GUESS (confidence: low)
    char m_pad1600[0x4c];
    int m_i164c;
    int m_i1650;
};

int MaterialFinder_00571430::FindMaterials(granny_mesh* pMesh, int iUnused)
{
    int iCount = reinterpret_cast<int>(GetSubPtr_009bbd70(reinterpret_cast<const Host_009bbd70*>(pMesh)));
    if (iCount <= 0)
        return 0;
    GetFlags_0091f120(reinterpret_cast<UnkOuter_0091f120*>(pMesh));
    unsigned int uiStart = m_kRange.m_uiCurrent;
    unsigned int uiEnd = m_kRange.m_uiEnd;
    int iSize = m_kRange.m_iSize;
    unsigned int uiNew = uiStart + iCount;
    if (uiNew > uiEnd)
        return 0;
    m_kRange.m_uiCurrent = uiNew;
    if (uiStart == 0)
        return 0;
    void* pData = uiStart < uiEnd ? m_pMemory + iSize * uiStart : 0;
    GrannyConvertIndices(iCount, GetFlags_0091f120(reinterpret_cast<UnkOuter_0091f120*>(pMesh)),
        reinterpret_cast<const void*>(GetChoiceValue_009bbd20(reinterpret_cast<UnkChoiceOwner*>(pMesh))), iSize, pData);
    Added_00571430 kAdded;
    kAdded.m_iStart = uiStart;
    kAdded.m_b32Bit = iSize != 2;
    kAdded.m_iCount = iCount;
    kAdded.m_i0c = m_i164c;
    kAdded.m_i10 = m_i1650;
    kAdded.m_pData = pData;
    kAdded.m_pMesh = pMesh;
    OnAdded(&kAdded);
    return uiStart;
}
