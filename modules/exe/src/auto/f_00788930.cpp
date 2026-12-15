// c5d-cflags: -/EHsc -/GL
#include <set>

// std::_Tree::_Init (allocate the head node and link it to itself) for a std::set of
// 0x108-byte elements, emitted on its own. The element type is a stand-in of the right
// size. The node comes from the FireWorks global operator new, which the linker folded
// into FireMalloc (0x0045e0a0).

// src: GUESS (confidence: low)
struct Elem_00788930
{
    int m_a[0x42];

    bool operator<(const Elem_00788930& kOther) const { return m_a[0] < kOther.m_a[0]; }
};

// src: LIB 0x00788930
template void std::_Tree<std::_Tset_traits<Elem_00788930, std::less<Elem_00788930>, std::allocator<Elem_00788930>, false> >::_Init();
