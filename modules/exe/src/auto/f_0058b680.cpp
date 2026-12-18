// c5d-cflags: -/EHsc -/GL
// std::set const_iterator step (_Tree::const_iterator::_Inc) for a set of 196-byte elements
// (the element of f_0058b870.cpp): the leftmost node of the right subtree, or the first
// ancestor reached from its left. The allocator doesn't change this code, so the default one
// stands in.
#include <set>

// src: GUESS (confidence: low)
struct Elem_0058b870
{
    // src: GUESS (confidence: low)
    int m_ai[49];

    bool operator<(const Elem_0058b870& kOther) const { return m_ai[0] < kOther.m_ai[0]; }
};

// src: GUESS (confidence: low)
typedef std::set<Elem_0058b870> Set_0058b680;

// src: LIB [0x0058b680]
template void Set_0058b680::_Mybase::const_iterator::_Inc();
