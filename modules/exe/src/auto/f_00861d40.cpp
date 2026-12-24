// c5d-cflags: -/EHsc -/GL
// std::_Sort (VC9 <algorithm>), std::sort's main loop: splits the range around a pivot, sorts the
// smaller side by recursion, and finishes short ranges with an insertion sort.
#include <algorithm>
#include <functional>

// src: GUESS (confidence: low)
struct Item16 {
    int a;  // src: GUESS (confidence: low)
    float f;  // src: GUESS (confidence: low)
    int b;  // src: GUESS (confidence: low)
    int key;  // src: GUESS (confidence: low)
};

// Orders by key, then by f.
// src: GUESS (confidence: low)
struct Item16Less_00861170
{
    // src: GUESS (confidence: low)
    bool operator()(const Item16& lhs, const Item16& rhs) const
    {
        if (lhs.key < rhs.key) return true;
        if (lhs.key > rhs.key) return false;
        return lhs.f < rhs.f;
    }
};

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in its own file.
// src: LIB [0x00861560]
template <> __declspec(noalias) std::pair<Item16*, Item16*> std::_Unguarded_partition<Item16*, Item16Less_00861170>(Item16*, Item16*, Item16Less_00861170);

// Matched under another file's name for the same element; this forwards to it.
struct DepthEntry_00861280;
// src: LIB [0x00861280]
template <> __declspec(noalias) void std::_Insertion_sort1<DepthEntry_00861280*, DepthEntry_00861280>(DepthEntry_00861280*, DepthEntry_00861280*, DepthEntry_00861280*);
// src: LIB
template <> inline void std::_Insertion_sort1<Item16*, Item16Less_00861170, Item16>(Item16* a0, Item16* a1, Item16Less_00861170 a2, Item16* a3)
{
    reinterpret_cast<void (*)(Item16*, Item16*, Item16Less_00861170, Item16*)>(static_cast<void (*)(DepthEntry_00861280*, DepthEntry_00861280*, DepthEntry_00861280*)>(&std::_Insertion_sort1<DepthEntry_00861280*, DepthEntry_00861280>))(a0, a1, a2, a3);
}

struct HeapEntry_00860d10;
// src: LIB [0x00861220]
template <> __declspec(noalias) void std::_Make_heap<HeapEntry_00860d10*, int, HeapEntry_00860d10, std::less<HeapEntry_00860d10> >(HeapEntry_00860d10*, HeapEntry_00860d10*, std::less<HeapEntry_00860d10>, int*, HeapEntry_00860d10*);
// src: LIB
template <> inline void std::_Make_heap<Item16*, int, Item16, Item16Less_00861170>(Item16* a0, Item16* a1, Item16Less_00861170 a2, int* a3, Item16* a4)
{
    reinterpret_cast<void (*)(Item16*, Item16*, Item16Less_00861170, int*, Item16*)>(static_cast<void (*)(HeapEntry_00860d10*, HeapEntry_00860d10*, std::less<HeapEntry_00860d10>, int*, HeapEntry_00860d10*)>(&std::_Make_heap<HeapEntry_00860d10*, int, HeapEntry_00860d10, std::less<HeapEntry_00860d10> >))(a0, a1, a2, a3, a4);
}

// src: LIB [0x008618a0]
template <> __declspec(noalias) void std::_Sort_heap<HeapEntry_00860d10*, std::less<HeapEntry_00860d10> >(HeapEntry_00860d10*, HeapEntry_00860d10*, std::less<HeapEntry_00860d10>);
// src: LIB
template <> inline void std::_Sort_heap<Item16*, Item16Less_00861170>(Item16* a0, Item16* a1, Item16Less_00861170 a2)
{
    reinterpret_cast<void (*)(Item16*, Item16*, Item16Less_00861170)>(static_cast<void (*)(HeapEntry_00860d10*, HeapEntry_00860d10*, std::less<HeapEntry_00860d10>)>(&std::_Sort_heap<HeapEntry_00860d10*, std::less<HeapEntry_00860d10> >))(a0, a1, a2);
}

// src: LIB [0x00861d40]
template __declspec(noalias) void std::_Sort<Item16*, int, Item16Less_00861170>(Item16*, Item16*, int, Item16Less_00861170);
