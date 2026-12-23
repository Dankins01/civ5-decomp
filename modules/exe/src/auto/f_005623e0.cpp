// c5d-cflags: -/GL
// How many entries an object's meshes need: one for each mesh that has a single bone with a known item, or one for each
// overlay material if it has those.

// src: GUESS (confidence: low)
struct granny_mesh;
// src: GUESS (confidence: low)
struct Mesh_00562220
{
    int m_ai00[6];
    int* m_piItems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0091f1c0]
const int* GetBoneIndices_00562220(const Mesh_00562220* pkMesh);
// src: GUESS (confidence: low) [0x0091f1e0]
int GetBoneCount_00562220(const Mesh_00562220* pkMesh);

// src: GUESS (confidence: low)
struct Object_005623e0
{
    int m_ai00[19];
    int m_iMeshes;         // +0x4c, src: GUESS (confidence: medium)
    Mesh_00562220** m_ppkMeshes;  // +0x50, src: GUESS (confidence: medium)
};
// The overlay materials of a mesh.
// src: GUESS (confidence: low)
class EightSlotSet
{
public:
    // src: GUESS (confidence: medium) [0x004f2570]
    int CountUsed() const;
};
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
class Model_00562220
{
public:
    int CountEntries(const Object_005623e0* pkObject);
    __forceinline int FindMeshItem(const Mesh_00562220* pkMesh)
    {
        const int* piIndices = GetBoneIndices_00562220(pkMesh);
        if (GetBoneCount_00562220(pkMesh) == 1)
        {
            int iItem = pkMesh->m_piItems[*piIndices];
            return FindItem(iItem);
        }
        return 0;
    }

private:
    // src: GUESS (confidence: low) [0x00561e80]
    int FindItem(int iItem);
};

// src: GUESS (confidence: low) [0x005623e0]
int Model_00562220::CountEntries(const Object_005623e0* pkObject)
{
    int iEntries = 0;
    if (pkObject)
    {
        const int iMeshes = pkObject->m_iMeshes;
        if (iMeshes > 0)
        {
            for (unsigned int i = 0; i < static_cast<unsigned int>(iMeshes); ++i)
            {
                Mesh_00562220* pkMesh = pkObject->m_ppkMeshes[i];
                if (pkMesh && pkMesh->m_piItems && FindMeshItem(pkMesh))
                {
                    Overlays_004e3120* pkOverlays = reinterpret_cast<Overlays_004e3120*>(this);
                    granny_mesh* pkGranny = reinterpret_cast<granny_mesh*>(pkMesh);
                    if (pkOverlays->HasOverlays(pkGranny))
                        iEntries += reinterpret_cast<EightSlotSet*>(pkOverlays->GetOverlays(pkGranny))->CountUsed();
                    else
                        ++iEntries;
                }
            }
        }
    }
    return iEntries;
}
