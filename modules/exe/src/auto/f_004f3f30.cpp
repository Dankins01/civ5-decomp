// Counts the draw calls a mesh takes: its overlays, or else the runs of its material groups that follow each other.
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
struct granny_tri_material_group
{
    int MaterialIndex;
    int TriFirst;
    int TriCount;
};
struct Mesh_00562220;
// src: GUESS (confidence: low) [0x0091f1e0]
int GetBoneCount_00562220(const Mesh_00562220* pMesh);
// src: GUESS (confidence: low) [0x0091f1c0]
const int* GetBoneIndices_00562220(const Mesh_00562220* pMesh);
// src: GUESS (confidence: low)
class Overlays_004e3120
{
public:
    // src: GUESS (confidence: low) [0x004e3e30]
    bool HasOverlays(granny_mesh* pMesh);
    // src: GUESS (confidence: low) [0x004e3120]
    int* GetOverlays(granny_mesh* pMesh);
};
// src: GUESS (confidence: low)
class EightSlotSet
{
public:
    // src: GUESS (confidence: low) [0x004f2570]
    int CountUsed() const;
};
struct Item_005625e0;
// src: GUESS (confidence: low)
class Table_005625e0
{
private:
    // src: GUESS (confidence: low) [0x004f3f30]
    int FindInner(const Item_005625e0* pkItem);
};
int Table_005625e0::FindInner(const Item_005625e0* pkItem)
{
    granny_mesh* pMesh = (granny_mesh*)pkItem;
    if (pMesh == 0 || pMesh->MaterialBindings == 0)
        return 0;
    GetBoneIndices_00562220((const Mesh_00562220*)pMesh);
    if (((Overlays_004e3120*)this)->HasOverlays(pMesh))
        return ((EightSlotSet*)((Overlays_004e3120*)this)->GetOverlays(pMesh))->CountUsed();
    unsigned int uiGroups = GetBoneCount_00562220((const Mesh_00562220*)pMesh);
    if (uiGroups == 0)
        return 0;
    const granny_tri_material_group* pGroups = (const granny_tri_material_group*)GetBoneIndices_00562220((const Mesh_00562220*)pMesh);
    unsigned int uiCount = 1;
    for (unsigned int i = 1; i < uiGroups; ++i)
    {
        if (pGroups[i - 1].MaterialIndex != pGroups[i].MaterialIndex
            || pGroups[i - 1].TriFirst + pGroups[i - 1].TriCount != pGroups[i].TriFirst)
            ++uiCount;
    }
    return uiCount;
}
