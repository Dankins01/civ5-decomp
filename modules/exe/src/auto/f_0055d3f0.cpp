// c5d-cflags: -/arch:SSE2 +/arch:SSE -/GL
// Works out a size from the height of the fourth point and applies it.
#include <math.h>

// src: GUESS (confidence: low)
struct Vec3_0055d2d0
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_0055d2d0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PointSet_0055d2d0
{
public:
    // src: GUESS (confidence: low) [0x0084a9f0]
    void GetPoint(Vec3_0055d2d0& kOut, int iPoint) const;
    char m_ac[0xe4];
};
// src: GUESS (confidence: low)
class HandlerSet_0055f7f0
{
public:
    // src: GUESS (confidence: low) [0x0055d3f0]
    void OnEvent_0055d3f0(int);
    // src: GUESS (confidence: low) [0x0055c7a0]
    void SetSize(float fSize);
    int m_i00;
    PointSet_0055d2d0 m_kPoints;  // +0x04, src: GUESS (confidence: low)
    float m_fScale;               // +0xe8, src: GUESS (confidence: low)
};

void HandlerSet_0055f7f0::OnEvent_0055d3f0(int)
{
    Vec3_0055d2d0 kPoint(0.0f, 0.0f, 0.0f);
    m_kPoints.GetPoint(kPoint, 3);
    float fSize = (fabsf(kPoint.z) + 10.0f) * 0.2f;
    SetSize(fSize * m_fScale);
}
