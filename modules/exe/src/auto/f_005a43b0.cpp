// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::_Sort (VC9 <algorithm>), std::sort's main loop: splits the range around a pivot, sorts the
// smaller side by recursion, and finishes short ranges with an insertion sort.
#include <algorithm>

// src: GUESS (confidence: low)
struct Element_005a0240
{
    int m_aiData[6];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
typedef bool (*Pred_005a1930)(const Element_005a0240&, const Element_005a0240&);

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in their own files.
// src: LIB [0x005a2800]
template <> __declspec(noalias) std::pair<Element_005a0240*, Element_005a0240*> std::_Unguarded_partition<Element_005a0240*, Pred_005a1930>(Element_005a0240*, Element_005a0240*, Pred_005a1930);

// src: LIB [0x005a1a60]
template <> __declspec(noalias) void std::_Insertion_sort1<Element_005a0240*, Pred_005a1930, Element_005a0240>(Element_005a0240*, Element_005a0240*, Pred_005a1930, Element_005a0240*);

// Matched under another file's name for the same element; this forwards to it.
struct HeapItem_0059f7c0;
// src: LIB [0x005a19e0]
template <> __declspec(noalias) void std::_Make_heap<HeapItem_0059f7c0*, int, HeapItem_0059f7c0, bool (*)(HeapItem_0059f7c0 const&, HeapItem_0059f7c0 const&)>(HeapItem_0059f7c0*, HeapItem_0059f7c0*, bool (*)(HeapItem_0059f7c0 const&, HeapItem_0059f7c0 const&), int*, HeapItem_0059f7c0*);
// src: LIB
template <> inline void std::_Make_heap<Element_005a0240*, int, Element_005a0240, Pred_005a1930>(Element_005a0240* a0, Element_005a0240* a1, Pred_005a1930 a2, int* a3, Element_005a0240* a4)
{
    reinterpret_cast<void (*)(Element_005a0240*, Element_005a0240*, Pred_005a1930, int*, Element_005a0240*)>(static_cast<void (*)(HeapItem_0059f7c0*, HeapItem_0059f7c0*, bool (*)(HeapItem_0059f7c0 const&, HeapItem_0059f7c0 const&), int*, HeapItem_0059f7c0*)>(&std::_Make_heap<HeapItem_0059f7c0*, int, HeapItem_0059f7c0, bool (*)(HeapItem_0059f7c0 const&, HeapItem_0059f7c0 const&)>))(a0, a1, a2, a3, a4);
}

// src: LIB [0x005a3860]
template <> __declspec(noalias) void std::_Sort_heap<HeapItem_0059f7c0*, bool (*)(HeapItem_0059f7c0 const&, HeapItem_0059f7c0 const&)>(HeapItem_0059f7c0*, HeapItem_0059f7c0*, bool (*)(HeapItem_0059f7c0 const&, HeapItem_0059f7c0 const&));
// src: LIB
template <> inline void std::_Sort_heap<Element_005a0240*, Pred_005a1930>(Element_005a0240* a0, Element_005a0240* a1, Pred_005a1930 a2)
{
    reinterpret_cast<void (*)(Element_005a0240*, Element_005a0240*, Pred_005a1930)>(static_cast<void (*)(HeapItem_0059f7c0*, HeapItem_0059f7c0*, bool (*)(HeapItem_0059f7c0 const&, HeapItem_0059f7c0 const&))>(&std::_Sort_heap<HeapItem_0059f7c0*, bool (*)(HeapItem_0059f7c0 const&, HeapItem_0059f7c0 const&)>))(a0, a1, a2);
}

// src: LIB [0x005a43b0]
template __declspec(noalias) void std::_Sort<Element_005a0240*, int, Pred_005a1930>(Element_005a0240*, Element_005a0240*, int, Pred_005a1930);
