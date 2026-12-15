#include <set>

// std::set::_Erase (recursive subtree delete) for a 12-byte element, emitted on its own
// (_Isnil at +0x19). The element type is a stand-in of the right size. Its node delete is the
// FireWorks global operator delete, which the linker folded into FireFreeAligned
// (0x0045e080).

// src: GUESS (confidence: low)
struct Elem_00570c80
{
    int m_a[3];
};

// src: LIB 0x00570c80
template void std::_Tree<std::_Tset_traits<Elem_00570c80, std::less<Elem_00570c80>, std::allocator<Elem_00570c80>, false> >::_Erase(_Nodeptr);
