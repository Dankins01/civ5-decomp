// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Counts what the models take: the bones, the meshes and what their materials need.
#include <string.h>
#include <algorithm>
// Granny's mesh and model; only the fields used here have names.
// src: SDK
struct granny_mesh
{
    const char* Name;
    int m_ai04[4];
    int MaterialBindingCount;  // +0x14
    void** MaterialBindings;   // +0x18
    int BoneBindingCount;      // +0x1c
};
// src: SDK
struct granny_model
{
    const char* Name;
    void* Skeleton;
    int m_ai08[17];
    int MeshBindingCount;        // +0x4c
    granny_mesh** MeshBindings;  // +0x50
};
struct Obj_009bbe00;
// src: GUESS (confidence: low) [0x0091f1e0]
int Deref10_009bbe00(Obj_009bbe00* pMesh);
struct Obj_009bbdc0;
// src: GUESS (confidence: low) [0x0091f1a0]
int GetVal_009bbdc0(Obj_009bbdc0* pMesh);
struct Host_009bbd70;
// src: GUESS (confidence: low) [0x0091f150]
void* GetSubPtr_009bbd70(const Host_009bbd70* pMesh);
// src: GUESS (confidence: low)
class SkinnedModel_005674d0
{
public:
    // src: GUESS (confidence: low) [0x005674d0]
    int CountKnownBones(const granny_model* pModel) const;
};
// src: GUESS (confidence: low)
class Renderer_00851810
{
public:
    // src: GUESS (confidence: low) [0x00851810]
    int GetRegisters(const granny_mesh* pMesh);
};
struct Item_005625b0;
// src: GUESS (confidence: low)
class Table_005625b0
{
    friend class Renderer_00567ea0;

private:
    // src: GUESS (confidence: low) [0x004f3eb0]
    int FindInner(const Item_005625b0* pkItem);
};
struct Item_005625e0;
// src: GUESS (confidence: low)
class Table_005625e0
{
    friend class Renderer_00567ea0;

private:
    // src: GUESS (confidence: low) [0x004f3f30]
    int FindInner(const Item_005625e0* pkItem);
};
struct Item_008513d0;
// src: GUESS (confidence: low)
class Registry_008513d0
{
public:
    // src: GUESS (confidence: low) [0x008513d0]
    int GetBoundValue(Item_008513d0* pPart, int iMesh);
};
struct Obj_009bbd90;
// src: GUESS (confidence: low)
class Buffer_005a7e80
{
public:
    // src: GUESS (confidence: low) [0x00851140]
    int GetFormat_00851140(void* pMaterial, Obj_009bbd90* pMesh);
};
// src: GUESS (confidence: low)
__forceinline int HasParts(const granny_model* pModel)
{
    return (pModel && (pModel->MeshBindingCount > 0 || pModel->Skeleton)) ? 1 : 0;
}
// src: GUESS (confidence: low)
struct Counts_00567c40
{
    __forceinline Counts_00567c40() { memset(this, 0, sizeof(*this)); }  // src: GUESS (confidence: low)
    __forceinline void operator+=(const Counts_00567c40& kOther)
    {
        m_iModels += kOther.m_iModels;
        m_iKnownBones += kOther.m_iKnownBones;
        m_iMeshes += kOther.m_iMeshes;
        m_iRegisters += kOther.m_iRegisters;
        m_iFirst += kOther.m_iFirst;
        m_iSecond += kOther.m_iSecond;
    }  // src: GUESS (confidence: low)
    int m_iModels;  // src: GUESS (confidence: low)
    int m_iKnownBones;  // src: GUESS (confidence: low)
    int m_iMeshes;  // src: GUESS (confidence: low)
    int m_iRegisters;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_00567ea0
{
public:
    // src: GUESS (confidence: low) [0x00567c40]
    bool Finish();
    char m_ac0000[0x13d4];
    granny_model** m_ppModels;  // +0x13d4, src: GUESS (confidence: low)
    char m_ac13d8[0x18];
    int m_iFirst;  // +0x13f0, src: GUESS (confidence: low)
    int m_iMeshes;  // +0x13f4, src: GUESS (confidence: low)
    int m_iSecond;  // +0x13f8, src: GUESS (confidence: low)
    int m_iRegisters;  // +0x13fc, src: GUESS (confidence: low)
    int m_iBones;  // +0x1400, src: GUESS (confidence: low)
    char m_ac1404[0x8];
    unsigned int m_uiModels;  // +0x140c, src: GUESS (confidence: low)
};
bool Renderer_00567ea0::Finish()
{
    Counts_00567c40 kTotal;
    for (unsigned int i = 0; i < m_uiModels; ++i)
    {
        granny_model* pModel = m_ppModels[i];
        Counts_00567c40 kModel;
        if (pModel)
        {
            int iModels = HasParts(pModel);
            kModel.m_iModels = iModels;
            kModel.m_iKnownBones = ((const SkinnedModel_005674d0*)this)->CountKnownBones(pModel);
            // A model that is in the list more than once counts at its first place only.
            bool bFirst = std::find(m_ppModels, m_ppModels + i, pModel) == m_ppModels + i;
            unsigned int uiMeshes = pModel->MeshBindingCount;
            for (unsigned int j = 0; j < uiMeshes; ++j)
            {
                granny_mesh* pMesh = pModel->MeshBindings[j];
                kModel.m_iMeshes += (pMesh && pMesh->MaterialBindings) ? 1 : 0;
                int iBones = (pMesh && pMesh->MaterialBindings && Deref10_009bbe00((Obj_009bbe00*)pMesh)) ? pMesh->BoneBindingCount : 0;
                kModel.m_iRegisters += ((Renderer_00851810*)this)->GetRegisters(pMesh) * iBones;
                kModel.m_iFirst += ((Table_005625b0*)this)->FindInner((const Item_005625b0*)pMesh);
                if (!((Registry_008513d0*)this)->GetBoundValue((Item_008513d0*)pModel, j) || bFirst)
                {
                    unsigned int uiSecond = ((Table_005625e0*)this)->FindInner((const Item_005625e0*)pMesh);
                    if (uiSecond > 0)
                    {
                        kModel.m_iSecond += uiSecond;
                        void* pMaterial = pMesh->MaterialBindingCount > 0 ? pMesh->MaterialBindings[0] : 0;
                        GetVal_009bbdc0((Obj_009bbdc0*)pMesh);
                        ((Buffer_005a7e80*)this)->GetFormat_00851140(pMaterial, (Obj_009bbd90*)pMesh);
                        GetSubPtr_009bbd70((const Host_009bbd70*)pMesh);
                    }
                }
            }
            kTotal += kModel;
        }
    }
    m_iBones = kTotal.m_iModels + kTotal.m_iKnownBones;
    m_iMeshes = kTotal.m_iMeshes;
    m_iRegisters = kTotal.m_iRegisters;
    m_iFirst = kTotal.m_iFirst;
    m_iSecond = kTotal.m_iSecond;
    return true;
}
