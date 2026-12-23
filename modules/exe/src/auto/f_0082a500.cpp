// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::_Sort (VC9 <algorithm>), std::sort's main loop: splits the range around a pivot, sorts the
// smaller side by recursion, and finishes short ranges with an insertion sort.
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

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in their own files.
// src: LIB [0x00829c20]
template <> __declspec(noalias) std::pair<SortEntry_00827d30*, SortEntry_00827d30*> std::_Unguarded_partition<SortEntry_00827d30*>(SortEntry_00827d30*, SortEntry_00827d30*);

// src: LIB [0x00828e90]
template <> __declspec(noalias) void std::_Make_heap<SortEntry_00827d30*, int, SortEntry_00827d30>(SortEntry_00827d30*, SortEntry_00827d30*, int*, SortEntry_00827d30*);

// src: LIB [0x0082a180]
template <> __declspec(noalias) void std::_Sort_heap<SortEntry_00827d30*>(SortEntry_00827d30*, SortEntry_00827d30*);

// Matched under another file's name for the same element; this forwards to it.
struct SortEntry_00828ef0;
// src: LIB [0x00828ef0]
template <> __declspec(noalias) void std::_Insertion_sort1<SortEntry_00828ef0*, SortEntry_00828ef0>(SortEntry_00828ef0*, SortEntry_00828ef0*, SortEntry_00828ef0*);
// src: LIB
template <> inline void std::_Insertion_sort1<SortEntry_00827d30*, SortEntry_00827d30>(SortEntry_00827d30* a0, SortEntry_00827d30* a1, SortEntry_00827d30* a2)
{
    reinterpret_cast<void (*)(SortEntry_00827d30*, SortEntry_00827d30*, SortEntry_00827d30*)>(static_cast<void (*)(SortEntry_00828ef0*, SortEntry_00828ef0*, SortEntry_00828ef0*)>(&std::_Insertion_sort1<SortEntry_00828ef0*, SortEntry_00828ef0>))(a0, a1, a2);
}

// src: LIB [0x0082a500]
template __declspec(noalias) void std::_Sort<SortEntry_00827d30*, int>(SortEntry_00827d30*, SortEntry_00827d30*, int);
