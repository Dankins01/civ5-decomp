// c5d-cflags: -/arch:SSE2 +/arch:SSE -/GL
// Builds a rotation matrix about the (1,1,1) axis (only the off-diagonal terms are set).
#include <math.h>
#include <string.h>

// src: GUESS (confidence: low)
struct Matrix_006641c0
{
    // src: GUESS (confidence: low)
    float m[4][4];
};

// src: GUESS (confidence: low) [0x006641c0]
Matrix_006641c0* BuildDiagonalRotation_006641c0(Matrix_006641c0* pOut, float fAngle)
{
    memset(pOut, 0, sizeof(Matrix_006641c0));
    float fCos = cosf(fAngle);
    float fSin = (float)(sinf(fAngle) * (1.0 / sqrt(3.0)));
    float fA = -(fCos - fSin);
    pOut->m[0][1] = fA;
    float fB = -fCos - fSin;
    pOut->m[1][2] = fA;
    pOut->m[2][0] = fA;
    pOut->m[0][2] = fB;
    pOut->m[1][0] = fB;
    pOut->m[2][1] = fB;
    pOut->m[3][3] = 1.0f;
    return pOut;
}
