// c5d-cflags: -/GL
// c5d-review: the double in Sqrt is declared 8-byte aligned because the original function aligns its stack, which nothing else in
// it asks for.
// Unpacks knots and rotations from a curve that keeps one byte for a knot and three bytes for a rotation.

extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)

// src: GUESS (confidence: medium)
struct CurveData_008fc1b0
{
    unsigned char m_ucFormat;
    unsigned char m_ucDegree;
    unsigned short m_usScaleOffsetEntries;  // four bits for each part
    float m_fOneOverKnotScale;
    int m_iKnotControlCount;
    unsigned char* m_pucKnotsControls;  // the knots, then the controls
};
// src: GUESS (confidence: medium)
struct Curve_008fc1b0
{
    void* m_pType;
    CurveData_008fc1b0* m_pkData;
};
// src: GUESS (confidence: medium)
struct ScaleOffset_008fc1b0
{
    float m_fScale;
    float m_fOffset;
};
// src: GUESS (confidence: medium) [0x009fccb0]
extern const ScaleOffset_008fc1b0 g_akScaleOffsets_008fc1b0[];
// The numbers 0 to 255 as floats.
// src: GUESS (confidence: medium) [0x00b428b0]
extern float g_afByteToFloat_00b428b0[256];

// src: GUESS (confidence: medium)
static __forceinline float Sqrt_008fc1b0(float f)
{
    __declspec(align(8)) double d = sqrt((double)f);
    return (float)d;
}

// Three parts are stored in seven bits each; the largest one is left out and follows from the unit length. The three top bits
// hold its sign and its place.
// src: GUESS (confidence: medium)
static __forceinline void UnpackRotation_008fc1b0(const unsigned char* pucFrom, const float* pfScale, const float* pfOffset, float* pfTo)
{
    bool bNegative = (pucFrom[0] & 0x80) != 0;
    int iLargest = ((pucFrom[1] & 0x80) | (pucFrom[2] >> 1)) >> 6;

    unsigned int uiPart = (iLargest + 1) & 3;
    pfTo[uiPart] = g_afByteToFloat_00b428b0[pucFrom[0] & 0x7f] * pfScale[uiPart] + pfOffset[uiPart];
    float fSum = pfTo[uiPart] * pfTo[uiPart];
    uiPart = (uiPart + 1) & 3;
    pfTo[uiPart] = g_afByteToFloat_00b428b0[pucFrom[1] & 0x7f] * pfScale[uiPart] + pfOffset[uiPart];
    fSum += pfTo[uiPart] * pfTo[uiPart];
    uiPart = (uiPart + 1) & 3;
    pfTo[uiPart] = g_afByteToFloat_00b428b0[pucFrom[2] & 0x7f] * pfScale[uiPart] + pfOffset[uiPart];
    fSum += pfTo[uiPart] * pfTo[uiPart];

    float fRest = 1.0f - fSum;
    float fLargest = Sqrt_008fc1b0(fRest);
    if (bNegative)
        fLargest = -fLargest;
    pfTo[iLargest] = fLargest;
}

// src: GUESS (confidence: medium) [0x008fc1b0]
void UnpackCurve_008fc1b0(const Curve_008fc1b0* pkCurve, int iFirst, int iCount, float* pfKnots, float* pfControls)
{
    const CurveData_008fc1b0* pkData = pkCurve->m_pkData;
    int iKnots = pkData->m_iKnotControlCount >> 2;
    const unsigned char* pucKnot = &pkData->m_pucKnotsControls[iFirst];
    const unsigned char* pucControl = &pkData->m_pucKnotsControls[iKnots + 3 * iFirst];

    if (pfKnots)
    {
        float fScale = 1.0f / pkData->m_fOneOverKnotScale;
        for (int i = 0; i < iCount; ++i, ++pucKnot, ++pfKnots)
            *pfKnots = g_afByteToFloat_00b428b0[*pucKnot] * fScale;
    }

    if (pfControls)
    {
        float afScale[4];
        float afOffset[4];
        unsigned short usEntries = pkData->m_usScaleOffsetEntries;
        for (int i = 0; i < 4; ++i)
        {
            int iEntry = usEntries & 15;
            afScale[i] = g_akScaleOffsets_008fc1b0[iEntry].m_fScale * (1.0f / 127.0f);
            afOffset[i] = g_akScaleOffsets_008fc1b0[iEntry].m_fOffset;
            usEntries >>= 4;
        }
        for (int i = 0; i < iCount; ++i, pfControls += 4, pucControl += 3)
            UnpackRotation_008fc1b0(pucControl, afScale, afOffset, pfControls);
    }
}
