// c5d-cflags: -/EHsc -/GL
// std::_Tree::insert with a position hint: when the value belongs right before or after the hint
// (or the tree is empty or the hint is at an end), link it in there; otherwise fall back to the
// plain insert of one value.
// The tree is a std::set of 264-byte elements ordered by their first unsigned field. Its _Insert
// is called at its own address.
#include <set>

// src: GUESS (confidence: low)
struct Elem_0078a7b0
{
    bool operator<(const Elem_0078a7b0& kOther) const { return m_aui[0] < kOther.m_aui[0]; }

    // src: GUESS (confidence: low)
    unsigned int m_aui[66];
};

// src: LIB [0x0078a7b0]
template std::_Tree<std::_Tset_traits<Elem_0078a7b0, std::less<Elem_0078a7b0>,
    std::allocator<Elem_0078a7b0>, false> >::iterator
std::_Tree<std::_Tset_traits<Elem_0078a7b0, std::less<Elem_0078a7b0>,
    std::allocator<Elem_0078a7b0>, false> >::insert(
    const_iterator, const value_type&);
