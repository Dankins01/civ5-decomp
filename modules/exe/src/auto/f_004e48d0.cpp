// c5d-cflags: -/arch:SSE2
// Copy-constructs a range of four-float values into uninitialized memory.
#include <new>

// src: GUESS (confidence: medium)
struct Float4_004e48d0
{
    float x;
    float y;
    float z;
    float w;

    // src: GUESS (confidence: medium)
    Float4_004e48d0(const Float4_004e48d0& rhs)
        : x(rhs.x), y(rhs.y), z(rhs.z), w(rhs.w)
    {
    }
};

// A plain pointer iterator, passed by value.
// src: GUESS (confidence: low)
struct Iter_004e48d0
{
    // src: GUESS (confidence: low)
    const Float4_004e48d0* m_p;
};

// src: GUESS (confidence: medium) [0x004e48d0]
Float4_004e48d0* UninitCopy_004e48d0(Iter_004e48d0 kFirst, Iter_004e48d0 kLast, Float4_004e48d0* pDest)
{
    for (; kFirst.m_p != kLast.m_p; ++pDest, ++kFirst.m_p)
        new (pDest) Float4_004e48d0(*kFirst.m_p);
    return pDest;
}
