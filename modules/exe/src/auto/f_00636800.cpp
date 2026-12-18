// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Wraps an angle in radians into [0, 2*pi].

#include <math.h>

// src: GUESS (confidence: low) [0x00636800]
float WrapAngle_00636800(float fAngle)
{
    if (fAngle > 6.2831855f)
        return (float)fmod(fAngle, 6.2831855f);
    if (fAngle < 0.0f)
        return (float)fmod(fAngle, 6.2831855f) + 6.2831855f;
    return fAngle;
}
