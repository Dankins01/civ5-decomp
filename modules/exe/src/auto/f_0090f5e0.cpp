// c5d-cflags: -/GL
// c5d-review: the double in Sqrt is declared 8-byte aligned because the original function aligns its stack, which nothing else in
// it asks for.
// Samples an animation curve of any dimension that jumps from knot to knot; the result is scaled to unit length when asked for.

extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)

// src: GUESS (confidence: medium)
static __forceinline float Sqrt_0090f5e0(float f)
{
    __declspec(align(8)) double d = sqrt((double)f);
    return (float)d;
}
// src: GUESS (confidence: medium)
static __forceinline float Dot_0090f5e0(int iDimension, const float* pfLeft, const float* pfRight)
{
    float fSum = 0.0f;
    for (int i = 0; i < iDimension; ++i)
        fSum += pfLeft[i] * pfRight[i];
    return fSum;
}
// src: GUESS (confidence: medium)
static __forceinline void Normalize_0090f5e0(int iDimension, float* pfPart)
{
    float fSum = Dot_0090f5e0(iDimension, pfPart, pfPart);
    fSum = Sqrt_0090f5e0(fSum);
    float fLength = fSum;
    for (int i = 0; i < iDimension; ++i)
        pfPart[i] *= 1.0f / fLength;
}

// src: GUESS (confidence: medium)
static __forceinline void Copy_0090f5e0(int iDimension, const float* pfFrom, float* pfTo)
{
    for (int i = 0; i < iDimension; ++i)
        pfTo[i] = pfFrom[i];
}

// src: GUESS (confidence: medium) [0x0090f5e0]
// The knots and the time are not needed; the parameters are the same for every kind of curve.
void SampleConstant_0090f5e0(const float* pfKnots, const float* pfControls, int iDimension, bool bNormalize, float fTime, float* pfResult)
{
    Copy_0090f5e0(iDimension, pfControls, pfResult);
    if (bNormalize)
    {
        float* pfPart = pfResult;
        Normalize_0090f5e0(iDimension, pfPart);
    }
}
