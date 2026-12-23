// c5d-cflags: -/EHsc -/GL
// Empties a vector of 536-byte objects: destroys them and frees the memory.

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* p);

// src: GUESS (confidence: low)
class Host_006d7950
{
public:
    // src: GUESS (confidence: low) [0x00496290]
    ~Host_006d7950();
    int m_ai[0x86];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ReferenceVector_004a6670
{
public:
    // src: GUESS (confidence: low) [0x004a6670]
    void Tidy();
    // src: GUESS (confidence: low)
    static __forceinline void DestroyRange(Host_006d7950* pFirst, Host_006d7950* pLast)
    {
        for (; pFirst != pLast; ++pFirst)
            pFirst->~Host_006d7950();
    }
    int m_00;
    Host_006d7950* m_pFirst;  // src: GUESS (confidence: low)
    Host_006d7950* m_pLast;   // src: GUESS (confidence: low)
    Host_006d7950* m_pEnd;    // src: GUESS (confidence: low)
};

void ReferenceVector_004a6670::Tidy()
{
    if (m_pFirst != 0)
    {
        DestroyRange(m_pFirst, m_pLast);
        FStringFree(m_pFirst);
    }
    m_pFirst = 0;
    m_pLast = 0;
    m_pEnd = 0;
}
