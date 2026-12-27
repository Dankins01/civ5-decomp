// c5d-cflags: -/GL
// c5d-review: the double in Sqrt is declared 8-byte aligned because the original function aligns its stack, which nothing else in
// it asks for.
// Samples a linear animation curve of any dimension between two knots; the result is scaled to unit length when asked for.

extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)

// src: GUESS (confidence: medium)
static __forceinline float Sqrt_0090f270(float fValue)
{
    __declspec(align(8)) double dRoot = sqrt((double)fValue);
    return (float)dRoot;
}

// src: GUESS (confidence: medium)
static __forceinline float Dot_0090f270(int iCount, const float* pfA, const float* pfB)
{
    float fSum = 0.0f;
    for (int i = 0; i < iCount; ++i)
        fSum += pfA[i] * pfB[i];
    return fSum;
}

// src: GUESS (confidence: medium)
static __forceinline void Normalize_0090f270(int iCount, float* pfValues)
{
    float fLength = Dot_0090f270(iCount, pfValues, pfValues);
    fLength = Sqrt_0090f270(fLength);
    for (int i = 0; i < iCount; ++i)
        pfValues[i] *= 1.0f / fLength;
}

// src: GUESS (confidence: medium)
static __forceinline void LinearWeights_0090f270(float fKnot0, float fKnot1, float fTime, float* pfWeight0, float* pfWeight1)
{
    float fPart = (fTime - fKnot0) / (fKnot1 - fKnot0);
    *pfWeight0 = 1.0f - fPart;
    *pfWeight1 = fPart;
}

// src: GUESS (confidence: medium)
static __forceinline void QuadraticWeights_0090f270(float fKnot0, float fKnot1, float fKnot2, float fKnot3, float fTime, float* pfWeight0, float* pfWeight1, float* pfWeight2)
{
    float fNear = (fTime - fKnot1) / (fKnot2 - fKnot1);
    float fFar = (fTime - fKnot0) / (fKnot2 - fKnot0);
    float fSum = fNear + fFar - fFar * fNear;
    float fLast = (fTime - fKnot1) / (fKnot3 - fKnot1) * fNear;
    *pfWeight1 = fSum - fLast;
    *pfWeight0 = 1.0f - fSum;
    *pfWeight2 = fLast;
}

// Samples a curve of either degree; the caller's constant degree leaves only one of the two cases.
// src: GUESS (confidence: medium)
static __forceinline void SampleCurve_0090f270(int iDegree, const float* pfKnots, const float* pfControls, int iDimension, bool bNormalize, float fTime, float* pfResult)
{
    switch (iDegree)
    {
    case 1:
    {
        float fWeight0, fWeight1;
        LinearWeights_0090f270(pfKnots[-1], pfKnots[0], fTime, &fWeight0, &fWeight1);
        for (int i = 0; i < iDimension; ++i)
            pfResult[i] = pfControls[i - iDimension] * fWeight0 + pfControls[i] * fWeight1;
        break;
    }
    case 2:
    {
        float fWeight0, fWeight1, fWeight2;
        QuadraticWeights_0090f270(pfKnots[-2], pfKnots[-1], pfKnots[0], pfKnots[1], fTime, &fWeight0, &fWeight1, &fWeight2);
        for (int i = 0; i < iDimension; ++i)
            pfResult[i] = pfControls[i - 2 * iDimension] * fWeight0 + pfControls[i - iDimension] * fWeight1 + pfControls[i] * fWeight2;
        break;
    }
    }

    if (bNormalize)
        Normalize_0090f270(iDimension, pfResult);
}

// src: GUESS (confidence: medium) [0x0090f270]
// Both pointers are at the knot after fTime.
void SampleLinear_0090f270(const float* pfKnots, const float* pfControls, int iDimension, bool bNormalize, float fTime, float* pfResult)
{
    SampleCurve_0090f270(1, pfKnots, pfControls, iDimension, bNormalize, fTime, pfResult);
}
