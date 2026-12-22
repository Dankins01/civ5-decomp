// src: GUESS (confidence: low)
struct Mesh_00562260 {
    int m_ai0[6];  // src: GUESS (confidence: low)
    int m_iVertices;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0091f1e0]
int GetBoneCount_00562260(const Mesh_00562260* pkMesh);

// src: GUESS (confidence: low)
class Table_00562260 {
public:
    // src: GUESS (confidence: low) [0x00562260]
    int GetIndex(const Mesh_00562260* pkMesh);
private:
    // src: GUESS (confidence: low) [0x00562220]
    int IsBlocked(const Mesh_00562260* pkMesh);
    // src: GUESS (confidence: low) [0x004f2540]
    int Find(const Mesh_00562260* pkMesh);
};

int Table_00562260::GetIndex(const Mesh_00562260* pkMesh)
{
    if (pkMesh && pkMesh->m_iVertices && GetBoneCount_00562260(pkMesh) && !IsBlocked(pkMesh))
        return Find(pkMesh);
    return 0;
}
