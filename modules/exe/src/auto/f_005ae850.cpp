// Four items stored column-wise: each row holds one field of all four.
// src: GUESS (confidence: low) [0x005ae850]
struct Quad_005ae850
{
    float m_aX[4];
    float m_aY[4];
    float m_aZ[4];
    float m_a30[4];
    float m_a40[4];
    float m_a50[4];
    float m_a60[4];
    float m_a70[4];
    float m_a80[4];
    float m_a90[4];
    unsigned int m_aColor[4];
    char m_padB0[0x50];
};

// src: GUESS (confidence: low) [0x005ae850]
void __stdcall OffsetQuads_005ae850(Quad_005ae850* pDst, unsigned int* pCount, const Quad_005ae850* pSrc,
                                    unsigned int uiCount, float fDX, float fDY)
{
    *pCount = uiCount;
    for (unsigned int i = 0; i < uiCount; ++i)
    {
        for (int j = 0; j < 4; ++j)
        {
            pDst[i].m_aX[j] = pSrc[i].m_aX[j] + fDX;
            pDst[i].m_aY[j] = pSrc[i].m_aY[j] + fDY;
            pDst[i].m_aZ[j] = pSrc[i].m_aZ[j] + fDY;
            pDst[i].m_a60[j] = pSrc[i].m_a60[j];
            pDst[i].m_a70[j] = pSrc[i].m_a70[j];
            pDst[i].m_a30[j] = pSrc[i].m_a30[j];
            pDst[i].m_a90[j] = pSrc[i].m_a90[j];
            pDst[i].m_a80[j] = pSrc[i].m_a80[j];
            pDst[i].m_aColor[j] = pSrc[i].m_aColor[j];
            pDst[i].m_a40[j] = pSrc[i].m_a40[j];
            pDst[i].m_a50[j] = pSrc[i].m_a50[j];
        }
    }
}
