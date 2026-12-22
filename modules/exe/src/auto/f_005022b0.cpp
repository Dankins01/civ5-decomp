// src: GUESS (confidence: low)
struct Matrix_005022b0 {
    float m_af0[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Bones_005022b0 {
    int GetCount() const { return m_pkLast - m_pkFirst; }
    int m_i0;  // src: GUESS (confidence: low)
    Matrix_005022b0* m_pkFirst;  // src: GUESS (confidence: low)
    Matrix_005022b0* m_pkLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Skeleton_005022b0 {
    int m_ai0[7];  // src: GUESS (confidence: low)
    Bones_005022b0 m_kBones;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Model_005022b0 {
    Skeleton_005022b0* m_pkSkeleton;  // src: GUESS (confidence: low)
    int m_ai4[3];  // src: GUESS (confidence: low)
    int m_iPose;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Animator_005022b0 {
public:
    // src: GUESS (confidence: low) [0x008398f0]
    void Apply(int* piPose, int iCount);
};
// src: GUESS (confidence: low)
class View_005022b0 {
public:
    // src: GUESS (confidence: low) [0x005022b0]
    void Update();
private:
    int m_ai0[19];  // src: GUESS (confidence: low)
    Model_005022b0* m_pkModel;  // src: GUESS (confidence: low)
    unsigned char m_pad[0x304];  // src: GUESS (confidence: low)
    Animator_005022b0 m_kAnimator;  // src: GUESS (confidence: low)
};

void View_005022b0::Update()
{
    m_kAnimator.Apply(&m_pkModel->m_iPose, m_pkModel->m_pkSkeleton->m_kBones.GetCount());
}
