// c5d-cflags: -/EHsc
// std::_Unguarded_partition (VC9 <algorithm>), std::sort's split step: gathers the elements equal to
// the pivot in the middle, the smaller ones before them and the larger ones after.
#include <algorithm>
#include <vector>

// src: LIB
typedef std::vector<int>::iterator IntIter_0086d780;

// Built in its own file.
// src: LIB [0x0086d780]
template <> void std::_Median<IntIter_0086d780>(IntIter_0086d780, IntIter_0086d780, IntIter_0086d780);

// src: LIB [0x0086e2b0]
template std::pair<IntIter_0086d780, IntIter_0086d780> std::_Unguarded_partition<IntIter_0086d780>(IntIter_0086d780, IntIter_0086d780);
