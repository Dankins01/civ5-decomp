// c5d-cflags: -/EHsc -/GL
#include <list>

// Default constructor of a std::list with 16-byte elements (0x18-byte nodes), emitted on
// its own: it allocates the sentinel node and links it to itself. The element type is a
// stand-in of the right size. The allocation is the FireWorks global operator new, which
// the linker folded into FireMalloc (0x0045e0a0).

// src: GUESS (confidence: low)
struct Elem_006237d0
{
    int m_a[4];
};

// src: LIB 0x006237d0
template std::list<Elem_006237d0, std::allocator<Elem_006237d0> >::list();
