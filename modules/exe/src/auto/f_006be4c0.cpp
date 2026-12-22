// src: GUESS (confidence: low)
struct Matrix_006be4c0 {
    float m_af0[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Model_006be4c0 {
public:
    // src: GUESS (confidence: low) [0x006785f0]
    void GetMatrix(int iBone, Matrix_006be4c0* pkOut);
};
// src: GUESS (confidence: low)
class Panel_006be4c0 {
public:
    // src: GUESS (confidence: low) [0x006be4c0]
    void SetBone(int iBone);
private:
    // src: GUESS (confidence: low) [0x006be3a0]
    void Refresh();
    int m_ai0[15];  // src: GUESS (confidence: low)
    Model_006be4c0* m_pkModel;  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    int m_ai44[16];  // src: GUESS (confidence: low)
    Matrix_006be4c0 m_kMatrix;  // src: GUESS (confidence: low)
};

void Panel_006be4c0::SetBone(int iBone)
{
    if (m_pkModel)
    {
        m_uiFlags |= 0x4000000;
        m_pkModel->GetMatrix(iBone, &m_kMatrix);
        Refresh();
    }
}
