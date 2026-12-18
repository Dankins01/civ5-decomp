// c5d-cflags: -/EHsc -/GL
// std::_Tree::clear (VC9 <xtree>) for the tree in f_005114a0.cpp: erases every node from the
// root (_Erase, 0x005114a0) and points the head back at itself. Emitted on its own; the
// declarations are the same as in f_005114a0.cpp.
#include <set>

// src: LIB [0x00668a90]
template void std::_Tree<std::_Tset_traits<unsigned int, std::less<unsigned int>, std::allocator<unsigned int>, false> >::clear();
