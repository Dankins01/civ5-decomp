// c5d-cflags: -/arch:SSE2 +/arch:SSE
#include <math.h>
// src: GUESS (confidence: low)
struct Vec3_0055c7a0 {
    Vec3_0055c7a0(const Vec3_0055c7a0& kOther) : m_fX(kOther.m_fX), m_fY(kOther.m_fY), m_fZ(kOther.m_fZ) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0094e8c8]
extern const float g_fScale_0055c7a0;
// src: GUESS (confidence: low)
class Camera_0055c7a0 {
public:
    void Move(float fStep);
private:
    // src: GUESS (confidence: low) [0x0055c100]
    int IsValid(const Vec3_0055c7a0& kPosition);
    int m_ai00[55];  // src: GUESS (confidence: low)
    Vec3_0055c7a0 m_kPosition;  // src: GUESS (confidence: low)
    int m_aiE8[2];  // src: GUESS (confidence: low)
    float m_fHeight;  // src: GUESS (confidence: low)
    int m_aiF4[2];  // src: GUESS (confidence: low)
    float m_fZoom;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0055c7a0]
void Camera_0055c7a0::Move(float fStep)
{
    Vec3_0055c7a0 kPosition = m_kPosition;
    kPosition.m_fX += fStep;
    if (IsValid(kPosition))
    {
        float& fAxis = m_kPosition.m_fX;
        fAxis = kPosition.m_fX;
    }
    m_fZoom = (float)log(m_kPosition.m_fZ / m_fHeight) * g_fScale_0055c7a0;
}
