// c5d-review: inline assembly for fstcw/fldcw/fistp (rounding down with the x87 unit); C has no way to set the x87 rounding
// mode without a library call.
// Finds the knot at or before a time in a packed animation curve, for every curve layout with 16-bit knots.

// src: GUESS (confidence: medium)
static __forceinline int Floor_00900d10(float f)
{
    unsigned short usOld;
    unsigned short usDown;
    int i;
    __asm fstcw usOld
    usDown = (usOld | 0x0400) & 0xf7ff;
    __asm {
        fldcw usDown
        fld f
        fistp i
        fldcw usOld
    }
    return i;
}

// The scale of the knots is kept as the upper half of a float.
// src: GUESS (confidence: medium)
static __forceinline float Scale_00900d10(unsigned short usUpperHalf)
{
    union
    {
        unsigned int uiBits;
        float fValue;
    } kScale;
    kScale.uiBits = usUpperHalf << 16;
    return kScale.fValue;
}

// src: GUESS (confidence: medium) [0x00900d10]
static int FindPackedKnot_00900d10(const unsigned short* pKnots, int iCount, unsigned short kTime)
{
    int iLeft = iCount;
    int iBase = 0;
    while (iLeft > 1)
    {
        if (iLeft & 1)
        {
            iLeft /= 2;
            if (kTime >= pKnots[iLeft])
            {
                iBase += iLeft;
                pKnots += iLeft;
            }
            ++iLeft;
        }
        else
        {
            iLeft /= 2;
            if (kTime >= pKnots[iLeft])
            {
                if (iLeft + iBase + 1 >= iCount || !(kTime >= pKnots[iLeft + 1]))
                {
                    iBase += iLeft;
                    pKnots += iLeft;
                    break;
                }
                iBase = iLeft + iBase + 1;
                pKnots += iLeft + 1;
                --iLeft;
            }
        }
    }
    while (iBase < iCount && *pKnots <= kTime)
    {
        ++iBase;
        ++pKnots;
    }
    if (iBase == iCount && iBase > 0)
        --iBase;
    return iBase;
}

// One scale and offset for each of three channels.
// src: GUESS (confidence: medium)
struct ScaledCurve_00900d10
{
    unsigned char m_ucFormat;
    unsigned char m_ucDegree;
    unsigned short m_usOneOverKnotScale;
    float m_afScales[3];
    float m_afOffsets[3];
    int m_iKnotControlCount;
    unsigned short* m_pKnotsControls;
};
// src: GUESS (confidence: medium)
struct ScaledVariant_00900d10
{
    void* m_pType;
    ScaledCurve_00900d10* m_pkCurve;
};

// A small header, with no scale floats that matter here.
// src: GUESS (confidence: medium)
struct ShortCurve_00900d10
{
    unsigned char m_ucFormat;
    unsigned char m_ucDegree;
    unsigned short m_usOneOverKnotScale;
    int m_aiHeader[2];
    int m_iKnotControlCount;
    unsigned short* m_pKnotsControls;
};
// src: GUESS (confidence: medium)
struct ShortVariant_00900d10
{
    void* m_pType;
    ShortCurve_00900d10* m_pkCurve;
};

// The scale of the knots is a whole float.
// src: GUESS (confidence: medium)
struct WholeCurve_00900d10
{
    unsigned char m_ucFormat;
    unsigned char m_ucDegree;
    unsigned short m_usPadding;
    float m_fOneOverKnotScale;
    int m_iKnotControlCount;
    unsigned short* m_pKnotsControls;
};
// src: GUESS (confidence: medium)
struct WholeVariant_00900d10
{
    void* m_pType;
    WholeCurve_00900d10* m_pkCurve;
};

// Any number of channels; the scales and offsets are kept apart.
// src: GUESS (confidence: medium)
struct WideCurve_00900d10
{
    unsigned char m_ucFormat;
    unsigned char m_ucDegree;
    unsigned short m_usOneOverKnotScale;
    int m_iScaleOffsetCount;
    float* m_pfScaleOffsets;
    int m_iKnotControlCount;
    unsigned short* m_pKnotsControls;
};
// src: GUESS (confidence: medium)
struct WideVariant_00900d10
{
    void* m_pType;
    WideCurve_00900d10* m_pkCurve;
};

// src: GUESS (confidence: medium) [0x0091ca10]
int FindCloseKnot_0091ca10(const ScaledVariant_00900d10& rkVariant, float fTime, int)
{
    const ScaledCurve_00900d10* pkCurve = rkVariant.m_pkCurve;
    int iKnots = pkCurve->m_iKnotControlCount / 2;
    int iTime = Floor_00900d10(fTime * Scale_00900d10(pkCurve->m_usOneOverKnotScale));
    return FindPackedKnot_00900d10(pkCurve->m_pKnotsControls, iKnots, (unsigned short)iTime);
}

// src: GUESS (confidence: medium) [0x0091ca80]
int FindKnot_0091ca80(const ScaledVariant_00900d10& rkVariant, float fTime)
{
    const ScaledCurve_00900d10* pkCurve = rkVariant.m_pkCurve;
    int iKnots = pkCurve->m_iKnotControlCount / 2;
    int iTime = Floor_00900d10(fTime * Scale_00900d10(pkCurve->m_usOneOverKnotScale));
    return FindPackedKnot_00900d10(pkCurve->m_pKnotsControls, iKnots, (unsigned short)iTime);
}

