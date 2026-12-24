// c5d-cflags: -/EHsc -/GL
// c5d-pch: string
// std::deque::_Growmap (makes the map of blocks larger) for wide characters.
#include <deque>

// Built elsewhere, so this is only declared here.
// src: LIB [0x007baac0]
template <> wchar_t** std::_Allocate(size_t, wchar_t**);

// src: LIB [0x006842f0]
template void std::deque<wchar_t>::_Growmap(size_type);
