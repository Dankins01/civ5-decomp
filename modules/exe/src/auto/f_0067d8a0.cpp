#include <list>

// std::list::clear for a list of plain values, emitted on its own. The element type is a
// stand-in: clear only walks the links. Its node delete is the FireWorks global
// operator delete, which the linker folded into FireFreeAligned (0x0045e080).
// src: LIB 0x0067d8a0
template void std::list<unsigned int, std::allocator<unsigned int> >::clear();
