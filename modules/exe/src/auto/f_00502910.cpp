// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Builds a world matrix from three angles and a position.
#include <math.h>

// src: GUESS (confidence: low)
struct Vector_00502910
{
    float x;
    float y;
    float z;
};
// src: GUESS (confidence: low)
struct Matrix_00502910
{
    float m[4][4];
};

// src: GUESS (confidence: low)
__forceinline float Negate_00502910(float f)
{
    f = -f;
    return f;
}
// src: GUESS (confidence: low) [0x00502910]
void BuildMatrix_00502910(Matrix_00502910* pMatrix, float fA, float fB, float fC, const Vector_00502910& kPosition)
{
    const float fCosA = cosf(fA);
    const float fSinA = sinf(fA);
    const float fCosB = cosf(fB);
    const float fSinB = sinf(fB);
    const float fCosC = cosf(fC);
    const float fSinC = sinf(fC);
    pMatrix->m[0][0] = Negate_00502910(fSinC * fSinB * fSinA) + fCosC * fCosA;
    pMatrix->m[0][1] = fSinC * fSinB * fCosA + fCosC * fSinA;
    pMatrix->m[0][2] = -fSinC * fCosB;
    pMatrix->m[0][3] = 0.0f;
    pMatrix->m[1][0] = -(fCosB * fSinA);
    pMatrix->m[1][1] = fCosB * fCosA;
    pMatrix->m[1][2] = fSinB;
    pMatrix->m[1][3] = 0.0f;
    pMatrix->m[2][0] = fCosC * fSinB * fSinA + fSinC * fCosA;
    pMatrix->m[2][1] = Negate_00502910(fCosC * fSinB * fCosA) + fSinC * fSinA;
    pMatrix->m[2][2] = fCosC * fCosB;
    pMatrix->m[2][3] = 0.0f;
    pMatrix->m[3][0] = kPosition.x;
    pMatrix->m[3][1] = kPosition.y;
    pMatrix->m[3][2] = kPosition.z;
    pMatrix->m[3][3] = 1.0f;
}
