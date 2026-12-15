// c5d-cflags: -/EHsc -/GL
#include <set>

// Default constructor of a std::set with 8-byte elements, emitted on its own: allocates
// the head node and links it to itself. The element type is a stand-in of the right size.
// The node comes from the FireWorks global operator new, which the linker folded into
// FireMalloc (0x0045e0a0).

// src: GUESS (confidence: low)
struct Elem_00433e40
{
    int m_a[2];

    bool operator<(const Elem_00433e40& kOther) const { return m_a[0] < kOther.m_a[0]; }
};

// src: LIB 0x00433e40
template std::set<Elem_00433e40, std::less<Elem_00433e40>, std::allocator<Elem_00433e40> >::set();
