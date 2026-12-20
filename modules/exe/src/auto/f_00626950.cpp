// c5d-cflags: -/EHsc -/GL
// std::_Tree::insert with a position hint: when the value belongs right before or after the hint
// (or the tree is empty or the hint is at an end), link it in there; otherwise fall back to the
// plain insert of one value.
// The tree is a std::set of unsigned 12-byte elements on the standard allocator. Its _Insert
// is identical to f_005e8cd0.cpp's, so the linker folded the two and it is named at that address.
#include <set>

// src: GUESS (confidence: low)
struct Elem_00626890
{
    // The original copies the three fields one at a time rather than as one 12-byte block.
    Elem_00626890(const Elem_00626890& kOther)
        : m_i0(kOther.m_i0), m_i4(kOther.m_i4), m_i8(kOther.m_i8)
    {
    }

    bool operator<(const Elem_00626890& kOther) const { return m_i0 < kOther.m_i0; }

    // src: GUESS (confidence: low)
    unsigned int m_i0;
    // src: GUESS (confidence: low)
    int m_i4;
    // src: GUESS (confidence: low)
    int m_i8;
};

// src: LIB [0x00626950]
template std::_Tree<std::_Tset_traits<Elem_00626890, std::less<Elem_00626890>,
    std::allocator<Elem_00626890>, false> >::iterator
std::_Tree<std::_Tset_traits<Elem_00626890, std::less<Elem_00626890>,
    std::allocator<Elem_00626890>, false> >::insert(
    const_iterator, const value_type&);
