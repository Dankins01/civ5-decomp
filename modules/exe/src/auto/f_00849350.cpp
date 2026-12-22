#include <math.h>

// Sine wave: the optional parameters are the phase (0 when missing) and the frequency (1).
// src: GUESS (confidence: low) [0x00849350]
float SineWave_00849350(int iUnk0, int iUnk1, int iUnk2, float fTime, int nParams, const float* pfParams)
{
    float fPhase = nParams >= 1 ? pfParams[0] : 0.0f;
    float fFrequency = nParams >= 2 ? pfParams[1] : 1.0f;
    return sinf(fFrequency * fTime + fPhase);
}
