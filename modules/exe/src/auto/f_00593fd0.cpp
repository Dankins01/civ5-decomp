// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::sort_heap's helper for pointers in their own order, emitted on its own.
#include <algorithm>

// src: GUESS (confidence: low)
struct Item_00593fd0;

// The heap adjustment is compiled elsewhere, so it is only declared here.
namespace std {
// src: LIB [0x005914e0]
template <> void _Adjust_heap<Item_00593fd0**, int, Item_00593fd0*>(Item_00593fd0**, int, int, Item_00593fd0*);
}

// src: LIB [0x00593fd0]
template void std::_Sort_heap<Item_00593fd0**>(Item_00593fd0**, Item_00593fd0**);
