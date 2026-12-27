// c5d-cflags: +/GS- -/GL
// c5d-review: two lines of inline assembly round a float with the x87 unit's current mode; C has no way to say that without a
// library call, and the original stores and reloads the value just like this. The double in Sqrt is
// declared 8-byte aligned because the original function aligns its stack, which nothing else in it asks for.
// Packs an animation curve of rotations: 8-bit knots, and per knot the three smaller parts of the unit quaternion in 7 bits
// each. The three spare bits say which part was left out and what its sign was.

// src: GUESS (confidence: medium)
struct Curve_0091d810
{
    unsigned char m_ucFormat;
    unsigned char m_ucDegree;
    unsigned short m_usScaleOffsetEntries;  // four bits for each part
    float m_fOneOverKnotScale;
    int m_iKnotControlCount;
    unsigned char* m_pKnotsControls;  // the knots, then the controls
};
// src: GUESS (confidence: medium)
struct Variant_0091d810
{
    void* m_pType;
    Curve_0091d810* m_pkCurve;
};
// src: GUESS (confidence: medium)
struct ScaleOffset_0091d810
{
    float m_fScale;
    float m_fOffset;
};
// src: GUESS (confidence: medium)
extern const ScaleOffset_0091d810 g_akScaleOffsets_0091d810[];

extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, fabs)

// src: GUESS (confidence: medium)
static __forceinline int Round_0091d810(float f)
{
    int i;
    __asm fld f
    __asm fistp i
    return i;
}
// src: GUESS (confidence: medium)
static __forceinline float Clamp_0091d810(float fLow, float f, float fHigh)
{
    if (f < fLow)
        f = fLow;
    else if (f > fHigh)
        f = fHigh;
    return f;
}
// src: GUESS (confidence: medium)
static __forceinline float Sqrt_0091d810(float f)
{
    __declspec(align(8)) double d = sqrt((double)f);
    return (float)d;
}
// src: GUESS (confidence: medium)
static __forceinline void Copy_0091d810(float* pfTo, const float* pfFrom)
{
    pfTo[0] = pfFrom[0];
    pfTo[1] = pfFrom[1];
    pfTo[2] = pfFrom[2];
    pfTo[3] = pfFrom[3];
}
// src: GUESS (confidence: medium)
static __forceinline void MinMax_0091d810(int i, int iLargest, float* afLow, float* afHigh, const float* afPart)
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
static __forceinline float Normalize_0091d810(float* pfPart)
{
    float fThree = pfPart[0] * pfPart[0] + pfPart[1] * pfPart[1] + pfPart[2] * pfPart[2];
    float fLength = Sqrt_0091d810(fThree + pfPart[3] * pfPart[3]);
    if (fLength > 1e-5f)
    {
        float fInverse = 1.0f / fLength;
        pfPart[0] *= fInverse;
        pfPart[1] *= fInverse;
        pfPart[2] *= fInverse;
        pfPart[3] *= fInverse;
        return fLength;
    }
    else
    {
        pfPart[0] = pfPart[1] = pfPart[2] = pfPart[3] = 0.0f;
        return 0.0f;
    }
}

// src: GUESS (confidence: medium) [0x0091d810]
void Encode_0091d810(const Variant_0091d810& rkVariant, int iKnots, int, const float* pfKnots, const float* pfControls)
{
    Curve_0091d810* pkCurve = rkVariant.m_pkCurve;
    int iKnotCount = pkCurve->m_iKnotControlCount >> 2;
    unsigned char* pKnots = pkCurve->m_pKnotsControls;
    pkCurve->m_fOneOverKnotScale = 255.0f / pfKnots[iKnotCount - 1];
    for (int i = 0; i < iKnots; ++i)
        pKnots[i] = (unsigned char)Round_0091d810(pfKnots[i] * pkCurve->m_fOneOverKnotScale);

    // The part to leave out is noted at the end of the buffer first, where the controls will overwrite it as they catch up.
    unsigned char* pLargest = pkCurve->m_pKnotsControls + (pkCurve->m_iKnotControlCount - iKnots);
    float afLow[4];
    float afHigh[4];
    for (int i = 0; i < 4; ++i)
    {
        afLow[i] = 2.0f;
        afHigh[i] = -2.0f;
    }
    const float* pfFrom = pfControls;
    for (int k = 0; k < iKnots; ++k)
    {
        float afPart[4];
        Copy_0091d810(afPart, pfFrom);
        if (Normalize_0091d810(afPart) == 0.0f)
            afPart[3] = 1.0f;
        int iLargest = 0;
        for (int i = 1; i < 4; ++i)
        {
            if ((float)fabs(afPart[i]) > (float)fabs(afPart[iLargest]))
                iLargest = i;
        }
        *pLargest++ = (unsigned char)iLargest;
        MinMax_0091d810(0, iLargest, afLow, afHigh, afPart);
        MinMax_0091d810(1, iLargest, afLow, afHigh, afPart);
        MinMax_0091d810(2, iLargest, afLow, afHigh, afPart);
        MinMax_0091d810(3, iLargest, afLow, afHigh, afPart);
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
                if (afLow[i] >= g_akScaleOffsets_0091d810[iEntry].m_fOffset && g_akScaleOffsets_0091d810[iEntry].m_fScale + g_akScaleOffsets_0091d810[iEntry].m_fOffset >= afHigh[i])
                    break;
            }
            if (iEntry < 0)
                iEntry = 0;
            pkCurve->m_usScaleOffsetEntries |= iEntry << (4 * i);
            afOffset[i] = g_akScaleOffsets_0091d810[iEntry].m_fOffset;
            afScale[i] = g_akScaleOffsets_0091d810[iEntry].m_fScale * (1.0f / 127.0f);
        }
    }

    unsigned char* pTo = pKnots + iKnotCount;
    pLargest = pkCurve->m_pKnotsControls + (pkCurve->m_iKnotControlCount - iKnots);
    for (int k = 0; k < iKnots; ++k)
    {
        float afPart[4];
        Copy_0091d810(afPart, pfControls + 4 * k);
        if (Normalize_0091d810(afPart) == 0.0f)
            afPart[3] = 1.0f;
        int iLargest = *pLargest++;
        unsigned char aPacked[4];
        for (int i = 0; i < 4; ++i)
        {
            if (i != iLargest)
            {
                float f = (afPart[i] - afOffset[i]) / afScale[i];
                aPacked[i] = (unsigned char)Round_0091d810(Clamp_0091d810(0.0f, f, 127.0f));
            }
        }
        int iPart = iLargest;
        for (int j = 0; j < 3; ++j)
        {
            iPart = (iPart + 1) & 3;
            pTo[3 * k + j] = aPacked[iPart];
        }
        if (afPart[iLargest] < 0.0f)
            pTo[3 * k] |= 0x80;
        pTo[3 * k + 1] |= (iLargest >> 1) << 7;
        pTo[3 * k + 2] |= iLargest << 7;
    }
}
