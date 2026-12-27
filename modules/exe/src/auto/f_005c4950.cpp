// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Adds up the size of a unit's Granny models (models, bones, meshes, draw calls, triangles) and
// keeps the totals in the object, together with the vertices needed per vertex format.

#include <string.h>

struct granny_material;

// src: LIB
struct granny_mesh
{
    // src: LIB
    const char* Name;
    // src: LIB
    void* PrimaryVertexData;
    // src: LIB
    int MorphTargetCount;
    // src: LIB
    void* MorphTargets;
    // src: LIB
    void* PrimaryTopology;
    // src: LIB
    int MaterialBindingCount;   // +0x14
    // src: LIB
    granny_material** MaterialBindings;  // +0x18
    // src: LIB
    int BoneBindingCount;       // +0x1c
};

// src: LIB
struct granny_bone
{
    // src: LIB
    const char* Name;
    int m_aiRest[0x25];
};

// src: LIB
struct granny_skeleton
{
    // src: LIB
    const char* Name;
    // src: LIB
    int BoneCount;
    // src: LIB
    granny_bone* Bones;
};

// src: LIB
struct granny_model
{
    // src: LIB
    const char* Name;
    // src: LIB
    granny_skeleton* Skeleton;
    // src: LIB
    float InitialPlacement[17];
    // src: LIB
    int MeshBindingCount;       // +0x4c
    // src: LIB
    granny_mesh** MeshBindings; // +0x50
};

// src: GUESS (confidence: low) [0x0091f170]
bool __cdecl IsRigid_005c4950(const granny_mesh* pMesh);
// src: GUESS (confidence: low) [0x0091f1a0]
int __cdecl GetVertexCount_005c4950(const granny_mesh* pMesh);
// src: GUESS (confidence: low) [0x0091f150]
int __cdecl GetIndexCount_005c4950(const granny_mesh* pMesh);

// src: GUESS (confidence: low)
struct ModelStats_005c4950
{
    // src: GUESS (confidence: low)
    void Add(const ModelStats_005c4950& kOther)
    {
        m_iModels += kOther.m_iModels;
        m_iBones += kOther.m_iBones;
        m_iMeshes += kOther.m_iMeshes;
        m_iBoneBindings += kOther.m_iBoneBindings;
        m_iTriangles += kOther.m_iTriangles;
        m_iVertices += kOther.m_iVertices;
    }
    int m_iModels;
    int m_iBones;
    int m_iMeshes;
    int m_iBoneBindings;
    int m_iTriangles;
    int m_iVertices;
};

// src: GUESS (confidence: low)
struct Slot_005c4950
{
    // src: GUESS (confidence: low)
    int m_iVertices;
    int m_aiRest[3];
};

// src: GUESS (confidence: low)
class SkinnedModel_005c4950
{
public:
    // src: GUESS (confidence: low) [0x005c3cc0]
    void ResetSlots();
    // src: GUESS (confidence: low) [0x005c3dd0]
    bool Allocate();
    // src: GUESS (confidence: low) [0x005622a0]
    int IsActive(const granny_mesh* pMesh);
    // src: GUESS (confidence: low) [0x00562260]
    int GetBoneCount(const granny_mesh* pMesh);
    // src: GUESS (confidence: low) [0x00851810]
    int GetPassCount(const granny_mesh* pMesh);
    // src: GUESS (confidence: low) [0x005625b0]
    int GetTriangleCount(const granny_mesh* pMesh);
    // src: GUESS (confidence: low) [0x005625e0]
    unsigned int GetSkinCount(const granny_mesh* pMesh);
    // src: GUESS (confidence: low) [0x00561d40]
    void SetLink(unsigned int uiModel, const ModelStats_005c4950* pkStats);
    // src: GUESS (confidence: low) [0x005c3fb0]
    unsigned int FindBone(const granny_bone* pBone) const;
    // src: GUESS (confidence: low) [0x005c43b0]
    int CountKnownBones(const granny_model* pModel) const;
    // src: GUESS (confidence: low) [0x005c4950]
    bool UpdateModelStats();

    // src: GUESS (confidence: low)
    void AddVertices(int iFormat, int iVertices)
    {
        if (iFormat < 29)
        {
            Slot_005c4950& kSlot = m_akSlots[iFormat];
            kSlot.m_iVertices += iVertices;
        }
    }

