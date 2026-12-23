// src: GUESS (confidence: low)
struct Vec16_0083a0c0 {
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Mat_0083a0c0 {
    int m_ai00[16];  // src: GUESS (confidence: low)
};
template <class T> struct Array_0083a0c0 {
    int GetCount() const { return m_pkLast - m_pkFirst; }
    T* m_pkFirst;
    T* m_pkLast;
    T* m_pkEnd;
};
// src: GUESS (confidence: low)
struct Mesh_0083a0c0 {
    int m_i00;  // src: GUESS (confidence: low)
    Array_0083a0c0<int> m_kIndices;  // src: GUESS (confidence: low)
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_ai18[2];  // src: GUESS (confidence: low)
    Array_0083a0c0<Mat_0083a0c0> m_kMatrices;  // src: GUESS (confidence: low)
    int m_ai2C[9];  // src: GUESS (confidence: low)
    Array_0083a0c0<Vec16_0083a0c0> m_kWeights;  // src: GUESS (confidence: low)
};
class Flags_0083a0c0;
// src: GUESS (confidence: low) [0x00839950]
void Build_0083a0c0(int iMask, Flags_0083a0c0* pkFlags, Mat_0083a0c0* pkMatrices, int iMatrices, int* piIndices, int iIndices, int iA, int iB, Vec16_0083a0c0* pkWeights, int iWeights, int* piOut, int iC, int iD);
// src: GUESS (confidence: low)
class Flags_0083a0c0 {
public:
    void Setup(Mesh_0083a0c0* pkMesh);
private:
    // src: GUESS (confidence: low) [0x00836340]
    int FindEnd(Mat_0083a0c0* pkMatrices, int iCount) const;
    int m_ai00[8];  // src: GUESS (confidence: low)
    int* m_piOut;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_iD;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0083a0c0]
void Flags_0083a0c0::Setup(Mesh_0083a0c0* pkMesh)
{
    m_piOut = pkMesh->m_ai2C;
    int* piIndices = pkMesh->m_kIndices.m_pkFirst;
    int iIndices = pkMesh->m_kIndices.m_pkLast - piIndices;
    Build_0083a0c0(0xfffb, this, pkMesh->m_kMatrices.m_pkFirst, pkMesh->m_kMatrices.GetCount(), piIndices, iIndices,
          pkMesh->m_iA, pkMesh->m_iB, pkMesh->m_kWeights.m_pkFirst,
          pkMesh->m_kWeights.GetCount(), pkMesh->m_ai2C, m_iC, m_iD);
    FindEnd(pkMesh->m_kMatrices.m_pkFirst, pkMesh->m_kMatrices.GetCount());
}