// src: GUESS (confidence: medium) [0x0091cdc0]
int FindCloseKnot_0091cdc0(const ScaledVariant_00900d10& rkVariant, float fTime, int)
{
    const ScaledCurve_00900d10* pkCurve = rkVariant.m_pkCurve;
    int iKnots = pkCurve->m_iKnotControlCount / 4;
    int iTime = Floor_00900d10(fTime * Scale_00900d10(pkCurve->m_usOneOverKnotScale));
    return FindPackedKnot_00900d10(pkCurve->m_pKnotsControls, iKnots, (unsigned short)iTime);
}

// src: GUESS (confidence: medium) [0x0091ce30]
int FindKnot_0091ce30(const ScaledVariant_00900d10& rkVariant, float fTime)
{
    const ScaledCurve_00900d10* pkCurve = rkVariant.m_pkCurve;
    int iKnots = pkCurve->m_iKnotControlCount / 4;
    int iTime = Floor_00900d10(fTime * Scale_00900d10(pkCurve->m_usOneOverKnotScale));
    return FindPackedKnot_00900d10(pkCurve->m_pKnotsControls, iKnots, (unsigned short)iTime);
}

// src: GUESS (confidence: medium) [0x0091cef0]
int FindCloseKnot_0091cef0(const ShortVariant_00900d10& rkVariant, float fTime, int)
{
    const ShortCurve_00900d10* pkCurve = rkVariant.m_pkCurve;
    int iKnots = pkCurve->m_iKnotControlCount / 2;
    int iTime = Floor_00900d10(fTime * Scale_00900d10(pkCurve->m_usOneOverKnotScale));
    return FindPackedKnot_00900d10(pkCurve->m_pKnotsControls, iKnots, (unsigned short)iTime);
}

// src: GUESS (confidence: medium) [0x0091cf60]
int FindKnot_0091cf60(const ShortVariant_00900d10& rkVariant, float fTime)
{
    const ShortCurve_00900d10* pkCurve = rkVariant.m_pkCurve;
    int iKnots = pkCurve->m_iKnotControlCount / 2;
    int iTime = Floor_00900d10(fTime * Scale_00900d10(pkCurve->m_usOneOverKnotScale));
    return FindPackedKnot_00900d10(pkCurve->m_pKnotsControls, iKnots, (unsigned short)iTime);
}

// src: GUESS (confidence: medium) [0x0091d130]
int FindCloseKnot_0091d130(const ScaledVariant_00900d10& rkVariant, float fTime, int)
{
    const ScaledCurve_00900d10* pkCurve = rkVariant.m_pkCurve;
    int iKnots = pkCurve->m_iKnotControlCount >> 2;
    int iTime = Floor_00900d10(fTime * Scale_00900d10(pkCurve->m_usOneOverKnotScale));
    return FindPackedKnot_00900d10(pkCurve->m_pKnotsControls, iKnots, (unsigned short)iTime);
}

// src: GUESS (confidence: medium) [0x0091d1a0]
int FindKnot_0091d1a0(const ScaledVariant_00900d10& rkVariant, float fTime)
{
    const ScaledCurve_00900d10* pkCurve = rkVariant.m_pkCurve;
    int iKnots = pkCurve->m_iKnotControlCount >> 2;
    int iTime = Floor_00900d10(fTime * Scale_00900d10(pkCurve->m_usOneOverKnotScale));
    return FindPackedKnot_00900d10(pkCurve->m_pKnotsControls, iKnots, (unsigned short)iTime);
}

// src: GUESS (confidence: medium) [0x0091d350]
int FindCloseKnot_0091d350(const WholeVariant_00900d10& rkVariant, float fTime, int)
{
    const WholeCurve_00900d10* pkCurve = rkVariant.m_pkCurve;
    int iKnots = pkCurve->m_iKnotControlCount >> 2;
    int iTime = Floor_00900d10(fTime * pkCurve->m_fOneOverKnotScale);
    return FindPackedKnot_00900d10(pkCurve->m_pKnotsControls, iKnots, (unsigned short)iTime);
}

// src: GUESS (confidence: medium) [0x0091d3b0]
int FindKnot_0091d3b0(const WholeVariant_00900d10& rkVariant, float fTime)
{
    const WholeCurve_00900d10* pkCurve = rkVariant.m_pkCurve;
    int iKnots = pkCurve->m_iKnotControlCount >> 2;
    int iTime = Floor_00900d10(fTime * pkCurve->m_fOneOverKnotScale);
    return FindPackedKnot_00900d10(pkCurve->m_pKnotsControls, iKnots, (unsigned short)iTime);
}

// src: GUESS (confidence: medium) [0x0091d5d0]
int FindCloseKnot_0091d5d0(const WideVariant_00900d10& rkVariant, float fTime, int)
{
    const WideCurve_00900d10* pkCurve = rkVariant.m_pkCurve;
    int iKnots = pkCurve->m_iKnotControlCount / (pkCurve->m_iScaleOffsetCount / 2 + 1);
    int iTime = Floor_00900d10(fTime * Scale_00900d10(pkCurve->m_usOneOverKnotScale));
    return FindPackedKnot_00900d10(pkCurve->m_pKnotsControls, iKnots, (unsigned short)iTime);
}

// src: GUESS (confidence: medium) [0x0091d650]
int FindKnot_0091d650(const WideVariant_00900d10& rkVariant, float fTime)
{
    const WideCurve_00900d10* pkCurve = rkVariant.m_pkCurve;
    int iKnots = pkCurve->m_iKnotControlCount / (pkCurve->m_iScaleOffsetCount / 2 + 1);
    int iTime = Floor_00900d10(fTime * Scale_00900d10(pkCurve->m_usOneOverKnotScale));
    return FindPackedKnot_00900d10(pkCurve->m_pKnotsControls, iKnots, (unsigned short)iTime);
}
