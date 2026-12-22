// c5d-cflags: -/arch:SSE2 -/GL
// src: GUESS (confidence: low)
struct Size_005e9b10 {
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Fill_005e9b10 {
    Fill_005e9b10(const Fill_005e9b10& kOther)
        : m_iKind(kOther.m_iKind), m_fR(kOther.m_fR), m_fG(kOther.m_fG), m_fB(kOther.m_fB), m_fA(kOther.m_fA) {}
    int m_iKind;  // src: GUESS (confidence: low)
    float m_fR;  // src: GUESS (confidence: low)
    float m_fG;  // src: GUESS (confidence: low)
    float m_fB;  // src: GUESS (confidence: low)
    float m_fA;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Grid_005e9b10 {
public:
    // src: GUESS (confidence: low) [0x005e9b10]
    void Init(const Size_005e9b10& kSize, const Fill_005e9b10& kFill);
private:
    // src: GUESS (confidence: low) [0x005e9ab0]
    void Resize(int iCells, Fill_005e9b10 kFill);
    int m_ai0[4];  // src: GUESS (confidence: low)
    Size_005e9b10 m_kSize;  // src: GUESS (confidence: low)
};

void Grid_005e9b10::Init(const Size_005e9b10& kSize, const Fill_005e9b10& kFill)
{
    m_kSize = kSize;
    Resize(kSize.m_iWidth * kSize.m_iHeight, kFill);
}
