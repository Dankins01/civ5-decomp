#include <set>

// std::set::_Erase (recursive subtree delete) for a 68-byte element, emitted on its own
// (_Isnil at +0x51). The element type is a stand-in of the right size. Its node delete is the
// FireWorks global operator delete, which the linker folded into FireFreeAligned
// (0x0045e080).

// src: GUESS (confidence: low)
struct Elem_005653b0
{
    int m_a[17];
};

// src: LIB 0x005653b0
template void std::_Tree<std::_Tset_traits<Elem_005653b0, std::less<Elem_005653b0>, std::allocator<Elem_005653b0>, false> >::_Erase(_Nodeptr);
