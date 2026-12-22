// c5d-cflags: -/GL
// src: GUESS (confidence: low)
struct Matrix_00579360 {
    float m_aafCells[4][4];  // src: GUESS (confidence: low)
};
extern "C" Matrix_00579360* __stdcall D3DXMatrixMultiply(Matrix_00579360* pkResult, const Matrix_00579360* pkFirst, const Matrix_00579360* pkSecond);

// src: GUESS (confidence: low)
struct Node_00579360 {
    int m_ai0[4];  // src: GUESS (confidence: low)
    Matrix_00579360 m_kWorld;  // src: GUESS (confidence: low)
    int m_ai50[24];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Skeleton_00579360 {
public:
    // src: GUESS (confidence: low) [0x00579360]
    void Transform(const Matrix_00579360* pkMatrix);
private:
    // src: GUESS (confidence: low) [0x00579100]
    void Update();
    int m_ai0[6];  // src: GUESS (confidence: low)
    Node_00579360* m_pkNodes;  // src: GUESS (confidence: low)
    int m_ai1C[4];  // src: GUESS (confidence: low)
    int m_iRoot;  // src: GUESS (confidence: low)
};

void Skeleton_00579360::Transform(const Matrix_00579360* pkMatrix)
{
    Node_00579360* pkRoot = &m_pkNodes[m_iRoot];
    Matrix_00579360 kResult;
    D3DXMatrixMultiply(&kResult, pkMatrix, &pkRoot->m_kWorld);
    pkRoot->m_kWorld = kResult;
    Update();
}
