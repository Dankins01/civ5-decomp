// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// The length of a curve through a row of points, taken from its tangents: half the way from each point's neighbour to the next.
#include <math.h>

// src: GUESS (confidence: low)
struct Vector3_0065fbf0
{
    Vector3_0065fbf0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    Vector3_0065fbf0(const Vector3_0065fbf0& o) : x(o.x), y(o.y), z(o.z) {}
    // Adds into the operand's copy, and subtracts by adding the negated operand, as the engine's vector type does.
    Vector3_0065fbf0 operator+(Vector3_0065fbf0 o) const
    {
        o.x += x;
        o.y += y;
        o.z += z;
        return o;
    }
    Vector3_0065fbf0 operator-(Vector3_0065fbf0 o) const
    {
        o.x = -o.x;
        o.y = -o.y;
        o.z = -o.z;
        return *this + o;
    }
    Vector3_0065fbf0 operator*(float f) const
    {
        Vector3_0065fbf0 o(*this);
        o.x *= f;
        o.y *= f;
        o.z *= f;
        return o;
    }
    // src: GUESS (confidence: low)
    float Length() const { return (float)sqrt((double)(x * x + y * y + z * z)); }
    float x, y, z;
};

// src: GUESS (confidence: low) [0x0065fbf0]
float GetCurveLength_0065fbf0(const Vector3_0065fbf0* pBegin, const Vector3_0065fbf0* pEnd)
{
    if (pBegin == pEnd)
        return 0.0f;
    const Vector3_0065fbf0* pPrevious = pBegin;
    const Vector3_0065fbf0* pCurrent = pBegin + 1;
    float fLength = 0.0f;
    if (pCurrent == pEnd)
        return 0.0f;
    const Vector3_0065fbf0* pNext = pCurrent + 1;
    if (pNext == pEnd)
        return fLength;
    for (; pNext != pEnd; ++pNext)
    {
        const Vector3_0065fbf0 kTangent = (*pPrevious - *pNext) * 0.5f;
        fLength += kTangent.Length();
        ++pPrevious;
        ++pCurrent;
    }
    return fLength;
}
