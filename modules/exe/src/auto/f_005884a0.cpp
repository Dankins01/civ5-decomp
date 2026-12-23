// c5d-cflags: -/EHsc -/GL
// std::_Sort (VC9 <algorithm>), std::sort's main loop: splits the range around a pivot, sorts the
// smaller side by recursion, and finishes short ranges with an insertion sort.
#include <algorithm>
#include <functional>



// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in their own files.
// src: LIB [0x00586d80]
template <> __declspec(noalias) std::pair<unsigned int*, unsigned int*> std::_Unguarded_partition<unsigned int*, std::less<unsigned int> >(unsigned int*, unsigned int*, std::less<unsigned int>);

// src: LIB [0x00586800]
template <> __declspec(noalias) void std::_Make_heap<unsigned int*, int, unsigned int, std::less<unsigned int> >(unsigned int*, unsigned int*, std::less<unsigned int>, int*, unsigned int*);

// src: LIB [0x00587950]
template <> __declspec(noalias) void std::_Sort_heap<unsigned int*, std::less<unsigned int> >(unsigned int*, unsigned int*, std::less<unsigned int>);

// Matched under another file's name for the same element; this forwards to it.
struct SortKey_00586840;
// src: LIB [0x00586840]
template <> __declspec(noalias) void std::_Insertion_sort<SortKey_00586840*>(SortKey_00586840*, SortKey_00586840*);
// src: LIB
template <> inline void std::_Insertion_sort1<unsigned int*, std::less<unsigned int>, unsigned int>(unsigned int* a0, unsigned int* a1, std::less<unsigned int> a2, unsigned int* a3)
{
    reinterpret_cast<void (*)(unsigned int*, unsigned int*, std::less<unsigned int>, unsigned int*)>(static_cast<void (*)(SortKey_00586840*, SortKey_00586840*)>(&std::_Insertion_sort<SortKey_00586840*>))(a0, a1, a2, a3);
}

// src: LIB [0x005884a0]
template __declspec(noalias) void std::_Sort<unsigned int*, int, std::less<unsigned int> >(unsigned int*, unsigned int*, int, std::less<unsigned int>);
