// c5d-cflags: -/GL
// Two-dimensional simplex noise: adds up what the three corners of the triangle around a point give.
#include <math.h>
#include <xmmintrin.h>

// src: GUESS (confidence: medium) [0x00b32448]
extern int g_aiPermutation_00b32448[256];
// src: GUESS (confidence: medium) [0x00b323b8]
extern int g_aaiGradients_00b323b8[12][3];

// src: GUESS (confidence: medium)
static __forceinline int RoundDown_008593c0(float f)
{
    return _mm_cvttss_si32(_mm_set_ss((float)floor(f)));
}

// src: GUESS (confidence: medium) [0x008593c0]
float SimplexNoise_008593c0(const float* pfPoint)
{
    // Skews the point onto the square grid to find its cell.
    float fUnskew = (3.0f - (float)sqrt(3.0)) / 6.0f;
    float fSkewFactor = (sqrtf(3.0f) - 1.0f) / 2.0f;
    const float& fX = pfPoint[0];
    const float& fY = pfPoint[1];
    float fSkew = (fX + fY) * fSkewFactor;
    int iCellX = RoundDown_008593c0(fX + fSkew);
    int iCellY = RoundDown_008593c0(fY + fSkew);

    // The offsets from the first corner, unskewed again.
    float fShift = (float)(iCellX + iCellY) * fUnskew;
    float fCornerX = iCellX - fShift;
    float fCornerY = iCellY - fShift;
    float fX0 = fX - fCornerX;
    float fY0 = fY - fCornerY;

    // The middle corner depends on which half of the cell holds the point.
    int iStepX, iStepY;
    if (fX0 > fY0)
    {
        iStepX = 1;
        iStepY = 0;
    }
    else
    {
        iStepX = 0;
        iStepY = 1;
    }

    // The last corner is one cell further both ways.
    float fLast = 2.0f * fUnskew - 1.0f;
    float fX1 = fX0 - iStepX + fUnskew;
    float fY1 = fY0 - iStepY + fUnskew;
    float fX2 = fX0 + fLast;
    float fY2 = fY0 + fLast;

    int iGradient0 = g_aiPermutation_00b32448[(iCellX + g_aiPermutation_00b32448[iCellY % 256]) % 256] % 12;
    int iGradient1 = g_aiPermutation_00b32448[(iCellX + iStepX + g_aiPermutation_00b32448[(iCellY + iStepY) % 256]) % 256] % 12;
    int iGradient2 = g_aiPermutation_00b32448[(iCellX + 1 + g_aiPermutation_00b32448[(iCellY + 1) % 256]) % 256] % 12;

    float fCorner0, fCorner1, fCorner2;
    float fFade0 = 0.5f - (fX0 * fX0 + fY0 * fY0);
    if (fFade0 < 0.0f)
        fCorner0 = 0.0f;
    else
    {
        fFade0 *= fFade0;
        fCorner0 = fFade0 * fFade0 * (g_aaiGradients_00b323b8[iGradient0][1] * fY0 + g_aaiGradients_00b323b8[iGradient0][0] * fX0);
    }
    float fFade1 = 0.5f - (fX1 * fX1 + fY1 * fY1);
    if (fFade1 < 0.0f)
        fCorner1 = 0.0f;
    else
    {
        fFade1 *= fFade1;
        fCorner1 = fFade1 * fFade1 * (g_aaiGradients_00b323b8[iGradient1][1] * fY1 + g_aaiGradients_00b323b8[iGradient1][0] * fX1);
    }
    float fFade2 = 0.5f - (fX2 * fX2 + fY2 * fY2);
    if (fFade2 < 0.0f)
        fCorner2 = 0.0f;
    else
    {
        fFade2 *= fFade2;
        fCorner2 = fFade2 * fFade2 * (g_aaiGradients_00b323b8[iGradient2][1] * fY2 + g_aaiGradients_00b323b8[iGradient2][0] * fX2);
    }
    return 70.0f * (fCorner0 + fCorner1 + fCorner2);
}
