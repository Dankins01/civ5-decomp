// c5d-cflags: -/EHsc -/GL
// std::_Sort (VC9 <algorithm>), std::sort's main loop: splits the range around a pivot, sorts the
// smaller side by recursion, and finishes short ranges with an insertion sort.
#include <algorithm>
#include <vector>

// src: GUESS (confidence: low)
struct SortPair_00853450
{
    int m_first;  // src: GUESS (confidence: low)
    int m_second;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
typedef bool (*SortPairLess_00853450)(const SortPair_00853450&, const SortPair_00853450&);

// src: GUESS (confidence: low)
typedef std::vector<SortPair_00853450>::iterator SortPairIter_00853450;

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in its own file.
// src: LIB [0x00854b50]
template <> __declspec(noalias) std::pair<SortPairIter_00853450, SortPairIter_00853450> std::_Unguarded_partition<SortPairIter_00853450, SortPairLess_00853450>(SortPairIter_00853450, SortPairIter_00853450, SortPairLess_00853450);

// Matched under another file's name for the same element; this forwards to it.
struct Pr_00854d80;
// src: LIB [0x00854d80]
template <> __declspec(noalias) void std::_Insertion_sort1<std::_Vector_iterator<Pr_00854d80, std::allocator<Pr_00854d80> >, bool (*)(Pr_00854d80 const&, Pr_00854d80 const&), Pr_00854d80>(std::_Vector_iterator<Pr_00854d80, std::allocator<Pr_00854d80> >, std::_Vector_iterator<Pr_00854d80, std::allocator<Pr_00854d80> >, bool (*)(Pr_00854d80 const&, Pr_00854d80 const&), Pr_00854d80*);
// src: LIB
template <> inline void std::_Insertion_sort1<SortPairIter_00853450, SortPairLess_00853450, SortPair_00853450>(SortPairIter_00853450 a0, SortPairIter_00853450 a1, SortPairLess_00853450 a2, SortPair_00853450* a3)
{
    reinterpret_cast<void (*)(SortPairIter_00853450, SortPairIter_00853450, SortPairLess_00853450, SortPair_00853450*)>(static_cast<void (*)(std::_Vector_iterator<Pr_00854d80, std::allocator<Pr_00854d80> >, std::_Vector_iterator<Pr_00854d80, std::allocator<Pr_00854d80> >, bool (*)(Pr_00854d80 const&, Pr_00854d80 const&), Pr_00854d80*)>(&std::_Insertion_sort1<std::_Vector_iterator<Pr_00854d80, std::allocator<Pr_00854d80> >, bool (*)(Pr_00854d80 const&, Pr_00854d80 const&), Pr_00854d80>))(a0, a1, a2, a3);
}

struct HeapEntry8_00854150;
// src: LIB [0x00855850]
template <> __declspec(noalias) void std::_Make_heap<std::_Vector_iterator<HeapEntry8_00854150, std::allocator<HeapEntry8_00854150> >, int, HeapEntry8_00854150, bool (*)(HeapEntry8_00854150 const&, HeapEntry8_00854150 const&)>(std::_Vector_iterator<HeapEntry8_00854150, std::allocator<HeapEntry8_00854150> >, std::_Vector_iterator<HeapEntry8_00854150, std::allocator<HeapEntry8_00854150> >, bool (*)(HeapEntry8_00854150 const&, HeapEntry8_00854150 const&), int*, HeapEntry8_00854150*);
// src: LIB
template <> inline void std::_Make_heap<SortPairIter_00853450, int, SortPair_00853450, SortPairLess_00853450>(SortPairIter_00853450 a0, SortPairIter_00853450 a1, SortPairLess_00853450 a2, int* a3, SortPair_00853450* a4)
{
    reinterpret_cast<void (*)(SortPairIter_00853450, SortPairIter_00853450, SortPairLess_00853450, int*, SortPair_00853450*)>(static_cast<void (*)(std::_Vector_iterator<HeapEntry8_00854150, std::allocator<HeapEntry8_00854150> >, std::_Vector_iterator<HeapEntry8_00854150, std::allocator<HeapEntry8_00854150> >, bool (*)(HeapEntry8_00854150 const&, HeapEntry8_00854150 const&), int*, HeapEntry8_00854150*)>(&std::_Make_heap<std::_Vector_iterator<HeapEntry8_00854150, std::allocator<HeapEntry8_00854150> >, int, HeapEntry8_00854150, bool (*)(HeapEntry8_00854150 const&, HeapEntry8_00854150 const&)>))(a0, a1, a2, a3, a4);
}

// src: LIB [0x00856f70]
template <> __declspec(noalias) void std::_Sort_heap<std::_Vector_iterator<HeapEntry8_00854150, std::allocator<HeapEntry8_00854150> >, bool (*)(HeapEntry8_00854150 const&, HeapEntry8_00854150 const&)>(std::_Vector_iterator<HeapEntry8_00854150, std::allocator<HeapEntry8_00854150> >, std::_Vector_iterator<HeapEntry8_00854150, std::allocator<HeapEntry8_00854150> >, bool (*)(HeapEntry8_00854150 const&, HeapEntry8_00854150 const&));
// src: LIB
template <> inline void std::_Sort_heap<SortPairIter_00853450, SortPairLess_00853450>(SortPairIter_00853450 a0, SortPairIter_00853450 a1, SortPairLess_00853450 a2)
{
    reinterpret_cast<void (*)(SortPairIter_00853450, SortPairIter_00853450, SortPairLess_00853450)>(static_cast<void (*)(std::_Vector_iterator<HeapEntry8_00854150, std::allocator<HeapEntry8_00854150> >, std::_Vector_iterator<HeapEntry8_00854150, std::allocator<HeapEntry8_00854150> >, bool (*)(HeapEntry8_00854150 const&, HeapEntry8_00854150 const&))>(&std::_Sort_heap<std::_Vector_iterator<HeapEntry8_00854150, std::allocator<HeapEntry8_00854150> >, bool (*)(HeapEntry8_00854150 const&, HeapEntry8_00854150 const&)>))(a0, a1, a2);
}

// src: LIB [0x00858060]
template __declspec(noalias) void std::_Sort<SortPairIter_00853450, int, SortPairLess_00853450>(SortPairIter_00853450, SortPairIter_00853450, int, SortPairLess_00853450);
