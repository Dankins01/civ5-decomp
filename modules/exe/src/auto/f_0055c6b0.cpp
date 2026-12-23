// c5d-cflags: -/arch:SSE2 +/arch:SSE
#include <math.h>
// src: GUESS (confidence: low)
struct Vec3_0055c6b0 {
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0094e8c8]
extern const float g_fScale_0055c6b0;
// src: GUESS (confidence: low)
class Camera_0055c6b0 {
public:
    // src: GUESS (confidence: low) [0x0055c6b0]
    void SetPosition(const Vec3_0055c6b0& kPosition);
private:
    // src: GUESS (confidence: low) [0x0055c100]
    int IsValid(const Vec3_0055c6b0& kPosition);
    int m_ai0[25];  // src: GUESS (confidence: low)
    float m_f64;  // src: GUESS (confidence: low)
    float m_f68;  // src: GUESS (confidence: low)
    float m_f6C;  // src: GUESS (confidence: low)
    int m_ai70[27];  // src: GUESS (confidence: low)
    Vec3_0055c6b0 m_kPosition;  // src: GUESS (confidence: low)
    int m_aiE8[2];  // src: GUESS (confidence: low)
    float m_fF0;  // src: GUESS (confidence: low)
    int m_aiF4[2];  // src: GUESS (confidence: low)
    float m_fZoom;  // src: GUESS (confidence: low)
};

void Camera_0055c6b0::SetPosition(const Vec3_0055c6b0& kPosition)
{
    if (IsValid(kPosition))
    {
        m_kPosition = kPosition;
        m_f64 = kPosition.m_fX;
        m_f68 = kPosition.m_fY;
        m_f6C = kPosition.m_fZ;
    }
    m_fZoom = (float)log(m_kPosition.m_fZ / m_fF0) * g_fScale_0055c6b0;
}
