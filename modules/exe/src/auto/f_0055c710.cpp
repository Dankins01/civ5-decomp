// c5d-cflags: -/arch:SSE2 +/arch:SSE
#include <math.h>
// src: GUESS (confidence: low)
struct Vec2_0055c710 {
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec3_0055c710 {
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Camera_0055c710 {
public:
    bool SetPosition(const Vec2_0055c710& kPosition);
private:
    // src: GUESS (confidence: low) [0x0055c100]
    int IsValid(const Vec3_0055c710& kPosition);
    int m_ai00[55];  // src: GUESS (confidence: low)
    Vec3_0055c710 m_kPosition;  // src: GUESS (confidence: low)
    int m_aiE8[2];  // src: GUESS (confidence: low)
    float m_fRange;  // src: GUESS (confidence: low)
    int m_aiF4[2];  // src: GUESS (confidence: low)
    float m_fZoom;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0055c710]
bool Camera_0055c710::SetPosition(const Vec2_0055c710& kPosition)
{
    bool bMoved = false;
    Vec3_0055c710 kNew;
    kNew.m_fZ = m_kPosition.m_fZ;
    kNew.m_fX = kPosition.m_fX;
    kNew.m_fY = kPosition.m_fY;
    if (IsValid(kNew))
    {
        bMoved = true;
        m_kPosition = kNew;
    }
    m_fZoom = logf(m_kPosition.m_fZ / m_fRange) * 6.6666665f;
    return bMoved;
}
