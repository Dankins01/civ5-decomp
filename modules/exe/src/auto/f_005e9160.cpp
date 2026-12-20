// c5d-cflags: -/EHsc -/GL
// std::_Tree::insert of one value (find where it goes; if an equal element is already there,
// return it, else link a new node in) for the same tree as f_005e8cd0.cpp.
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

// src: LIB [0x005e9160]
template std::pair<std::_Tree<std::_Tset_traits<Elem_005e8cd0, std::less<Elem_005e8cd0>,
    std::allocator<Elem_005e8cd0>, false> >::iterator, bool>
std::_Tree<std::_Tset_traits<Elem_005e8cd0, std::less<Elem_005e8cd0>,
    std::allocator<Elem_005e8cd0>, false> >::insert(
    const value_type&);
