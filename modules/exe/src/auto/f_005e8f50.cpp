// c5d-cflags: -/arch:SSE2
// Copy-constructs a value into each of a number of uninitialized elements.
#include <new>

// src: GUESS (confidence: low)
struct Float4_005e8f50
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
    // src: GUESS (confidence: low)
    float w;

    // src: GUESS (confidence: low)
    Float4_005e8f50(const Float4_005e8f50& rhs)
        : x(rhs.x), y(rhs.y), z(rhs.z), w(rhs.w)
    {
    }
};

// src: GUESS (confidence: low)
struct Element_005e8f50
{
    // src: GUESS (confidence: low)
    int m_iKey;                         // +0x00
    // src: GUESS (confidence: low)
    Float4_005e8f50 m_kValue;           // +0x04
};

// src: GUESS (confidence: medium) [0x005e8f50]
void UninitFill_005e8f50(Element_005e8f50* pDest, unsigned int uiCount, const Element_005e8f50& kValue)
{
    for (; uiCount > 0; --uiCount, ++pDest)
        new (pDest) Element_005e8f50(kValue);
}
