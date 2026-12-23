// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::_Sort (VC9 <algorithm>), std::sort's main loop: splits the range around a pivot, sorts the
// smaller side by recursion, and finishes short ranges with an insertion sort.
#include <algorithm>

// src: GUESS (confidence: low)
struct Pair8_00637bf0
{
    // src: GUESS (confidence: low)
    int m_a;
    // src: GUESS (confidence: low)
    int m_b;
};

// src: GUESS (confidence: low)
typedef bool (*PairLess_00637bf0)(Pair8_00637bf0, Pair8_00637bf0);

// Built in its own file.
// src: LIB [0x0063a3e0]
template <> std::pair<Pair8_00637bf0*, Pair8_00637bf0*> std::_Unguarded_partition<Pair8_00637bf0*, PairLess_00637bf0>(Pair8_00637bf0*, Pair8_00637bf0*, PairLess_00637bf0);

// Matched under another file's name for the same element; this forwards to it.
struct Pair_00639e80;
// src: LIB [0x00639e80]
template <> void std::_Insertion_sort1<Pair_00639e80*, bool (*)(Pair_00639e80, Pair_00639e80), Pair_00639e80>(Pair_00639e80*, Pair_00639e80*, bool (*)(Pair_00639e80, Pair_00639e80), Pair_00639e80*);
// src: LIB
template <> inline void std::_Insertion_sort1<Pair8_00637bf0*, PairLess_00637bf0, Pair8_00637bf0>(Pair8_00637bf0* a0, Pair8_00637bf0* a1, PairLess_00637bf0 a2, Pair8_00637bf0* a3)
{
    reinterpret_cast<void (*)(Pair8_00637bf0*, Pair8_00637bf0*, PairLess_00637bf0, Pair8_00637bf0*)>(static_cast<void (*)(Pair_00639e80*, Pair_00639e80*, bool (*)(Pair_00639e80, Pair_00639e80), Pair_00639e80*)>(&std::_Insertion_sort1<Pair_00639e80*, bool (*)(Pair_00639e80, Pair_00639e80), Pair_00639e80>))(a0, a1, a2, a3);
}

struct HeapEntry8_006368e0;
// src: LIB [0x00639e30]
template <> void std::_Make_heap<HeapEntry8_006368e0*, int, HeapEntry8_006368e0, bool (*)(HeapEntry8_006368e0, HeapEntry8_006368e0)>(HeapEntry8_006368e0*, HeapEntry8_006368e0*, bool (*)(HeapEntry8_006368e0, HeapEntry8_006368e0), int*, HeapEntry8_006368e0*);
// src: LIB
template <> inline void std::_Make_heap<Pair8_00637bf0*, int, Pair8_00637bf0, PairLess_00637bf0>(Pair8_00637bf0* a0, Pair8_00637bf0* a1, PairLess_00637bf0 a2, int* a3, Pair8_00637bf0* a4)
{
    reinterpret_cast<void (*)(Pair8_00637bf0*, Pair8_00637bf0*, PairLess_00637bf0, int*, Pair8_00637bf0*)>(static_cast<void (*)(HeapEntry8_006368e0*, HeapEntry8_006368e0*, bool (*)(HeapEntry8_006368e0, HeapEntry8_006368e0), int*, HeapEntry8_006368e0*)>(&std::_Make_heap<HeapEntry8_006368e0*, int, HeapEntry8_006368e0, bool (*)(HeapEntry8_006368e0, HeapEntry8_006368e0)>))(a0, a1, a2, a3, a4);
}

struct HeapEntry8_006368e0;
// src: LIB [0x0063aa20]
template <> void std::_Sort_heap<HeapEntry8_006368e0*, bool (*)(HeapEntry8_006368e0, HeapEntry8_006368e0)>(HeapEntry8_006368e0*, HeapEntry8_006368e0*, bool (*)(HeapEntry8_006368e0, HeapEntry8_006368e0));
// src: LIB
template <> inline void std::_Sort_heap<Pair8_00637bf0*, PairLess_00637bf0>(Pair8_00637bf0* a0, Pair8_00637bf0* a1, PairLess_00637bf0 a2)
{
    reinterpret_cast<void (*)(Pair8_00637bf0*, Pair8_00637bf0*, PairLess_00637bf0)>(static_cast<void (*)(HeapEntry8_006368e0*, HeapEntry8_006368e0*, bool (*)(HeapEntry8_006368e0, HeapEntry8_006368e0))>(&std::_Sort_heap<HeapEntry8_006368e0*, bool (*)(HeapEntry8_006368e0, HeapEntry8_006368e0)>))(a0, a1, a2);
}

// src: LIB [0x0063bbe0]
template void std::_Sort<Pair8_00637bf0*, int, PairLess_00637bf0>(Pair8_00637bf0*, Pair8_00637bf0*, int, PairLess_00637bf0);
