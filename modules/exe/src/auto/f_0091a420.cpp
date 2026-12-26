// c5d-cflags: -/GL
// c5d-review: two lines of inline assembly round a float with the x87 unit's current mode; C has no way to say that without a
// library call, and the original stores and reloads the value just like this.
// Packs an animation curve into 8-bit numbers: the knots by their largest value, the controls by the range of each of the three channels.

// src: GUESS (confidence: medium)
struct Curve_0091a420
{
    unsigned char m_ucFormat;
    unsigned char m_ucDegree;
    unsigned short m_usOneOverKnotScale;  // the upper half of the float
    float m_afScales[3];
    float m_afOffsets[3];
    int m_iKnotControlCount;
    unsigned char* m_pKnotsControls;  // the knots, then the controls
};
// src: GUESS (confidence: medium)
struct Variant_0091a420
{
    void* m_pType;
    Curve_0091a420* m_pkCurve;
};

// src: GUESS (confidence: medium)
static __forceinline int Round_0091a420(float f)
{
    int i;
    __asm fld f
    __asm fistp i
    return i;
}
// src: GUESS (confidence: medium)
static __forceinline float Clamp_0091a420(float fLow, float f, float fHigh)
{
    if (f < fLow)
        f = fLow;
    else if (f > fHigh)
        f = fHigh;
    return f;
}

// src: GUESS (confidence: medium) [0x0091a420]
void Encode_0091a420(const Variant_0091a420& rkVariant, int iKnots, int, const float* pfKnots, const float* pfControls)
{
    Curve_0091a420* pkCurve = rkVariant.m_pkCurve;
    int iKnotCount = pkCurve->m_iKnotControlCount >> 2;
    unsigned char* pKnots = pkCurve->m_pKnotsControls;
    unsigned char* pControls = pKnots + iKnotCount;
    float fScale = 255.0f / pfKnots[iKnotCount - 1];
    unsigned int uiBits = *(unsigned int*)&fScale;
    pkCurve->m_usOneOverKnotScale = (unsigned short)(uiBits >> 16);
    *(unsigned int*)&fScale = pkCurve->m_usOneOverKnotScale << 16;
    for (int i = 0; i < iKnots; ++i)
        pKnots[i] = (unsigned char)Round_0091a420(pfKnots[i] * fScale);
    float* pfLow = pkCurve->m_afScales;
    float* pfHigh = pkCurve->m_afOffsets;
    for (int i = 0; i < 3; ++i)
    {
        pfLow[i] = pfControls[i];
        pfHigh[i] = pfControls[i];
    }
    const float* pfFrom = pfControls;
    for (int k = 0; k < iKnots; ++k)
    {
        for (int i = 0; i < 3; ++i)
        {
            float f = *pfFrom++;
            if (pfLow[i] > f)
                pfLow[i] = f;
            if (f > pfHigh[i])
                pfHigh[i] = f;
        }
    }
    for (int i = 0; i < 3; ++i)
    {
        float fLow = pfLow[i];
        pfLow[i] = (pfHigh[i] - fLow) * (1.0f / 255.0f);
        pfHigh[i] = fLow;
        if (pfLow[i] == 0.0f)
            pfLow[i] = 1.0f;
    }
    unsigned char* pTo = pControls;
    for (int k = 0; k < iKnots; ++k)
    {
        for (int i = 0; i < 3; ++i)
        {
            float f = (*pfControls++ - pfHigh[i]) / pfLow[i];
            *pTo++ = (unsigned char)Round_0091a420(Clamp_0091a420(0.0f, f, 255.0f));
        }
    }
}
