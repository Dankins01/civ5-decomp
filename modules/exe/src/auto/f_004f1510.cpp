// c5d-cflags: -/EHsc -/GL
#include <list>

// std::list::erase(iterator) for a list of plain values, emitted on its own. The element
// type is a stand-in: erase only relinks. Its node delete is the FireWorks global
// operator delete, which the linker folded into FireFreeAligned (0x0045e080).
// src: LIB 0x004f1510
template std::list<unsigned int, std::allocator<unsigned int> >::iterator
std::list<unsigned int, std::allocator<unsigned int> >::erase(const_iterator);
