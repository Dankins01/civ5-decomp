// c5d-cflags: -/GL
// c5d-review: the double in Sqrt is declared 8-byte aligned because the original function aligns its stack, which nothing else in
// it asks for.
// Samples a quadratic B-spline curve of rotations and scales the result to unit length.

extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)

// src: GUESS (confidence: medium)
static __forceinline float Sqrt_0090f0e0(float f)
{
    __declspec(align(8)) double d = sqrt((double)f);
    return (float)d;
}
// src: GUESS (confidence: medium)
static __forceinline float Normalize_0090f0e0(float* pfPart)
{
    float fThree = pfPart[0] * pfPart[0] + pfPart[1] * pfPart[1] + pfPart[2] * pfPart[2];
    float fInverse = 1.0f / Sqrt_0090f0e0(fThree + pfPart[3] * pfPart[3]);
    pfPart[0] *= fInverse;
    pfPart[1] *= fInverse;
    pfPart[2] *= fInverse;
    pfPart[3] *= fInverse;
    return fInverse;
}

// src: GUESS (confidence: medium)
// The weights of the three controls around fTime; the knots are the two before it and the two after it.
static __forceinline void Weights_0090f0e0(float fKnot0, float fKnot1, float fKnot2, float fKnot3, float fTime, float* pfZero, float* pfOne, float* pfTwo)
{
    float fNear = (fTime - fKnot1) / (fKnot2 - fKnot1);
    float fFar = (fTime - fKnot0) / (fKnot2 - fKnot0);
    float fBoth = fNear + fFar - fFar * fNear;
    float fLast = (fTime - fKnot1) / (fKnot3 - fKnot1) * fNear;
    *pfOne = fBoth - fLast;
    *pfZero = 1.0f - fBoth;
    *pfTwo = fLast;
}

// src: GUESS (confidence: medium) [0x0090f0e0]
// Both pointers are at the knot after fTime.
void SampleQuadraticRotation_0090f0e0(const float* pfKnots, const float* pfControls, float fTime, float* pfResult)
{
    float fZero, fOne, fTwo;
    Weights_0090f0e0(pfKnots[-2], pfKnots[-1], pfKnots[0], pfKnots[1], fTime, &fZero, &fOne, &fTwo);
    float fSum = pfControls[-8] * fZero + pfControls[-4] * fOne;
    pfResult[0] = fSum + pfControls[0] * fTwo;
    fSum = pfControls[-7] * fZero + pfControls[-3] * fOne;
    pfResult[1] = fSum + pfControls[1] * fTwo;
    fSum = pfControls[-6] * fZero + pfControls[-2] * fOne;
    pfResult[2] = fSum + pfControls[2] * fTwo;
    fSum = pfControls[-5] * fZero + pfControls[-1] * fOne;
    pfResult[3] = fSum + pfControls[3] * fTwo;
    Normalize_0090f0e0(pfResult);
}
