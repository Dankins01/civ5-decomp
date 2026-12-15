// c5d-cflags: -/arch:SSE2 +/arch:SSE
#include <utility>

// src: GUESS (confidence: low)
struct Vector3_005e13b0
{
    Vector3_005e13b0(const Vector3_005e13b0& o) : x(o.x), y(o.y), z(o.z) {}

    float x;
    float y;
    float z;
};

// A 32-byte entry: two ints and two vectors.
// src: GUESS (confidence: low)
struct Entry_005e13b0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    Vector3_005e13b0 m_kA;          // +0x08
    // src: GUESS (confidence: low)
    Vector3_005e13b0 m_kB;          // +0x14
};

// std::swap for these entries, emitted on its own.
template void std::swap<Entry_005e13b0>(Entry_005e13b0&, Entry_005e13b0&);
