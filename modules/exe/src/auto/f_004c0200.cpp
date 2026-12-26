// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Rounds hex positions to whole hexes. The three numbers of a hex add up to zero; when the rounded ones don't, the one
// that was changed the most is worked out from the other two.
#include <math.h>

// src: GUESS (confidence: low)
struct HexPoint_004c0200
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline float Round_004c0200(float f)
{
    return f >= 0.0f ? (float)floor(f + 0.5f) : (float)ceil(f - 0.5f);
}
// src: GUESS (confidence: low)
#define MIN_004C0200(a, b) ((a) < (b) ? (a) : (b))

// src: GUESS (confidence: low) [0x004c0200]
HexPoint_004c0200* RoundHexes_004c0200(HexPoint_004c0200* pkOut, const HexPoint_004c0200* pkIn, unsigned int uiCount)
{
    for (unsigned int ui = 0; ui < uiCount; ++ui)
    {
        pkOut[ui].x = Round_004c0200(pkIn[ui].x);
        pkOut[ui].y = Round_004c0200(pkIn[ui].y);
        pkOut[ui].z = Round_004c0200(pkIn[ui].z);
        float fSum = pkOut[ui].x + (pkOut[ui].y + pkOut[ui].z);
        if (fSum != 0.0f)
        {
            float fX, fY, fZ;
            if (fSum > 0.0f)
            {
                fX = pkIn[ui].x - pkOut[ui].x;
                fY = pkIn[ui].y - pkOut[ui].y;
                fZ = pkIn[ui].z - pkOut[ui].z;
            }
            else
            {
                fX = pkOut[ui].x - pkIn[ui].x;
                fY = pkOut[ui].y - pkIn[ui].y;
                fZ = pkOut[ui].z - pkIn[ui].z;
            }
            float fMost = MIN_004C0200(fZ, MIN_004C0200(fX, fY));
            if (fMost == fX)
                pkOut[ui].x = -(pkOut[ui].y + pkOut[ui].z);
            else if (fMost == fY)
                pkOut[ui].y = -(pkOut[ui].x + pkOut[ui].z);
            else
                pkOut[ui].z = -(pkOut[ui].x + pkOut[ui].y);
        }
    }
    return pkOut;
}
