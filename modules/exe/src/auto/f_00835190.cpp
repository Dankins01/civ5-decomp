// c5d-cflags: -/EHsc -/GL
// Where a ray first enters a sphere: false if it misses, otherwise the distance along the ray and, if asked for, the place.
#include <math.h>

// src: GUESS (confidence: low)
struct Vec3_00835190
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_00835190(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    __forceinline float Dot(const Vec3_00835190& k) const { return x * k.x + y * k.y + z * k.z; }
    float x;
    float y;
    float z;
};

// src: GUESS (confidence: low) [0x00835190]
bool HitSphere_00835190(const Vec3_00835190& kCentre, float fRadius, const Vec3_00835190& kFrom, const Vec3_00835190& kDir, Vec3_00835190* pkHit, float* pfAt)
{
    Vec3_00835190 kAway(kFrom.x - kCentre.x, kFrom.y - kCentre.y, kFrom.z - kCentre.z);
    float fA = kDir.x * kDir.x + kDir.y * kDir.y + kDir.z * kDir.z;
    float fB = 2.0f * kDir.Dot(kAway);
    float fC = kCentre.z * kCentre.z + kFrom.z * kFrom.z + kCentre.y * kCentre.y + kFrom.y * kFrom.y + kCentre.x * kCentre.x + kFrom.x * kFrom.x
        - 2.0f * (kCentre.z * kFrom.z + kCentre.y * kFrom.y + kCentre.x * kFrom.x) - fRadius * fRadius;
    float fInside = fB * fB - fA * fC * 4.0f;
    if (fInside < 0.0f)
        return false;
    *pfAt = (-fB - sqrtf(fInside)) / (2.0f * fA);
    if (pkHit)
    {
        float fAt = *pfAt;
        pkHit->x = kFrom.x + kDir.x * fAt;
        pkHit->y = kFrom.y + kDir.y * fAt;
        pkHit->z = kFrom.z + kDir.z * fAt;
    }
    return true;
}
