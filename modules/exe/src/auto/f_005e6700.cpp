// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// std::_Make_heap (VC9 <algorithm>): sifts every parent down, from the last.
#include <algorithm>

// A 12-byte sort entry ordered by its leading 16-bit key.
// src: GUESS (confidence: low)
struct SortEntry_005e6660
{
    // src: GUESS (confidence: low)
    bool operator<(const SortEntry_005e6660& o) const { return m_usKey < o.m_usKey; }

    // src: GUESS (confidence: low)
    unsigned short m_usKey;     // +0x0
    // src: GUESS (confidence: low)
    unsigned short m_usPad;     // +0x2
    // src: GUESS (confidence: low)
    unsigned int m_uiA;         // +0x4
    // src: GUESS (confidence: low)
    unsigned int m_uiB;         // +0x8
};

// Matched under another file's name for the same element; this forwards to it.
// src: GUESS (confidence: low)
struct Elem5e5980
{
    // src: GUESS (confidence: low)
    int a;
    // src: GUESS (confidence: low)
    int b;
    // src: GUESS (confidence: medium)
    unsigned int c;
};

// src: GUESS (confidence: low) [0x005e62c0]
void AdjustHeap_005e62c0(Elem5e5980*, int, int, Elem5e5980);
// src: LIB
template <> inline void std::_Adjust_heap<SortEntry_005e6660*, int, SortEntry_005e6660>(SortEntry_005e6660* a0, int a1, int a2, SortEntry_005e6660 a3)
{
    reinterpret_cast<void (*)(SortEntry_005e6660*, int, int, SortEntry_005e6660)>(&AdjustHeap_005e62c0)(a0, a1, a2, a3);
}

// src: LIB [0x005e6700]
template void std::_Make_heap<SortEntry_005e6660*, int, SortEntry_005e6660>(SortEntry_005e6660*, SortEntry_005e6660*, int*, SortEntry_005e6660*);
