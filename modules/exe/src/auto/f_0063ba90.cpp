// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::_Sort (VC9 <algorithm>), std::sort's main loop: splits the range around a pivot, sorts the
// smaller side by recursion, and finishes short ranges with an insertion sort.
#include <algorithm>

// src: GUESS (confidence: low)
struct Triple_00637a80
{
    // src: GUESS (confidence: low)
    int m_a;
    // src: GUESS (confidence: low)
    int m_b;
    // src: GUESS (confidence: low)
    int m_c;
};

// src: GUESS (confidence: low)
typedef bool (*TripleLess_00637a80)(const Triple_00637a80&, const Triple_00637a80&);

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in its own file.
// src: LIB [0x0063a100]
template <> __declspec(noalias) std::pair<Triple_00637a80*, Triple_00637a80*> std::_Unguarded_partition<Triple_00637a80*, TripleLess_00637a80>(Triple_00637a80*, Triple_00637a80*, TripleLess_00637a80);

// Matched under another file's name for the same element; this forwards to it.
struct Triple_00639c90;
// src: LIB [0x00639c90]
template <> __declspec(noalias) void std::_Insertion_sort1<Triple_00639c90*, bool (*)(Triple_00639c90 const&, Triple_00639c90 const&), Triple_00639c90>(Triple_00639c90*, Triple_00639c90*, bool (*)(Triple_00639c90 const&, Triple_00639c90 const&), Triple_00639c90*);
// src: LIB
template <> inline void std::_Insertion_sort1<Triple_00637a80*, TripleLess_00637a80, Triple_00637a80>(Triple_00637a80* a0, Triple_00637a80* a1, TripleLess_00637a80 a2, Triple_00637a80* a3)
{
    reinterpret_cast<void (*)(Triple_00637a80*, Triple_00637a80*, TripleLess_00637a80, Triple_00637a80*)>(static_cast<void (*)(Triple_00639c90*, Triple_00639c90*, bool (*)(Triple_00639c90 const&, Triple_00639c90 const&), Triple_00639c90*)>(&std::_Insertion_sort1<Triple_00639c90*, bool (*)(Triple_00639c90 const&, Triple_00639c90 const&), Triple_00639c90>))(a0, a1, a2, a3);
}

struct HeapElem_00636850;
// src: LIB [0x00639c20]
template <> __declspec(noalias) void std::_Make_heap<HeapElem_00636850*, int, HeapElem_00636850, bool (*)(HeapElem_00636850 const&, HeapElem_00636850 const&)>(HeapElem_00636850*, HeapElem_00636850*, bool (*)(HeapElem_00636850 const&, HeapElem_00636850 const&), int*, HeapElem_00636850*);
// src: LIB
template <> inline void std::_Make_heap<Triple_00637a80*, int, Triple_00637a80, TripleLess_00637a80>(Triple_00637a80* a0, Triple_00637a80* a1, TripleLess_00637a80 a2, int* a3, Triple_00637a80* a4)
{
    reinterpret_cast<void (*)(Triple_00637a80*, Triple_00637a80*, TripleLess_00637a80, int*, Triple_00637a80*)>(static_cast<void (*)(HeapElem_00636850*, HeapElem_00636850*, bool (*)(HeapElem_00636850 const&, HeapElem_00636850 const&), int*, HeapElem_00636850*)>(&std::_Make_heap<HeapElem_00636850*, int, HeapElem_00636850, bool (*)(HeapElem_00636850 const&, HeapElem_00636850 const&)>))(a0, a1, a2, a3, a4);
}

// src: LIB [0x0063a980]
template <> __declspec(noalias) void std::_Sort_heap<HeapElem_00636850*, bool (*)(HeapElem_00636850 const&, HeapElem_00636850 const&)>(HeapElem_00636850*, HeapElem_00636850*, bool (*)(HeapElem_00636850 const&, HeapElem_00636850 const&));
// src: LIB
template <> inline void std::_Sort_heap<Triple_00637a80*, TripleLess_00637a80>(Triple_00637a80* a0, Triple_00637a80* a1, TripleLess_00637a80 a2)
{
    reinterpret_cast<void (*)(Triple_00637a80*, Triple_00637a80*, TripleLess_00637a80)>(static_cast<void (*)(HeapElem_00636850*, HeapElem_00636850*, bool (*)(HeapElem_00636850 const&, HeapElem_00636850 const&))>(&std::_Sort_heap<HeapElem_00636850*, bool (*)(HeapElem_00636850 const&, HeapElem_00636850 const&)>))(a0, a1, a2);
}

// src: LIB [0x0063ba90]
template __declspec(noalias) void std::_Sort<Triple_00637a80*, int, TripleLess_00637a80>(Triple_00637a80*, Triple_00637a80*, int, TripleLess_00637a80);
