// c5d-cflags: -/GL
// c5d-review: two lines of inline assembly round a float with the x87 unit's current mode; C has no way to say that without a
// library call, and the original stores and reloads the value just like this.
// Packs an animation curve into 16-bit numbers: the knots by their largest value, the controls by the range of each channel.

// src: GUESS (confidence: medium)
struct Curve_0091b8d0
{
    unsigned char m_ucFormat;
    unsigned char m_ucDegree;
    unsigned short m_usOneOverKnotScale;  // the upper half of the float
    int m_iScaleOffsetCount;
    float* m_pfScaleOffsets;  // the scales, then the offsets
    int m_iKnotControlCount;
    unsigned short* m_pKnotsControls;  // the knots, then the controls
};
// src: GUESS (confidence: medium)
struct Variant_0091b8d0
{
    void* m_pType;
    Curve_0091b8d0* m_pkCurve;
};

// src: GUESS (confidence: medium)
static __forceinline int Round_0091b8d0(float f)
{
    int i;
    __asm fld f
    __asm fistp i
    return i;
}
// src: GUESS (confidence: medium)
static __forceinline float Clamp_0091b8d0(float fLow, float f, float fHigh)
{
    if (f < fLow)
        f = fLow;
    else if (f > fHigh)
        f = fHigh;
    return f;
}

// src: GUESS (confidence: medium) [0x0091b8d0]
void Encode_0091b8d0(const Variant_0091b8d0& rkVariant, int iKnots, int iDimension, const float* pfKnots, const float* pfControls)
{
    Curve_0091b8d0* pkCurve = rkVariant.m_pkCurve;
    int iKnotCount = pkCurve->m_iKnotControlCount / (pkCurve->m_iScaleOffsetCount / 2 + 1);
    unsigned short* pKnots = pkCurve->m_pKnotsControls;
    unsigned short* pControls = pKnots + iKnotCount;
    float fScale = 65535.0f / pfKnots[iKnotCount - 1];
    unsigned int uiBits = *(unsigned int*)&fScale;
    pkCurve->m_usOneOverKnotScale = (unsigned short)(uiBits >> 16);
    *(unsigned int*)&fScale = pkCurve->m_usOneOverKnotScale << 16;
    for (int i = 0; i < iKnots; ++i)
        pKnots[i] = (unsigned short)Round_0091b8d0(pfKnots[i] * fScale);
    float* pfLow = pkCurve->m_pfScaleOffsets;
    float* pfHigh = pkCurve->m_pfScaleOffsets + iDimension;
    for (int i = 0; i < iDimension; ++i)
    {
        pfLow[i] = pfControls[i];
        pfHigh[i] = pfControls[i];
    }
    const float* pfFrom = pfControls;
    for (int k = 0; k < iKnots; ++k)
    {
        for (int i = 0; i < iDimension; ++i)
        {
            float f = *pfFrom++;
            if (pfLow[i] > f)
                pfLow[i] = f;
            if (f > pfHigh[i])
                pfHigh[i] = f;
        }
    }
    for (int i = 0; i < iDimension; ++i)
    {
        float fLow = pfLow[i];
        pfLow[i] = (pfHigh[i] - fLow) * (1.0f / 65535.0f);
        pfHigh[i] = fLow;
        if (pfLow[i] == 0.0f)
            pfLow[i] = 1.0f;
    }
    unsigned short* pTo = pControls;
    for (int k = 0; k < iKnots; ++k)
    {
        for (int i = 0; i < iDimension; ++i)
        {
            float f = (*pfControls++ - pfHigh[i]) / pfLow[i];
            *pTo++ = (unsigned short)Round_0091b8d0(Clamp_0091b8d0(0.0f, f, 65535.0f));
        }
    }
}
