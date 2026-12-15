// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Normalizes a 3-component vector in place.
#include <math.h>

// src: GUESS (confidence: low)
struct Vector3_0055c560
{
    Vector3_0055c560(const Vector3_0055c560& o) : x(o.x), y(o.y), z(o.z) {}
    float Dot(Vector3_0055c560 o) const { return x * o.x + y * o.y + z * o.z; }
    // src: GUESS (confidence: low) [0x0055c560]
    Vector3_0055c560& Normalize();

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};

Vector3_0055c560& Vector3_0055c560::Normalize()
{
    float fLength = (float)sqrt(Dot(*this));
    x /= fLength;
    y /= fLength;
    z /= fLength;
    return *this;
}
