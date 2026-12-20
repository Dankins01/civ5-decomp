// c5d-cflags: -/EHsc -/GL
// std::_Tree::insert with a position hint: when the value belongs right before or after the hint
// (or the tree is empty or the hint is at an end), link it in there; otherwise fall back to the
// plain insert of one value. Same tree as f_005cba80.cpp.
#include <set>

// src: GUESS (confidence: low)
struct Elem_005cba80
{
    // src: GUESS (confidence: low)
    int m_ai[2];

    bool operator<(const Elem_005cba80& kOther) const { return m_ai[0] < kOther.m_ai[0]; }
};

// src: LIB [0x005cbec0]
template std::_Tree<std::_Tset_traits<Elem_005cba80, std::less<Elem_005cba80>,
    std::allocator<Elem_005cba80>, false> >::iterator
std::_Tree<std::_Tset_traits<Elem_005cba80, std::less<Elem_005cba80>,
    std::allocator<Elem_005cba80>, false> >::insert(
    const_iterator, const value_type&);
