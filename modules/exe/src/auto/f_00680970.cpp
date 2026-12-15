// c5d-cflags: -/EHsc -/GL
#include <list>

// std::list<int>::remove (erase every element equal to the value), emitted on its own.
// Nodes go back through the FireWorks global operator delete, which the linker folded into
// FireFreeAligned (0x0045e080).
// src: LIB 0x00680970
template void std::list<int, std::allocator<int> >::remove(const int&);
