// c5d-cflags: +/GS- -/GL
// c5d-review: two lines of inline assembly round a float with the x87 unit's current mode; C has no way to say that without a
// library call, and the original stores and reloads the value just like this. The double in Sqrt is
// declared 8-byte aligned because the original function aligns its stack, which nothing else in it asks for.
// Packs an animation curve of rotations: 16-bit knots, and per knot the three smaller parts of the unit quaternion in 15 bits
// each. The three spare bits say which part was left out and what its sign was.

// src: GUESS (confidence: medium)
struct Curve_0091dd00
{
    unsigned char m_ucFormat;
    unsigned char m_ucDegree;
    unsigned short m_usScaleOffsetEntries;  // four bits for each part
    float m_fOneOverKnotScale;
    int m_iKnotControlCount;
    unsigned short* m_pKnotsControls;  // the knots, then the controls
};
// src: GUESS (confidence: medium)
struct Variant_0091dd00
{
    void* m_pType;
    Curve_0091dd00* m_pkCurve;
};
// src: GUESS (confidence: medium)
struct ScaleOffset_0091dd00
{
    float m_fScale;
    float m_fOffset;
};
// src: GUESS (confidence: medium)
extern const ScaleOffset_0091dd00 g_akScaleOffsets_0091dd00[];

extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, fabs)

// src: GUESS (confidence: medium)
static __forceinline int Round_0091dd00(float f)
{
    int i;
    __asm fld f
    __asm fistp i
    return i;
}
// src: GUESS (confidence: medium)
static __forceinline float Clamp_0091dd00(float fLow, float f, float fHigh)
{
    if (f < fLow)
        f = fLow;
    else if (f > fHigh)
        f = fHigh;
    return f;
}
// src: GUESS (confidence: medium)
static __forceinline float Sqrt_0091dd00(float f)
{
    __declspec(align(8)) double d = sqrt((double)f);
    return (float)d;
}
// src: GUESS (confidence: medium)
static __forceinline void Copy_0091dd00(float* pfTo, const float* pfFrom)
{
    pfTo[0] = pfFrom[0];
    pfTo[1] = pfFrom[1];
    pfTo[2] = pfFrom[2];
    pfTo[3] = pfFrom[3];
}
// src: GUESS (confidence: medium)
static __forceinline void MinMax_0091dd00(int i, int iLargest, float* afLow, float* afHigh, const float* afPart)
{
    if (i != iLargest)
    {
        if (afLow[i] > afPart[i])
            afLow[i] = afPart[i];
        if (afPart[i] > afHigh[i])
            afHigh[i] = afPart[i];
    }
}
// src: GUESS (confidence: medium)
static __forceinline float Normalize_0091dd00(float* pfPart)
{
    float fThree = pfPart[0] * pfPart[0] + pfPart[1] * pfPart[1] + pfPart[2] * pfPart[2];
    float fLength = Sqrt_0091dd00(fThree + pfPart[3] * pfPart[3]);
    if (fLength > 1e-5f)
    {
        float fInverse = 1.0f / fLength;
        pfPart[0] = fInverse * pfPart[0];
        pfPart[1] = fInverse * pfPart[1];
        pfPart[2] = fInverse * pfPart[2];
        pfPart[3] = fInverse * pfPart[3];
        return fLength;
    }
    else
    {
        pfPart[0] = pfPart[1] = pfPart[2] = pfPart[3] = 0.0f;
        return 0.0f;
    }
}

