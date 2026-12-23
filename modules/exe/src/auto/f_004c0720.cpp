// c5d-cflags: -/arch:SSE2 +/arch:SSE
// src: GUESS (confidence: low)
struct Vec_004c0720 {
    Vec_004c0720(const Vec_004c0720& kOther) : m_fX(kOther.m_fX), m_fY(kOther.m_fY), m_fZ(kOther.m_fZ) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005ece40]
void Transform_004c0720(Vec_004c0720* pkOut, const float* pfA, const float* pfB, const float* pfMatrix);
// src: GUESS (confidence: low)
struct View_004c0720 {
    int m_ai00[12];  // src: GUESS (confidence: low)
    float m_af30[3];  // src: GUESS (confidence: low)
    float m_af3C[19];  // src: GUESS (confidence: low)
    int m_iMode;  // src: GUESS (confidence: low)
    bool m_bFlag;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Frame_004c0720 {
    int m_ai00[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Camera_004c0720 {
public:
    void SetView(const View_004c0720* pkView);
private:
    int m_ai00[12];  // src: GUESS (confidence: low)
    Vec_004c0720 m_kPosition;  // src: GUESS (confidence: low)
    int m_ai3C[11];  // src: GUESS (confidence: low)
    Frame_004c0720 m_kFrame;  // src: GUESS (confidence: low)
    int m_iMode;  // src: GUESS (confidence: low)
    bool m_bFlag;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004c0720]
void Camera_004c0720::SetView(const View_004c0720* pkView)
{
    Vec_004c0720 kPosition = m_kPosition;
    Transform_004c0720(&kPosition, pkView->m_af30, pkView->m_af3C, (const float*)pkView);
    m_kFrame = *(const Frame_004c0720*)pkView;
    m_iMode = pkView->m_iMode;
    m_bFlag = pkView->m_bFlag;
}
