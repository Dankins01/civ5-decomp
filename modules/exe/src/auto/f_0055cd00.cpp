// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Moves the camera some way in a direction, when the new place is allowed.
#include <math.h>
// src: GUESS (confidence: low)
struct Vec3_0055c6b0
{
    // src: GUESS (confidence: low)
    Vec3_0055c6b0() : m_fX(0.0f), m_fY(0.0f), m_fZ(0.0f) {}
    // src: GUESS (confidence: low)
    Vec3_0055c6b0(float fX, float fY, float fZ) : m_fX(fX), m_fY(fY), m_fZ(fZ) {}
    // src: GUESS (confidence: low)
    Vec3_0055c6b0(const Vec3_0055c6b0& kOther) : m_fX(kOther.m_fX), m_fY(kOther.m_fY), m_fZ(kOther.m_fZ) {}
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    float m_fZ;
};
// src: GUESS (confidence: low)
inline Vec3_0055c6b0 operator*(Vec3_0055c6b0 kA, float f)
{
    return Vec3_0055c6b0(kA.m_fX * f, kA.m_fY * f, kA.m_fZ * f);
}
// src: GUESS (confidence: low)
inline Vec3_0055c6b0 operator+(Vec3_0055c6b0 kA, Vec3_0055c6b0 kB)
{
    return Vec3_0055c6b0(kA.m_fX + kB.m_fX, kA.m_fY + kB.m_fY, kA.m_fZ + kB.m_fZ);
}
// src: GUESS (confidence: low) [0x0094e8c8]
extern const float g_fScale_0055c6b0;
// src: GUESS (confidence: low)
class Camera_0055c6b0
{
public:
    // src: GUESS (confidence: low) [0x0055cd00]
    bool MoveBy(const Vec3_0055c6b0& kDirection, float fDistance);
    // src: GUESS (confidence: low) [0x0055c100]
    int IsValid(const Vec3_0055c6b0& kPosition);
    // src: GUESS (confidence: low)
    bool CanBeAt(const Vec3_0055c6b0& kPosition) { return IsValid(kPosition) != 0; }

    // src: GUESS (confidence: low)
    char m_ac00[0xdc];
    // src: GUESS (confidence: low)
    Vec3_0055c6b0 m_kPosition;
    // src: GUESS (confidence: low)
    int m_aie8[2];
    // src: GUESS (confidence: low)
    float m_ff0;
    // src: GUESS (confidence: low)
    int m_aif4[2];
    // src: GUESS (confidence: low)
    float m_fZoom;
};

// src: GUESS (confidence: low) [0x0055cd00]
bool Camera_0055c6b0::MoveBy(const Vec3_0055c6b0& kDirection, float fDistance)
{
    Vec3_0055c6b0 kWay(kDirection);
    Vec3_0055c6b0 kPosition(m_kPosition);
    kPosition.m_fX = kWay.m_fX * fDistance + kPosition.m_fX;
    kPosition.m_fY = kWay.m_fY * fDistance + kPosition.m_fY;
    kPosition.m_fZ = kWay.m_fZ * fDistance + kPosition.m_fZ;
    bool bMoved = CanBeAt(kPosition);
    if (bMoved)
        m_kPosition = kPosition;
    m_fZoom = (float)log(m_kPosition.m_fZ / m_ff0) * g_fScale_0055c6b0;
    return bMoved;
}
