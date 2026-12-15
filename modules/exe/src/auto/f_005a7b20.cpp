// c5d-cflags: -/EHsc -/GL
#include <list>

// std::list::_Tidy (the destructor's body) for a list of plain values, emitted on its own: frees every node,
// then the sentinel. Nodes go back through the FireWorks global operator delete, which the
// linker folded into FireFreeAligned (0x0045e080). The element type is a stand-in.
// src: LIB 0x005a7b20
template void std::list<unsigned int, std::allocator<unsigned int> >::_Tidy();
