// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Sorts three records by their sort key: three compare-and-swap steps, like a small bubble
// sort.

// src: GUESS (confidence: low)
struct SortRecord_00604a70
{
    SortRecord_00604a70(const SortRecord_00604a70& o)
        : m_iId(o.m_iId), m_f04(o.m_f04), m_f08(o.m_f08), m_f0c(o.m_f0c), m_f10(o.m_f10), m_f14(o.m_f14),
          m_fKey(o.m_fKey)
    {
    }

    // src: GUESS (confidence: low)
    int m_iId;                      // +0x00
    float m_f04;
    float m_f08;
    float m_f0c;
    float m_f10;
    float m_f14;
    // src: GUESS (confidence: low)
    float m_fKey;                   // +0x18
};

// src: GUESS (confidence: low)
static inline void Swap_00604a70(SortRecord_00604a70& a, SortRecord_00604a70& b)
{
    if (&a != &b)
    {
        const SortRecord_00604a70 kTmp(a);
        a = b;
        b = kTmp;
    }
}

// src: GUESS (confidence: low) [0x00604a70]
void SortByKey_00604a70(SortRecord_00604a70* pA, SortRecord_00604a70* pB, SortRecord_00604a70* pC)
{
    if (pB->m_fKey < pA->m_fKey)
        Swap_00604a70(*pB, *pA);
    if (pC->m_fKey < pB->m_fKey)
        Swap_00604a70(*pC, *pB);
    if (pB->m_fKey < pA->m_fKey)
        Swap_00604a70(*pB, *pA);
}
