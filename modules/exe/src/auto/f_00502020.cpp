// src: GUESS (confidence: low)
class Mesh_00502020 {
public:
    // src: GUESS (confidence: low) [0x0084db60]
    bool Load(int iLevel, int iKey);
};
// src: GUESS (confidence: low)
struct Model_00502020 {
    int m_i0;  // src: GUESS (confidence: low)
    Mesh_00502020* m_pkMesh;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class View_00502020 {
public:
    // src: GUESS (confidence: low) [0x00502020]
    bool Load(int iKey);
private:
    int m_ai0[19];  // src: GUESS (confidence: low)
    Model_00502020* m_pkModel;  // src: GUESS (confidence: low)
};

bool View_00502020::Load(int iKey)
{
    if (m_pkModel && m_pkModel->m_pkMesh)
        return m_pkModel->m_pkMesh->Load(0, iKey);
    return false;
}