    char m_ac0000[0x13f8];
    // src: GUESS (confidence: low)
    Slot_005c4950 m_akSlots[29];    // +0x13f8
    char m_ac15c8[4];
    // src: GUESS (confidence: low)
    int m_iIndices;                 // +0x15cc
    char m_ac15d0[4];
    // src: GUESS (confidence: low)
    int m_iSkins;                   // +0x15d4
    char m_ac15d8[0xc];
    // src: GUESS (confidence: low)
    granny_model** m_ppModels;      // +0x15e4
    // src: GUESS (confidence: low)
    const char* const* m_ppszBoneNames;  // +0x15e8
    char m_ac15ec[0x14];
    // src: GUESS (confidence: low)
    int m_iTriangles;               // +0x1600
    // src: GUESS (confidence: low)
    int m_iMeshes;                  // +0x1604
    // src: GUESS (confidence: low)
    int m_iVertices;                // +0x1608
    // src: GUESS (confidence: low)
    int m_iBoneBindings;            // +0x160c
    // src: GUESS (confidence: low)
    int m_iTransforms;              // +0x1610
    char m_ac1614[8];
    // src: GUESS (confidence: low)
    unsigned int m_uiModels;        // +0x161c
};

// The two functions below stand here as well as in their own files because the compiler has to see
// that they change nothing: the original keeps the model list in a register across the call.
unsigned int SkinnedModel_005c4950::FindBone(const granny_bone* pBone) const
{
    const char* const* ppszNames = m_ppszBoneNames;
    if (ppszNames != NULL)
    {
        unsigned int i = 0;
        if (ppszNames[0] != NULL)
        {
            const char* pszFind = pBone->Name;
            for (const char* const* pp = ppszNames; *pp != NULL; ++pp, ++i)
            {
                if (strcmp(pszFind, *pp) == 0)
                    return i;
            }
        }
    }
    return 0x40;
}

int SkinnedModel_005c4950::CountKnownBones(const granny_model* pModel) const
{
    const granny_skeleton* pSkeleton = pModel->Skeleton;
    const granny_bone* pBone = pSkeleton->Bones;
    unsigned int uiBones = pSkeleton->BoneCount;
    int iCount = 0;
    for (unsigned int i = 0; i < uiBones; ++i, ++pBone)
    {
        if (FindBone(pBone) < 0x40)
            ++iCount;
    }
    return iCount;
}

bool SkinnedModel_005c4950::UpdateModelStats()
{
    ModelStats_005c4950 kTotal;
    ModelStats_005c4950 kStats;
    memset(&kTotal, 0, sizeof(kTotal));
    ResetSlots();
    for (unsigned int i = 0; i < m_uiModels; ++i)
    {
        granny_model* pModel = m_ppModels[i];
        memset(&kStats, 0, sizeof(kStats));
        if (pModel)
        {
            int iModels = (pModel && (pModel->MeshBindingCount > 0 || pModel->Skeleton)) ? 1 : 0;
            kStats.m_iModels = iModels;
            kStats.m_iBones = CountKnownBones(pModel);
            granny_model** ppFound = m_ppModels;
            for (; ppFound != m_ppModels + i; ++ppFound)
            {
                if (*ppFound == pModel)
                    break;
            }
            unsigned int uiMeshes = pModel->MeshBindingCount;
            for (unsigned int j = 0; j < uiMeshes; ++j)
            {
                granny_mesh* pMesh = pModel->MeshBindings[j];
                kStats.m_iMeshes += IsActive(pMesh);
                kStats.m_iBoneBindings += GetBoneCount(pMesh) * GetPassCount(pMesh);
                kStats.m_iTriangles += GetTriangleCount(pMesh);
                unsigned int uiCount = GetSkinCount(pMesh);
                if (uiCount > 0)
                {
                    kStats.m_iVertices += uiCount;
                    int iFormat = IsRigid_005c4950(pMesh) ? 2 : 4;
                    AddVertices(iFormat, GetVertexCount_005c4950(pMesh));
                    m_iIndices += GetIndexCount_005c4950(pMesh);
                    m_iSkins += uiCount;
                }
            }
            kTotal.Add(kStats);
        }
        SetLink(i, &kStats);
    }
    m_iTransforms = kTotal.m_iModels + kTotal.m_iBones;
    m_iMeshes = kTotal.m_iMeshes;
    m_iBoneBindings = kTotal.m_iBoneBindings;
    m_iTriangles = kTotal.m_iTriangles;
    m_iVertices = kTotal.m_iVertices;
    return Allocate();
}
