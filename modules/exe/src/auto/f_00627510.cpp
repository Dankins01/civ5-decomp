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

// src: LIB 0x00627510
template void std::_Tree<std::_Tset_traits<Elem_00627510, std::less<Elem_00627510>, std::allocator<Elem_00627510>, false> >::_Erase(_Nodeptr);
