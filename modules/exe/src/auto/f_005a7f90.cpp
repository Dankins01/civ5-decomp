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
struct Range_005a7f90
{
    int m_iSize;               // src: GUESS (confidence: low)
    unsigned int m_uiEnd;      // src: GUESS (confidence: low)
    unsigned int m_uiCurrent;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MaterialFinder_005a7f90
{
public:
    // src: GUESS (confidence: low) [0x005a7f90]
    int FindMaterials(granny_mesh* pMesh, int iUnused);
    char m_pad0000[0x13cc];
    char* m_pMemory;           // +0x13cc, src: GUESS (confidence: low)
    char m_pad13d0[0x1d0];
    Range_005a7f90 m_kRange;  // +0x15a0, src: GUESS (confidence: low)
};

int MaterialFinder_005a7f90::FindMaterials(granny_mesh* pMesh, int iUnused)
{
    int iCount = reinterpret_cast<int>(GetSubPtr_009bbd70(reinterpret_cast<const Host_009bbd70*>(pMesh)));
    if (iCount <= 0)
        return 0;
    unsigned int uiStart = m_kRange.m_uiCurrent;
    unsigned int uiEnd = m_kRange.m_uiEnd;
    int iSize = m_kRange.m_iSize;
    unsigned int uiNew = uiStart + iCount;
    if (uiNew > uiEnd)
        return 0;
    m_kRange.m_uiCurrent = uiNew;
    if (uiStart == 0)
        return 0;
    GrannyConvertIndices(iCount, GetFlags_0091f120(reinterpret_cast<UnkOuter_0091f120*>(pMesh)),
        reinterpret_cast<const void*>(GetChoiceValue_009bbd20(reinterpret_cast<UnkChoiceOwner*>(pMesh))), iSize, uiStart < uiEnd ? m_pMemory + iSize * uiStart : 0);
    return uiStart;
}
