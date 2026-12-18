// c5d-cflags: -/EHsc -/GL
// std::_Tree::clear (VC9 <xtree>) for the tree in f_00627510.cpp: erases every node from the
// root (_Erase, 0x00627510) and points the head back at itself. Emitted on its own; the
// declarations are the same as in f_00627510.cpp.
#include <set>

// std::set::_Erase (recursive subtree delete) for a 8-byte element, emitted on its own
// (_Isnil at +0x15). The element type is a stand-in of the right size. Its node delete is the
// FireWorks global operator delete, which the linker folded into FireFreeAligned
// (0x0045e080).

// src: GUESS (confidence: low)
struct Elem_00627510
{
    int m_a[2];
};

// src: LIB [0x0086d4e0]
template void std::_Tree<std::_Tset_traits<Elem_00627510, std::less<Elem_00627510>, std::allocator<Elem_00627510>, false> >::clear();
