// c5d-cflags: -/GL
// src: GUESS (confidence: low)
struct Vector_0055c5f0 {
    Vector_0055c5f0() : m_fX(0.0f), m_fY(0.0f), m_fZ(0.0f) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Camera_0055c5f0 {
public:
    // src: GUESS (confidence: low) [0x0084b120]
    Camera_0055c5f0(float fAngle);
    int m_ai00[54];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x008483e0]
int GetFeatures_0055c5f0();
// src: GUESS (confidence: low)
class View_0055c5f0 {
public:
    View_0055c5f0();
private:
    // src: GUESS (confidence: low) [0x0055bf80]
    void Reset();
    int m_iFlags;  // src: GUESS (confidence: low)
    Camera_0055c5f0 m_kCamera;  // src: GUESS (confidence: low)
    Vector_0055c5f0 m_kDC;  // src: GUESS (confidence: low)
    int m_aiE8[9];  // src: GUESS (confidence: low)
    int m_iMode;  // src: GUESS (confidence: low)
    int m_ai110[4];  // src: GUESS (confidence: low)
    Vector_0055c5f0 m_k120;  // src: GUESS (confidence: low)
    int m_i12C;  // src: GUESS (confidence: low)
    Vector_0055c5f0 m_k130;  // src: GUESS (confidence: low)
    int m_i13C;  // src: GUESS (confidence: low)
    Vector_0055c5f0 m_k140;  // src: GUESS (confidence: low)
    Vector_0055c5f0 m_k14C;  // src: GUESS (confidence: low)
};
View_0055c5f0::View_0055c5f0()
    : m_iFlags(0x40), m_kCamera(45.0f)
{
    m_iMode = -1;
    if (GetFeatures_0055c5f0() & 1)
        m_iMode = 1;
    Reset();
}
