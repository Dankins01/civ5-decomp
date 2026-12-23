// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::_Unguarded_partition (VC9 <algorithm>), std::sort's split step: gathers the elements equal to
// the pivot in the middle, the smaller ones before them and the larger ones after.
#include <algorithm>

// src: GUESS (confidence: low)
struct SortEntry_005e6760
{
    int m_a;  // src: GUESS (confidence: low)
    int m_b;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_key; // +0x08

    // src: GUESS (confidence: low)
    bool operator<(const SortEntry_005e6760& o) const { return m_key < o.m_key; }
};

// Matched under another file's name for the same element; this forwards to it.
struct SortEntry_005e6660;
// src: LIB [0x005e6660]
template <> void std::_Median<SortEntry_005e6660*>(SortEntry_005e6660*, SortEntry_005e6660*, SortEntry_005e6660*);
// src: LIB
template <> inline void std::_Median<SortEntry_005e6760*>(SortEntry_005e6760* a0, SortEntry_005e6760* a1, SortEntry_005e6760* a2)
{
    reinterpret_cast<void (*)(SortEntry_005e6760*, SortEntry_005e6760*, SortEntry_005e6760*)>(static_cast<void (*)(SortEntry_005e6660*, SortEntry_005e6660*, SortEntry_005e6660*)>(&std::_Median<SortEntry_005e6660*>))(a0, a1, a2);
}

// src: LIB [0x005e6fb0]
template std::pair<SortEntry_005e6760*, SortEntry_005e6760*> std::_Unguarded_partition<SortEntry_005e6760*>(SortEntry_005e6760*, SortEntry_005e6760*);
