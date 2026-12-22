// c5d-cflags: -/EHsc -/GL
// Constructor of a holder for a std::list of 16-byte elements: the first field starts at zero,
// then the list is built (its constructor is emitted on its own, f_006237d0.cpp).
#include <list>

// The element type is a stand-in of the right size, as in f_006237d0.cpp.
// src: GUESS (confidence: low)
struct Elem_006237d0
{
    int m_a[4];
};

// src: LIB [0x006237d0]
extern template std::list<Elem_006237d0, std::allocator<Elem_006237d0> >::list();

// src: GUESS (confidence: low)
class ListHolder_007dbef0
{
public:
    ListHolder_007dbef0();  // src: GUESS (confidence: low) [0x007dbef0]

    int m_i0;  // src: GUESS (confidence: low)
    std::list<Elem_006237d0> m_kList;  // src: GUESS (confidence: low)
};

ListHolder_007dbef0::ListHolder_007dbef0() : m_i0(0)
{
}
