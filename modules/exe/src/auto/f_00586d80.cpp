// c5d-cflags: -/EHsc
// std::_Unguarded_partition with std::less (VC9 <algorithm>), std::sort's split step: gathers the elements equal to
// the pivot in the middle, the smaller ones before them and the larger ones after.
#include <algorithm>
#include <functional>

// Built in its own file.
// src: LIB [0x005866a0]
template <> void std::_Median<unsigned int*, std::less<unsigned int> >(unsigned int*, unsigned int*, unsigned int*, std::less<unsigned int>);

// src: LIB [0x00586d80]
template std::pair<unsigned int*, unsigned int*> std::_Unguarded_partition<unsigned int*, std::less<unsigned int> >(unsigned int*, unsigned int*, std::less<unsigned int>);
