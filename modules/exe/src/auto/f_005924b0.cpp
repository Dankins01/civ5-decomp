// c5d-cflags: -/EHsc
// std::_Unguarded_partition (VC9 <algorithm>), std::sort's split step: gathers the elements equal to
// the pivot in the middle, the smaller ones before them and the larger ones after.
#include <algorithm>



// Built in its own file.
// src: LIB [0x005866a0]
template <> void std::_Median<unsigned int*>(unsigned int*, unsigned int*, unsigned int*);

// src: LIB [0x005924b0]
template std::pair<unsigned int*, unsigned int*> std::_Unguarded_partition<unsigned int*>(unsigned int*, unsigned int*);
