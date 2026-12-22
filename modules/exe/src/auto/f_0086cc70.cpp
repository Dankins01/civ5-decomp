// c5d-cflags: -/EHsc
// std::_Med3 (VC9 <algorithm>) for a std::vector<int>: orders the three values in place, as
// std::sort does when it picks a pivot.
#include <algorithm>
#include <vector>

// src: LIB [0x0086cc70]
template void std::_Med3<std::vector<int>::iterator>(std::vector<int>::iterator, std::vector<int>::iterator,
                                                     std::vector<int>::iterator);
