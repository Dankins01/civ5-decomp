// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Constructor: four zeroed vectors (cleared again with memset), two given vectors, a value and a flag.
#include <string.h>

// src: GUESS (confidence: low)
struct Vector3_00636a30
{
    Vector3_00636a30() : x(0.0f), y(0.0f), z(0.0f) {}
    Vector3_00636a30(const Vector3_00636a30& o) : x(o.x), y(o.y), z(o.z) {}

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};

// src: GUESS (confidence: low)
class Shape_00636a30
{
public:
    // src: GUESS (confidence: low) [0x00636a30]
    Shape_00636a30(const Vector3_00636a30& kEnd, const Vector3_00636a30& kStart, float fRadius, bool bEnabled);

    // src: GUESS (confidence: low)
    Vector3_00636a30 m_akCorners[4];    // +0x0
    // src: GUESS (confidence: low)
    Vector3_00636a30 m_kStart;          // +0x30
    // src: GUESS (confidence: low)
    Vector3_00636a30 m_kEnd;            // +0x3c
    // src: GUESS (confidence: low)
    float m_fRadius;                    // +0x48
    // src: GUESS (confidence: low)
    bool m_bEnabled;                    // +0x4c
};

Shape_00636a30::Shape_00636a30(const Vector3_00636a30& kEnd, const Vector3_00636a30& kStart, float fRadius, bool bEnabled)
    : m_kStart(kStart)
    , m_kEnd(kEnd)
    , m_fRadius(fRadius)
    , m_bEnabled(bEnabled)
{
    memset(m_akCorners, 0, sizeof(m_akCorners));
}
