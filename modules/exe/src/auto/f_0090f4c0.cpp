// c5d-cflags: -/GL
// c5d-review: the double in Sqrt is declared 8-byte aligned because the original function aligns its stack, which nothing else in
// it asks for.
// Samples a linear animation curve of rotations between two knots and scales the result to unit length.

extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)

// src: GUESS (confidence: medium)
static __forceinline float Sqrt_0090f4c0(float f)
{
    __declspec(align(8)) double d = sqrt((double)f);
    return (float)d;
}
// src: GUESS (confidence: medium)
static __forceinline float Normalize_0090f4c0(float* pfPart)
{
    float fThree = pfPart[0] * pfPart[0] + pfPart[1] * pfPart[1] + pfPart[2] * pfPart[2];
    float fInverse = 1.0f / Sqrt_0090f4c0(fThree + pfPart[3] * pfPart[3]);
    pfPart[0] *= fInverse;
    pfPart[1] *= fInverse;
    pfPart[2] *= fInverse;
    pfPart[3] *= fInverse;
    return fInverse;
}

// src: GUESS (confidence: medium) [0x0090f4c0]
// Both pointers are at the knot after fTime.
void SampleLinearRotation_0090f4c0(const float* pfKnots, const float* pfControls, float fTime, float* pfResult)
{
    float fPart = (fTime - pfKnots[-1]) / (pfKnots[0] - pfKnots[-1]);
    float fRest = 1.0f - fPart;
    pfResult[0] = pfControls[-4] * fRest + pfControls[0] * fPart;
    pfResult[1] = pfControls[-3] * fRest + pfControls[1] * fPart;
    pfResult[2] = pfControls[-2] * fRest + pfControls[2] * fPart;
    pfResult[3] = pfControls[-1] * fRest + pfControls[3] * fPart;
    Normalize_0090f4c0(pfResult);
}
