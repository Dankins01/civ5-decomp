// src: GUESS (confidence: low)
struct Matrix_006be490 {
    float m_af0[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Panel_006be490 {
public:
    // src: GUESS (confidence: low) [0x006be490]
    void SetMatrix(const Matrix_006be490& kMatrix);
private:
    // src: GUESS (confidence: low) [0x006be3a0]
    void Refresh();
    int m_ai0[16];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    int m_ai44[16];  // src: GUESS (confidence: low)
    Matrix_006be490 m_kMatrix;  // src: GUESS (confidence: low)
};

void Panel_006be490::SetMatrix(const Matrix_006be490& kMatrix)
{
    m_uiFlags |= 0x4000000;
    m_kMatrix = kMatrix;
    Refresh();
}
