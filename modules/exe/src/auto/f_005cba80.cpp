// c5d-cflags: -/EHsc -/GL
// std::_Tree::_Insert (link a new node in next to a given one and rebalance) for a std::set of
// 8-byte elements on the standard allocator (nodes from the global operator new), emitted on its
// own. The element type is a stand-in of the right size. The rotation it calls is the shared
// folded _Rrotate already matched at its address.
#include <set>

// src: GUESS (confidence: low)
struct Elem_005cba80
{
    // src: GUESS (confidence: low)
    int m_ai[2];

    bool operator<(const Elem_005cba80& kOther) const { return m_ai[0] < kOther.m_ai[0]; }
};

// src: LIB [0x005cba80]
template std::_Tree<std::_Tset_traits<Elem_005cba80, std::less<Elem_005cba80>,
    std::allocator<Elem_005cba80>, false> >::iterator
std::_Tree<std::_Tset_traits<Elem_005cba80, std::less<Elem_005cba80>,
    std::allocator<Elem_005cba80>, false> >::_Insert(
    bool, _Nodeptr, const value_type&);
