// c5d-cflags: -/EHsc -/GL
// Empties a vector of references: releases them and frees the memory.

// src: GUESS (confidence: low) [0x0045e080]
void FireFreeAligned(void* p);

// src: GUESS (confidence: low)
class Reference_0049b1e0
{
public:
    // src: GUESS (confidence: low) [0x00477a20]
    void Release();
    int m_ai[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ReferenceVector_0049b1e0
{
public:
    // src: GUESS (confidence: low) [0x0049b1e0]
    void Tidy();
    // src: GUESS (confidence: low)
    static __forceinline void DestroyRange(Reference_0049b1e0* pFirst, Reference_0049b1e0* pLast)
    {
        for (; pFirst != pLast; ++pFirst)
            pFirst->Release();
    }
    int m_00;
    Reference_0049b1e0* m_pFirst;  // src: GUESS (confidence: low)
    Reference_0049b1e0* m_pLast;   // src: GUESS (confidence: low)
    Reference_0049b1e0* m_pEnd;    // src: GUESS (confidence: low)
};

void ReferenceVector_0049b1e0::Tidy()
{
    if (m_pFirst != 0)
    {
        DestroyRange(m_pFirst, m_pLast);
        FireFreeAligned(m_pFirst);
    }
    m_pFirst = 0;
    m_pLast = 0;
    m_pEnd = 0;
}
