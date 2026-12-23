// c5d-cflags: -/EHsc
// std::_Unguarded_partition (VC9 <algorithm>), std::sort's split step: gathers the elements equal to
// the pivot in the middle, the smaller ones before them and the larger ones after.
#include <algorithm>

// An 8-byte (value, priority) pair; sorting puts the highest priority first.
// src: GUESS (confidence: low)
struct Prioritized_00669060
{
    // src: GUESS (confidence: low)
    bool operator<(const Prioritized_00669060& o) const { return m_iPriority > o.m_iPriority; }

    // src: GUESS (confidence: low)
    int m_iValue;
    // src: GUESS (confidence: low)
    int m_iPriority;
};

// Matched under another file's name for the same element; this forwards to it.
struct Pair_00666360;
// src: GUESS (confidence: low) [0x00668f80]
void Median_00668f80(Pair_00666360*, Pair_00666360*, Pair_00666360*);
// src: LIB
template <> inline void std::_Median<Prioritized_00669060*>(Prioritized_00669060* a0, Prioritized_00669060* a1, Prioritized_00669060* a2)
{
    reinterpret_cast<void (*)(Prioritized_00669060*, Prioritized_00669060*, Prioritized_00669060*)>(&Median_00668f80)(a0, a1, a2);
}

// src: LIB [0x0066a2b0]
template std::pair<Prioritized_00669060*, Prioritized_00669060*> std::_Unguarded_partition<Prioritized_00669060*>(Prioritized_00669060*, Prioritized_00669060*);
