#include <set>

// std::set<unsigned int>::_Erase (recursive subtree delete), emitted on its own. The
// element type is a stand-in: any 4-byte element gives this node layout (_Isnil at +0x11).
// Its node delete is the FireWorks global operator delete, which the linker folded into
// FireFreeAligned (0x0045e080).
// src: LIB 0x005114a0
template void std::_Tree<std::_Tset_traits<unsigned int, std::less<unsigned int>, std::allocator<unsigned int>, false> >::_Erase(_Nodeptr);
