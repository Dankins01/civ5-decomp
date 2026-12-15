#include <set>

// std::set::_Erase (recursive subtree delete) for a 84-byte element, emitted on its own
// (_Isnil at +0x61). The element type is a stand-in of the right size. Its node delete is the
// FireWorks global operator delete, which the linker folded into FireFreeAligned
// (0x0045e080).

// src: GUESS (confidence: low)
struct Elem_00785a10
{
    int m_a[21];
};

// src: LIB 0x00785a10
template void std::_Tree<std::_Tset_traits<Elem_00785a10, std::less<Elem_00785a10>, std::allocator<Elem_00785a10>, false> >::_Erase(_Nodeptr);
