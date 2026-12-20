// c5d-cflags: -/EHsc -/GL
// std::_Tree::insert with a position hint: when the value belongs right before or after the hint
// (or the tree is empty or the hint is at an end), link it in there; otherwise fall back to the
// plain insert of one value. Same tree as f_005e8cd0.cpp.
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

// src: LIB [0x005e93e0]
template std::_Tree<std::_Tset_traits<Elem_005e8cd0, std::less<Elem_005e8cd0>,
    std::allocator<Elem_005e8cd0>, false> >::iterator
std::_Tree<std::_Tset_traits<Elem_005e8cd0, std::less<Elem_005e8cd0>,
    std::allocator<Elem_005e8cd0>, false> >::insert(
    const_iterator, const value_type&);
