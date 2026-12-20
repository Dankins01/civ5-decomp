// c5d-cflags: -/EHsc -/GL
// std::_Tree::_Insert (link a new node in next to a given one and rebalance) for a std::set of
// 12-byte elements on the standard allocator (nodes from the global operator new), emitted on its
// own. The element type is a stand-in of the right size. The rotation it calls is the shared
// folded _Rrotate already matched at its address.
#include <set>

// src: GUESS (confidence: low)
struct Elem_005e8cd0
{
    // The original copies the three fields one at a time rather than as one 12-byte block.
    Elem_005e8cd0(const Elem_005e8cd0& kOther)
        : m_i0(kOther.m_i0), m_i4(kOther.m_i4), m_i8(kOther.m_i8)
    {
    }

    bool operator<(const Elem_005e8cd0& kOther) const { return m_i0 < kOther.m_i0; }

    // src: GUESS (confidence: low)
    int m_i0;
    // src: GUESS (confidence: low)
    int m_i4;
    // src: GUESS (confidence: low)
    int m_i8;
};

// src: LIB [0x005e8cd0]
template std::_Tree<std::_Tset_traits<Elem_005e8cd0, std::less<Elem_005e8cd0>,
    std::allocator<Elem_005e8cd0>, false> >::iterator
std::_Tree<std::_Tset_traits<Elem_005e8cd0, std::less<Elem_005e8cd0>,
    std::allocator<Elem_005e8cd0>, false> >::_Insert(
    bool, _Nodeptr, const value_type&);
