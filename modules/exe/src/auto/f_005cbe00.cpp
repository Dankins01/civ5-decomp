// c5d-cflags: -/EHsc -/GL
// std::_Tree::insert of one value (find where it goes; if an equal element is already there,
// return it, else link a new node in) for the same tree as f_005cba80.cpp.
#include <set>

// src: GUESS (confidence: low)
struct Elem_005cba80
{
    // src: GUESS (confidence: low)
    int m_ai[2];

    bool operator<(const Elem_005cba80& kOther) const { return m_ai[0] < kOther.m_ai[0]; }
};

// src: LIB [0x005cbe00]
template std::pair<std::_Tree<std::_Tset_traits<Elem_005cba80, std::less<Elem_005cba80>,
    std::allocator<Elem_005cba80>, false> >::iterator, bool>
std::_Tree<std::_Tset_traits<Elem_005cba80, std::less<Elem_005cba80>,
    std::allocator<Elem_005cba80>, false> >::insert(
    const value_type&);
