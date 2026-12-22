// c5d-cflags: -/EHsc -/GL
// Empties a vector of strings: destroys them and frees the memory.
#include <malloc.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// src: GUESS (confidence: low)
class FStringRef_0040a6b0
{
public:
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
    // src: GUESS (confidence: low)
    __forceinline ~FStringRef_0040a6b0() { Release(); }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class StringVector_0046c490
{
public:
    // src: GUESS (confidence: low) [0x0046c490]
    void Tidy();
    // src: GUESS (confidence: low)
    static __forceinline void DestroyRange(FStringRef_0040a6b0* pFirst, FStringRef_0040a6b0* pLast)
    {
        for (; pFirst != pLast; ++pFirst)
            pFirst->Release();
    }
    // src: GUESS (confidence: low)
    static __forceinline void Free(void* p)
    {
        if (!TryFreeSmallObject_0045dc20(p))
            _aligned_free(p);
    }
    int m_00;
    FStringRef_0040a6b0* m_pFirst;  // src: GUESS (confidence: low)
    FStringRef_0040a6b0* m_pLast;   // src: GUESS (confidence: low)
    FStringRef_0040a6b0* m_pEnd;    // src: GUESS (confidence: low)
};

void StringVector_0046c490::Tidy()
{
    if (m_pFirst != 0)
    {
        DestroyRange(m_pFirst, m_pLast);
        Free(m_pFirst);
    }
    m_pFirst = 0;
    m_pLast = 0;
    m_pEnd = 0;
}