// src: GUESS (confidence: medium) [0x0091dd00]
void Encode_0091dd00(const Variant_0091dd00& rkVariant, int iKnots, int, const float* pfKnots, const float* pfControls)
{
    Curve_0091dd00* pkCurve = rkVariant.m_pkCurve;
    int iKnotCount = pkCurve->m_iKnotControlCount >> 2;
    unsigned short* pKnots = pkCurve->m_pKnotsControls;
    pkCurve->m_fOneOverKnotScale = 65535.0f / pfKnots[iKnotCount - 1];
    for (int i = 0; i < iKnots; ++i)
        pKnots[i] = (unsigned short)Round_0091dd00(pfKnots[i] * pkCurve->m_fOneOverKnotScale);

    // The part to leave out is noted at the end of the buffer first, where the controls will overwrite it as they catch up.
    float afLow[4];
    float afHigh[4];
    for (int i = 0; i < 4; ++i)
    {
        afLow[i] = 2.0f;
        afHigh[i] = -2.0f;
    }
    unsigned short* pLargest = pkCurve->m_pKnotsControls + (pkCurve->m_iKnotControlCount - iKnots);
    const float* pfFrom = pfControls;
    for (int k = 0; k < iKnots; ++k)
    {
        float afPart[4];
        Copy_0091dd00(afPart, pfFrom);
        if (Normalize_0091dd00(afPart) == 0.0f)
            afPart[3] = 1.0f;
        int iLargest = 0;
        for (int i = 1; i < 4; ++i)
        {
            if ((float)fabs(afPart[i]) > (float)fabs(afPart[iLargest]))
                iLargest = i;
        }
        *pLargest++ = (unsigned short)iLargest;
        MinMax_0091dd00(0, iLargest, afLow, afHigh, afPart);
        MinMax_0091dd00(1, iLargest, afLow, afHigh, afPart);
        MinMax_0091dd00(2, iLargest, afLow, afHigh, afPart);
        MinMax_0091dd00(3, iLargest, afLow, afHigh, afPart);
        pfFrom += 4;
    }

    float afOffset[4];
    float afScale[4];
    pkCurve->m_usScaleOffsetEntries = 0;
    for (int i = 0; i < 4; ++i)
    {
        if (afLow[i] == 2.0f && afHigh[i] == -2.0f)
        {
            afScale[i] = 1.0f;
            afOffset[i] = 0.0f;
        }
        else
        {
            int iEntry;
            for (iEntry = 7; iEntry >= 0; --iEntry)
            {
                if (afLow[i] >= g_akScaleOffsets_0091dd00[iEntry].m_fOffset && g_akScaleOffsets_0091dd00[iEntry].m_fScale + g_akScaleOffsets_0091dd00[iEntry].m_fOffset >= afHigh[i])
                    break;
            }
            if (iEntry < 0)
                iEntry = 0;
            pkCurve->m_usScaleOffsetEntries |= iEntry << (4 * i);
            afOffset[i] = g_akScaleOffsets_0091dd00[iEntry].m_fOffset;
            afScale[i] = g_akScaleOffsets_0091dd00[iEntry].m_fScale * (1.0f / 32767.0f);
        }
    }

    unsigned short* pTo = pKnots + iKnotCount;
    pLargest = pkCurve->m_pKnotsControls + (pkCurve->m_iKnotControlCount - iKnots);
    int iTo = 0;
    for (int k = 0; k < iKnots; ++k, iTo += 3)
    {
        float afPart[4];
        Copy_0091dd00(afPart, pfControls + 4 * k);
        if (Normalize_0091dd00(afPart) == 0.0f)
            afPart[3] = 1.0f;
        int iLargest = *pLargest++;
        unsigned short aPacked[4];
        for (int i = 0; i < 4; ++i)
        {
            if (i != iLargest)
            {
                aPacked[i] = (unsigned short)Round_0091dd00(Clamp_0091dd00(0.0f, (afPart[i] - afOffset[i]) / afScale[i], 32767.0f));
            }
        }
        int iPart = iLargest;
        for (int j = 0; j < 3; ++j)
        {
            iPart = (iPart + 1) & 3;
            pTo[iTo + j] = aPacked[iPart];
        }
        if (afPart[iLargest] < 0.0f)
            pTo[iTo] |= 0x8000;
        pTo[iTo + 1] |= (iLargest >> 1) << 15;
        pTo[iTo + 2] |= iLargest << 15;
    }
}
