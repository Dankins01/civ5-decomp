// c5d-cflags: -/EHsc -/GL
// std::_Tree::insert of one value (find where it goes; if an equal element is already there,
// return it, else link a new node in) for the same tree as f_00669fe0.cpp.
#include <set>

// src: GUESS (confidence: low)
struct Elem_00669fe0
{
    // src: GUESS (confidence: low)
    unsigned int m_ai[1];

    bool operator<(const Elem_00669fe0& kOther) const { return m_ai[0] < kOther.m_ai[0]; }
};

// src: LIB [0x0066b410]
template std::pair<std::_Tree<std::_Tset_traits<Elem_00669fe0, std::less<Elem_00669fe0>,
    std::allocator<Elem_00669fe0>, false> >::iterator, bool>
std::_Tree<std::_Tset_traits<Elem_00669fe0, std::less<Elem_00669fe0>,
    std::allocator<Elem_00669fe0>, false> >::insert(
    const value_type&);
