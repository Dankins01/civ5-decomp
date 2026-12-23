// c5d-cflags: -/EHsc -/GL
// std::_Make_heap (VC9 <algorithm>): sifts every parent down, from the last.
#include <algorithm>

// A 12-byte sort entry ordered by its leading 16-bit key.
// src: GUESS (confidence: low)
struct SortEntry_00827d30
{
    // src: GUESS (confidence: low)
    bool operator<(const SortEntry_00827d30& o) const { return m_usKey < o.m_usKey; }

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
struct HeapElem12
{
    // src: GUESS (confidence: medium)
    unsigned short key;
    // src: GUESS (confidence: low)
    unsigned short pad2;
    // src: GUESS (confidence: low)
    int f4;
    // src: GUESS (confidence: low)
    int f8;
};

// src: GUESS (confidence: low) [0x00827dc0]
void AdjustHeap_00827dc0(HeapElem12*, int, int, HeapElem12);
// src: LIB
template <> inline void std::_Adjust_heap<SortEntry_00827d30*, int, SortEntry_00827d30>(SortEntry_00827d30* a0, int a1, int a2, SortEntry_00827d30 a3)
{
    reinterpret_cast<void (*)(SortEntry_00827d30*, int, int, SortEntry_00827d30)>(&AdjustHeap_00827dc0)(a0, a1, a2, a3);
}

// src: LIB [0x00828e90]
template void std::_Make_heap<SortEntry_00827d30*, int, SortEntry_00827d30>(SortEntry_00827d30*, SortEntry_00827d30*, int*, SortEntry_00827d30*);
