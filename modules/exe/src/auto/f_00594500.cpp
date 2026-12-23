// c5d-cflags: -/EHsc -/GL
// std::_Sort (VC9 <algorithm>), std::sort's main loop: splits the range around a pivot, sorts the
// smaller side by recursion, and finishes short ranges with an insertion sort.
#include <algorithm>



// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in their own files.
// src: LIB [0x005924b0]
template <> __declspec(noalias) std::pair<unsigned int*, unsigned int*> std::_Unguarded_partition<unsigned int*>(unsigned int*, unsigned int*);

// src: LIB [0x00591ea0]
template <> __declspec(noalias) void std::_Insertion_sort1<unsigned int*, unsigned int>(unsigned int*, unsigned int*, unsigned int*);

// src: LIB [0x00591e60]
template <> __declspec(noalias) void std::_Make_heap<unsigned int*, int, unsigned int>(unsigned int*, unsigned int*, int*, unsigned int*);

// src: LIB [0x00593fd0]
template <> __declspec(noalias) void std::_Sort_heap<unsigned int*>(unsigned int*, unsigned int*);

// src: LIB [0x00594500]
template __declspec(noalias) void std::_Sort<unsigned int*, int>(unsigned int*, unsigned int*, int);
