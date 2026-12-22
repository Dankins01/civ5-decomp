// c5d-cflags: -/arch:SSE2 +/arch:SSE
#include <math.h>
// src: GUESS (confidence: low)
struct Vec3_0055d330 {
    Vec3_0055d330() : m_fX(0.0f), m_fY(0.0f), m_fZ(0.0f) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Points_0055d330 {
public:
    // src: GUESS (confidence: low) [0x0084a9f0]
    void GetPoint(Vec3_0055d330& kPoint, int iPoint) const;
private:
    int m_ai0[57];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a1bd80]
extern const float g_fScale_0055d330;
// src: GUESS (confidence: low)
class Camera_0055d330 {
public:
    // src: GUESS (confidence: low) [0x0055d330]
    void Move(int iUnused);
private:
    // src: GUESS (confidence: low) [0x0055c820]
    void Shift(float fDistance);
    int m_i0;  // src: GUESS (confidence: low)
    Points_0055d330 m_kPoints;  // src: GUESS (confidence: low)
    float m_fSpeed;  // src: GUESS (confidence: low)
};

void Camera_0055d330::Move(int)
{
    Vec3_0055d330 kPoint;
    m_kPoints.GetPoint(kPoint, 3);
    float fDistance = (fabsf(kPoint.m_fZ) + 10.0f) * g_fScale_0055d330;
    Shift(-(fDistance * m_fSpeed));
}
