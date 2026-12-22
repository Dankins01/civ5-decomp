// c5d-cflags: -/GL
// src: GUESS (confidence: low)
struct Mesh_00562220 {
    int m_ai0[6];  // src: GUESS (confidence: low)
    int* m_piItems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0091f1c0]
const int* GetBoneIndices_00562220(const Mesh_00562220* pkMesh);
// src: GUESS (confidence: low) [0x0091f1e0]
int GetBoneCount_00562220(const Mesh_00562220* pkMesh);

// src: GUESS (confidence: low)
class Model_00562220 {
public:
    // src: GUESS (confidence: low) [0x00562220]
    int FindBone(const Mesh_00562220* pkMesh);
private:
    // src: GUESS (confidence: low) [0x00561e80]
    int FindItem(int iItem);
};

int Model_00562220::FindBone(const Mesh_00562220* pkMesh)
{
    const int* piIndices = GetBoneIndices_00562220(pkMesh);
    if (GetBoneCount_00562220(pkMesh) == 1)
    {
        int iItem = pkMesh->m_piItems[*piIndices];
        return FindItem(iItem);
    }
    return 0;
}
