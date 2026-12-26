// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Adds up the size of a unit's Granny models (models, bones, meshes, draw calls, triangles) and
// keeps the totals in the object. A model that is listed twice has its bound meshes counted once.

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
int __cdecl GetGroupCount_005735b0(const granny_mesh* pMesh);
// src: GUESS (confidence: low) [0x0091f120]
int __cdecl GetMeshFlags_005735b0(const granny_mesh* pMesh);
// src: GUESS (confidence: low) [0x0091f1a0]
int __cdecl GetVertexCount_005735b0(const granny_mesh* pMesh);
// src: GUESS (confidence: low) [0x0091f150]
void* __cdecl GetVertices_005735b0(const granny_mesh* pMesh);

// src: GUESS (confidence: low)
struct ModelStats_005735b0
{
    // src: GUESS (confidence: low)
    ModelStats_005735b0() { memset(this, 0, sizeof(*this)); }
    // src: GUESS (confidence: low)
    void Add(const ModelStats_005735b0& kOther)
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
class ModelBase_005735b0
{
public:
    // src: GUESS (confidence: low) [0x00851810]
    int GetPassCount(const granny_mesh* pMesh);
    // src: GUESS (confidence: low) [0x004f3eb0]
    int GetTriangleCount(const granny_mesh* pMesh);
    // src: GUESS (confidence: low) [0x008513d0]
    int GetBoundValue(const granny_model* pModel, int iMesh);
    // src: GUESS (confidence: low) [0x004f3f30]
    unsigned int GetSkinCount(const granny_mesh* pMesh);
    // src: GUESS (confidence: low) [0x005653f0]
    int GetVertexFormat(granny_material* pMaterial, const granny_mesh* pMesh);

    char m_ac0000[0x1424];
};

// src: GUESS (confidence: low)
class SkinnedModel_005735b0 : public ModelBase_005735b0
{
public:
    // src: GUESS (confidence: low) [0x005704d0]
    unsigned int FindBone(const granny_bone* pBone) const;
    // src: GUESS (confidence: low) [0x00570f80]
    int CountKnownBones(const granny_model* pModel) const;
    // src: GUESS (confidence: low) [0x005735b0]
    bool UpdateModelStats();

    // src: GUESS (confidence: low)
    granny_model** m_ppModels;      // +0x1424
    // src: GUESS (confidence: low)
    const char* const* m_ppszBoneNames;  // +0x1428
    char m_ac142c[0x14];
    // src: GUESS (confidence: low)
    int m_iTriangles;               // +0x1440
    // src: GUESS (confidence: low)
    int m_iMeshes;                  // +0x1444
    // src: GUESS (confidence: low)
    int m_iVertices;                // +0x1448
    // src: GUESS (confidence: low)
    int m_iBoneBindings;            // +0x144c
    // src: GUESS (confidence: low)
    int m_iTransforms;              // +0x1450
    char m_ac1454[8];
    // src: GUESS (confidence: low)
    unsigned int m_uiModels;        // +0x145c
};

// The two functions below stand here as well as in their own files because the compiler has to see
// that they change nothing: the original keeps the model list in a register across the call.
unsigned int SkinnedModel_005735b0::FindBone(const granny_bone* pBone) const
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

int SkinnedModel_005735b0::CountKnownBones(const granny_model* pModel) const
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

bool SkinnedModel_005735b0::UpdateModelStats()
{
    ModelStats_005735b0 kTotal;
    for (unsigned int i = 0; i < m_uiModels; ++i)
    {
        granny_model* pModel = m_ppModels[i];
        ModelStats_005735b0 kStats;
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
                int iBindings = (pMesh && pMesh->MaterialBindings && GetGroupCount_005735b0(pMesh)) ? pMesh->BoneBindingCount : 0;
                kStats.m_iBoneBindings += iBindings * GetPassCount(pMesh);
                kStats.m_iTriangles += GetTriangleCount(pMesh);
                if (!GetBoundValue(pModel, j) || bFirst)
                {
                    unsigned int uiCount = GetSkinCount(pMesh);
                    if (uiCount > 0)
                    {
                        kStats.m_iVertices += uiCount;
                        granny_material* pMaterial = pMesh->MaterialBindingCount > 0 ? pMesh->MaterialBindings[0] : 0;
                        GetVertexCount_005735b0(pMesh);
                        GetVertexFormat(pMaterial, pMesh);
                        GetMeshFlags_005735b0(pMesh);
                        GetVertices_005735b0(pMesh);
                    }
                }
            }
            kTotal.m_iModels += iModels;
            kTotal.Add(kStats);
        }
    }
    m_iTransforms = kTotal.m_iBones + kTotal.m_iModels;
    m_iMeshes = kTotal.m_iMeshes;
    m_iBoneBindings = kTotal.m_iBoneBindings;
    m_iTriangles = kTotal.m_iTriangles;
    m_iVertices = kTotal.m_iVertices;
    return true;
}
