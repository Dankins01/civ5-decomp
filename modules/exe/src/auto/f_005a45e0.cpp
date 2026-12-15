// c5d-cflags: -/EHsc -/GL
#include <set>

// Default constructor of a std::set with 12-byte elements, emitted on its own: allocates
// the head node and links it to itself. The element type is a stand-in of the right size.
// The node comes from the FireWorks global operator new, which the linker folded into
// FireMalloc (0x0045e0a0).

// src: GUESS (confidence: low)
struct Elem_005a45e0
{
    int m_a[3];

    bool operator<(const Elem_005a45e0& kOther) const { return m_a[0] < kOther.m_a[0]; }
};

// src: LIB 0x005a45e0
template std::set<Elem_005a45e0, std::less<Elem_005a45e0>, std::allocator<Elem_005a45e0> >::set();
