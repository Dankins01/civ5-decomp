#include <math.h>

// src: GUESS (confidence: low)
struct Vector3_00552c90
{
    Vector3_00552c90(const Vector3_00552c90& kOther) : m_fX(kOther.m_fX), m_fY(kOther.m_fY), m_fZ(kOther.m_fZ) {}
    // src: GUESS (confidence: low) [0x00552c90]
    float Length() const;

    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
inline float Dot_00552c90(const Vector3_00552c90& kA, Vector3_00552c90 kB)
{
    float fX = kA.m_fX;
    float fY = kA.m_fY;
    float fZ = kA.m_fZ;
    return fX * kB.m_fX + fY * kB.m_fY + fZ * kB.m_fZ;
}

float Vector3_00552c90::Length() const
{
    return sqrtf(Dot_00552c90(*this, *this));
}
