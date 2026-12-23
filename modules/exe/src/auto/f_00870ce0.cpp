// c5d-cflags: -/EHsc
// std::_Sort (VC9 <algorithm>), std::sort's main loop: splits the range around a pivot, sorts the
// smaller side by recursion, and finishes short ranges with an insertion sort.
#include <algorithm>
#include <vector>

// src: LIB
typedef std::vector<int>::iterator IntIter_0086d780;

// Built in their own files.
// src: LIB [0x0086e2b0]
template <> std::pair<IntIter_0086d780, IntIter_0086d780> std::_Unguarded_partition<IntIter_0086d780>(IntIter_0086d780, IntIter_0086d780);

// src: LIB [0x0086e460]
template <> void std::_Insertion_sort1<IntIter_0086d780, int>(IntIter_0086d780, IntIter_0086d780, int*);

// src: LIB [0x0086ebd0]
template <> void std::_Make_heap<IntIter_0086d780, int, int>(IntIter_0086d780, IntIter_0086d780, int*, int*);

// src: LIB [0x0086fff0]
template <> void std::_Sort_heap<IntIter_0086d780>(IntIter_0086d780, IntIter_0086d780);

// src: LIB [0x00870ce0]
template void std::_Sort<IntIter_0086d780, int>(IntIter_0086d780, IntIter_0086d780, int);
