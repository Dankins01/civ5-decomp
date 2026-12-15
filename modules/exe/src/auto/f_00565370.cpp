#include <set>

// std::set::_Erase (recursive subtree delete) for a 0x94-byte element, emitted on its own
// (_Isnil at +0xa1). The element type is a stand-in of the right size. Its node delete is
// the FireWorks global operator delete, which the linker folded into FireFreeAligned
// (0x0045e080).

// src: GUESS (confidence: low)
struct Elem_00565370
{
    int m_a[0x25];
};

// src: LIB 0x00565370
template void std::_Tree<std::_Tset_traits<Elem_00565370, std::less<Elem_00565370>, std::allocator<Elem_00565370>, false> >::_Erase(_Nodeptr);
