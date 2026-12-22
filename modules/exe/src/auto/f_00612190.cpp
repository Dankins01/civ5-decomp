// c5d-cflags: +/GS- -/GL
// Tells whether a 2D vector has no length.
#include <xmmintrin.h>

// src: GUESS (confidence: low) [0x00a0b4ec]
extern float g_minPositive_00a0b4ec;

// src: GUESS (confidence: low)
inline void SquareRoot_00612190(float* pfResult, const float* pfValue)
{
    _mm_store_ss(pfResult, _mm_sqrt_ss(_mm_load_ss(pfValue)));
}

// src: GUESS (confidence: low)
struct Vector2_00612190
{
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)

    float Length() const
    {
        float fLength = m_fX * m_fX + m_fY * m_fY;
        SquareRoot_00612190(&fLength, &fLength);
        return fLength;
    }
    // src: GUESS (confidence: low) [0x00612190]
    int IsZero() const;
};

int Vector2_00612190::IsZero() const
{
    return Length() == g_minPositive_00a0b4ec ? 1 : 0;
}
