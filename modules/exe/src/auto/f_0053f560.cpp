// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// std::_Make_heap (VC9 <algorithm>): sifts every parent down, from the last.
#include <algorithm>
#include <functional>

// A 16-byte heap entry ordered by the (major, float minor) key in its second half.
// src: GUESS (confidence: low)
struct HeapEntry_0053eb30
{
    // src: GUESS (confidence: low)
    bool operator<(const HeapEntry_0053eb30& o) const
    {
        if (m_uiMajor == o.m_uiMajor)
            return m_fMinor < o.m_fMinor;
        return m_uiMajor < o.m_uiMajor;
    }

    // src: GUESS (confidence: low)
    unsigned int m_uiA;             // +0x0
    // src: GUESS (confidence: low)
    unsigned int m_uiB;             // +0x4
    // src: GUESS (confidence: low)
    unsigned int m_uiMajor;         // +0x8
    // src: GUESS (confidence: low)
    float m_fMinor;                 // +0xc
};

// Built in its own file.
// src: LIB [0x0053f1a0]
template <> void std::_Adjust_heap<HeapEntry_0053eb30*, int, HeapEntry_0053eb30, std::less<HeapEntry_0053eb30> >(HeapEntry_0053eb30*, int, int, HeapEntry_0053eb30, std::less<HeapEntry_0053eb30>);

// src: LIB [0x0053f560]
template void std::_Make_heap<HeapEntry_0053eb30*, int, HeapEntry_0053eb30, std::less<HeapEntry_0053eb30> >(HeapEntry_0053eb30*, HeapEntry_0053eb30*, std::less<HeapEntry_0053eb30>, int*, HeapEntry_0053eb30*);
