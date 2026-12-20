// c5d-cflags: -/EHsc -/GL
// std::_Tree::insert of one value (find where it goes; if an equal element is already there,
// return it, else link a new node in).
// The tree is a std::set of unsigned 8-byte elements on the standard allocator. Its _Insert
// is identical to f_005cba80.cpp's, so the linker folded the two and it is named at that address.
#include <set>

// src: GUESS (confidence: low)
struct Elem_004ab060
{
    // src: GUESS (confidence: low)
    unsigned int m_ai[2];

    bool operator<(const Elem_004ab060& kOther) const { return m_ai[0] < kOther.m_ai[0]; }
};

// src: LIB [0x004ab060]
template std::pair<std::_Tree<std::_Tset_traits<Elem_004ab060, std::less<Elem_004ab060>,
    std::allocator<Elem_004ab060>, false> >::iterator, bool>
std::_Tree<std::_Tset_traits<Elem_004ab060, std::less<Elem_004ab060>,
    std::allocator<Elem_004ab060>, false> >::insert(
    const value_type&);
