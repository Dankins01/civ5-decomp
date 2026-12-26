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

// src: GUESS (confidence: low) [0x0091f1e0]
int __cdecl GetGroupCount_005737d0(const granny_mesh* pMesh);
// src: GUESS (confidence: low) [0x0091f120]
int __cdecl GetMeshFlags_005737d0(const granny_mesh* pMesh);
// src: GUESS (confidence: low) [0x0091f1a0]
int __cdecl GetVertexCount_005737d0(const granny_mesh* pMesh);
// src: GUESS (confidence: low) [0x0091f150]
int __cdecl GetIndexCount_005737d0(const granny_mesh* pMesh);

// src: GUESS (confidence: low)
struct ModelStats_005737d0
{
    // src: GUESS (confidence: low)
    ModelStats_005737d0() { memset(this, 0, sizeof(*this)); }
    // src: GUESS (confidence: low)
    void Add(const ModelStats_005737d0& kOther)
    {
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
struct Slot_005737d0
{
    // src: GUESS (confidence: low)
    int m_iVertices;
    int m_aiRest[3];
};

// src: GUESS (confidence: low)
class SkinnedModel_005737d0
{
public:
    // src: GUESS (confidence: low) [0x00570060]
    void ResetSlots();
    // src: GUESS (confidence: low) [0x005702f0]
    bool Allocate();
    // src: GUESS (confidence: low) [0x00851810]
    int GetPassCount(const granny_mesh* pMesh);
    // src: GUESS (confidence: low) [0x004f3eb0]
    int GetTriangleCount(const granny_mesh* pMesh);
    // src: GUESS (confidence: low) [0x004f3f30]
    unsigned int GetSkinCount(const granny_mesh* pMesh);
    // src: GUESS (confidence: low) [0x005653f0]
    int GetVertexFormat(granny_material* pMaterial, const granny_mesh* pMesh);
    // src: GUESS (confidence: low) [0x00570540]
    unsigned int FindBone(const granny_bone* pBone) const;
    // src: GUESS (confidence: low) [0x00570fd0]
    int CountKnownBones(const granny_model* pModel) const;
    // src: GUESS (confidence: low) [0x005737d0]
    bool UpdateModelStats();

    // src: GUESS (confidence: low)
    void AddVertices(int iFormat, int iVertices)
    {
        if (iFormat < 29)
        {
            Slot_005737d0& kSlot = m_akSlots[iFormat];
            kSlot.m_iVertices += iVertices;
        }
    }

    char m_ac0000[0x1424];
    // src: GUESS (confidence: low)
    Slot_005737d0 m_akSlots[29];    // +0x1424
    char m_ac15f4[4];
    // src: GUESS (confidence: low)
    int m_iIndices;                 // +0x15f8
    char m_ac15fc[4];
    // src: GUESS (confidence: low)
    int m_iSkins;                   // +0x1600
    char m_ac1604[0xc];
    // src: GUESS (confidence: low)
    granny_model** m_ppModels;      // +0x1610
    // src: GUESS (confidence: low)
    const char* const* m_ppszBoneNames;  // +0x1614
    char m_ac1618[0x14];
    // src: GUESS (confidence: low)
    int m_iTriangles;               // +0x162c
    // src: GUESS (confidence: low)
    int m_iMeshes;                  // +0x1630
    // src: GUESS (confidence: low)
    int m_iVertices;                // +0x1634
    // src: GUESS (confidence: low)
    int m_iBoneBindings;            // +0x1638
    // src: GUESS (confidence: low)
    int m_iTransforms;              // +0x163c
    char m_ac1640[8];
    // src: GUESS (confidence: low)
    unsigned int m_uiModels;        // +0x1648
};

// The two functions below stand here as well as in their own files because the compiler has to see
// that they change nothing: the original keeps the model list in a register across the call.
unsigned int SkinnedModel_005737d0::FindBone(const granny_bone* pBone) const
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

int SkinnedModel_005737d0::CountKnownBones(const granny_model* pModel) const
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

bool SkinnedModel_005737d0::UpdateModelStats()
{
    ModelStats_005737d0 kTotal;
    ResetSlots();
    for (unsigned int i = 0; i < m_uiModels; ++i)
    {
        granny_model* pModel = m_ppModels[i];
        ModelStats_005737d0 kStats;
        if (pModel)
        {
            unsigned int uiMeshes = pModel->MeshBindingCount;
            int iModels = (pModel && ((int)uiMeshes > 0 || pModel->Skeleton)) ? 1 : 0;
            kStats.m_iBones = CountKnownBones(pModel);
            granny_model** ppFound = m_ppModels;
            for (; ppFound != m_ppModels + i; ++ppFound)
            {
                if (*ppFound == pModel)
                    break;
            }
            bool bFirst = ppFound == m_ppModels + i;
            for (unsigned int j = 0; j < uiMeshes; ++j)
            {
                granny_mesh* pMesh = pModel->MeshBindings[j];
                kStats.m_iMeshes += (pMesh && pMesh->MaterialBindings) ? 1 : 0;
                int iBindings = (pMesh && pMesh->MaterialBindings && GetGroupCount_005737d0(pMesh)) ? pMesh->BoneBindingCount : 0;
                kStats.m_iBoneBindings += iBindings * GetPassCount(pMesh);
                kStats.m_iTriangles += GetTriangleCount(pMesh);
                unsigned int uiCount = GetSkinCount(pMesh);
                if (uiCount > 0)
                {
                    kStats.m_iVertices += uiCount;
                    granny_material* pMaterial = pMesh->MaterialBindingCount > 0 ? pMesh->MaterialBindings[0] : 0;
                    AddVertices(GetVertexFormat(pMaterial, pMesh), GetVertexCount_005737d0(pMesh));
                    GetMeshFlags_005737d0(pMesh);
                    m_iIndices += GetIndexCount_005737d0(pMesh);
                    m_iSkins += uiCount;
                }
            }
            kTotal.m_iModels += iModels;
            kTotal.Add(kStats);
        }
    }
    m_iTransforms = kTotal.m_iModels + kTotal.m_iBones;
    m_iMeshes = kTotal.m_iMeshes;
    m_iBoneBindings = kTotal.m_iBoneBindings;
    m_iTriangles = kTotal.m_iTriangles;
    m_iVertices = kTotal.m_iVertices;
    return Allocate();
}
